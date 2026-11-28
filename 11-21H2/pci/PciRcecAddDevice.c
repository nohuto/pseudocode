/*
 * XREFs of PciRcecAddDevice @ 0x1C0074388
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0001A20 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciRcecUnlink @ 0x1C0028684 (PciRcecUnlink.c)
 *     PciRcecInitErrorReporting @ 0x1C007467C (PciRcecInitErrorReporting.c)
 *     PciRcecLink @ 0x1C0074884 (PciRcecLink.c)
 *     PciRcecQueryHwInformation @ 0x1C0074960 (PciRcecQueryHwInformation.c)
 */

__int64 __fastcall PciRcecAddDevice(__int64 a1, int a2, struct _DRIVER_OBJECT *a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // r8
  unsigned __int32 v9; // edi
  char *DeviceExtension; // rdi
  PDEVICE_OBJECT v12; // rax
  int HwInformation; // ebx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r8
  _DEVICE_OBJECT *v17; // rcx
  __int64 Default; // rax
  __int64 v19; // [rsp+30h] [rbp-18h]
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 || *(_QWORD *)(a1 + 144) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xAu, (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids, a4);
    }
    return 3221225701LL;
  }
  else
  {
    SourceDevice = 0LL;
    v7 = IoCreateDevice(a3, 0x650u, 0LL, 0x5Fu, 0, 0, &SourceDevice);
    v9 = v7;
    if ( v7 >= 0 )
    {
      DeviceExtension = (char *)SourceDevice->DeviceExtension;
      memset(DeviceExtension + 4, 0, 0x64CuLL);
      *(_DWORD *)DeviceExtension = 1382638416;
      *((_QWORD *)DeviceExtension + 4) = SourceDevice;
      *((_QWORD *)DeviceExtension + 6) = a4;
      *((_DWORD *)DeviceExtension + 20) = a2;
      *((_DWORD *)DeviceExtension + 402) = 1;
      KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 196);
      *((_DWORD *)DeviceExtension + 1) = 0;
      *((_DWORD *)DeviceExtension + 2) = 0;
      v12 = IoAttachDeviceToDeviceStack(SourceDevice, a4);
      *((_QWORD *)DeviceExtension + 5) = v12;
      if ( v12 )
      {
        v14 = PciRcecLink(a1, DeviceExtension);
        HwInformation = v14;
        if ( v14 >= 0 )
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
            LODWORD(v19) = HwInformation;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(a1 + 864),
              2u,
              v16,
              0xEu,
              (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
              DeviceExtension,
              v19);
          }
          PciRcecUnlink(DeviceExtension);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          LODWORD(v19) = v14;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 864),
            2u,
            v15,
            0xDu,
            (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
            DeviceExtension,
            v19);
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
            (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
            a4);
        }
        HwInformation = -1073741810;
      }
      v17 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 5);
      if ( v17 )
      {
        IoDetachDevice(v17);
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
        LODWORD(v19) = v7;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 864),
          2u,
          v8,
          0xBu,
          (__int64)&WPP_56106fc4f586384621a2e9db4b201860_Traceguids,
          a4,
          v19);
      }
      return v9;
    }
  }
}
