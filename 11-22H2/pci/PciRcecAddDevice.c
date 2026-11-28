/*
 * XREFs of PciRcecAddDevice @ 0x1C0079FA8
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001691C (WPP_RECORDER_SF_qD.c)
 *     PciRcecUnlink @ 0x1C002BAC8 (PciRcecUnlink.c)
 *     PciRcecInitErrorReporting @ 0x1C007A2B0 (PciRcecInitErrorReporting.c)
 *     PciRcecLink @ 0x1C007A4B8 (PciRcecLink.c)
 *     PciRcecQueryHwInformation @ 0x1C007A594 (PciRcecQueryHwInformation.c)
 */

__int64 __fastcall PciRcecAddDevice(__int64 a1, int a2, struct _DRIVER_OBJECT *a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v7; // eax
  unsigned __int32 v8; // edi
  char *DeviceExtension; // rdi
  PDEVICE_OBJECT v11; // rax
  int HwInformation; // ebx
  int v13; // eax
  _DEVICE_OBJECT *v14; // rcx
  __int64 Default; // rax
  __int64 v16; // [rsp+30h] [rbp-18h]
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 || *(_QWORD *)(a1 + 144) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xAu, (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids, a4);
    }
    return 3221225701LL;
  }
  else
  {
    SourceDevice = 0LL;
    v7 = IoCreateDevice(a3, 0x658u, 0LL, 0x5Fu, 0, 0, &SourceDevice);
    v8 = v7;
    if ( v7 >= 0 )
    {
      DeviceExtension = (char *)SourceDevice->DeviceExtension;
      memset(DeviceExtension + 4, 0, 0x654uLL);
      *(_DWORD *)DeviceExtension = 1382638416;
      *((_QWORD *)DeviceExtension + 4) = SourceDevice;
      *((_QWORD *)DeviceExtension + 6) = a4;
      *((_DWORD *)DeviceExtension + 20) = a2;
      *((_DWORD *)DeviceExtension + 404) = 1;
      KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 197);
      *((_DWORD *)DeviceExtension + 1) = 0;
      *((_DWORD *)DeviceExtension + 2) = 0;
      v11 = IoAttachDeviceToDeviceStack(SourceDevice, a4);
      *((_QWORD *)DeviceExtension + 5) = v11;
      if ( v11 )
      {
        v13 = PciRcecLink(a1, DeviceExtension);
        HwInformation = v13;
        if ( v13 >= 0 )
        {
          HwInformation = PciRcecQueryHwInformation(DeviceExtension);
          if ( HwInformation >= 0 )
          {
            PciRcecInitErrorReporting(DeviceExtension);
            SourceDevice->Flags &= ~0x80u;
            return 0LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            LODWORD(v16) = HwInformation;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(a1 + 864),
              2u,
              2u,
              0xEu,
              (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
              DeviceExtension,
              v16);
          }
          PciRcecUnlink(DeviceExtension);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          LODWORD(v16) = v13;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 864),
            2u,
            2u,
            0xDu,
            (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
            DeviceExtension,
            v16);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 864),
            2u,
            2u,
            0xCu,
            (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
            a4);
        }
        HwInformation = -1073741810;
      }
      v14 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 5);
      if ( v14 )
      {
        IoDetachDevice(v14);
        *((_QWORD *)DeviceExtension + 5) = 0LL;
      }
      if ( SourceDevice )
        IoDeleteDevice(SourceDevice);
      return (unsigned int)HwInformation;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LODWORD(v16) = v7;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 864),
          2u,
          2u,
          0xBu,
          (__int64)&WPP_f88755a22a4d32177c31372954025b87_Traceguids,
          a4,
          v16);
      }
      return v8;
    }
  }
}
