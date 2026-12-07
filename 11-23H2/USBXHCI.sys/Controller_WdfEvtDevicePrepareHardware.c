/*
 * XREFs of Controller_WdfEvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_PrepareHardware
 *     CommonBuffer_Create
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_DeallocateIrqlTrackingArray
 *     Controller_IsSecureDevice
 *     Controller_ReportFatalErrorEx
 *     Debug_FreAssertMsg
 *     DmaEnabler_Create
 *     Interrupter_PrepareHardware
 *     Register_PrepareHardware
 *     RootHub_PrepareHardware
 *     RtlUnicodeStringPrintf
 *     SecureDmaEnabler_Create
 *     SleepstudyHelper_GenerateGuid
 *     SleepstudyHelper_RegisterComponentEx
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_PrepareHardware
 */

__int64 __fastcall Controller_WdfEvtDevicePrepareHardware(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  char IsSecureDevice; // r12
  PVOID *v8; // r14
  int v9; // eax
  int v10; // ebx
  int v11; // ecx
  __int64 *v12; // r8
  char v13; // dl
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  __int64 v19; // rbx
  int v20; // eax
  USHORT v21; // r9
  __int64 v22; // rcx
  char v23[8]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+80h] [rbp-80h] BYREF
  char v29; // [rsp+90h] [rbp-70h] BYREF

  *(_QWORD *)&v25 = a2;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  DestinationString.Buffer = (wchar_t *)&v29;
  v5 = 0;
  v28 = 0LL;
  v27 = 0LL;
  v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  IsSecureDevice = Controller_IsSecureDevice(v6);
  v8 = (PVOID *)(v6 + 72);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*v8, 4u, 4u, 0x2Fu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a1);
  }
  if ( *(_DWORD *)(v6 + 872) != KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    Controller_DeallocateIrqlTrackingArray(v6);
    Controller_AllocateIrqlTrackingArray(v6, v15, v16, v17);
  }
  v9 = Register_PrepareHardware(*(_QWORD *)(v6 + 88), a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v5 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v23 = v9;
      WPP_RECORDER_SF_d(*v8, 2u, 4u, 0x30u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v23);
    }
    goto LABEL_46;
  }
  if ( !IsSecureDevice )
  {
    goto LABEL_51;
  }
  if ( !*(_QWORD *)(v6 + 104) )
  {
    v10 = SecureDmaEnabler_Create(v6, (__int64 **)(v6 + 104));
    if ( v10 < 0 )
    {
      v5 = 2;
      goto LABEL_46;
    }
  }
  if ( *(_DWORD *)(v6 + 604) == 2 )
  {
LABEL_51:
    if ( !*(_QWORD *)(v6 + 96) )
    {
      v10 = DmaEnabler_Create(a1, v6, (__int64 *)(v6 + 96));
      if ( v10 < 0 )
      {
        v5 = 3;
        goto LABEL_46;
      }
    }
  }
  v11 = *(_DWORD *)(v6 + 604);
  if ( !v11 )
  {
LABEL_10:
    v12 = (__int64 *)(v6 + 120);
    if ( !*(_QWORD *)(v6 + 120) )
    {
      v13 = 0;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  v18 = v11 - 1;
  if ( v18 )
  {
    if ( v18 != 1 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        1485LL);
      v10 = -1073741630;
      goto LABEL_46;
    }
    goto LABEL_10;
  }
  v12 = (__int64 *)(v6 + 120);
  if ( !*(_QWORD *)(v6 + 120) )
  {
    v13 = 1;
LABEL_12:
    v10 = CommonBuffer_Create(v6, v13, v12);
    if ( v10 < 0 )
    {
      v5 = 4;
      goto LABEL_46;
    }
  }
LABEL_13:
  v10 = Interrupter_PrepareHardware(*(_QWORD *)(v6 + 128), v25, a3);
  if ( v10 < 0 )
  {
    v5 = 5;
  }
  else
  {
    v10 = XilDeviceSlot_PrepareHardware(*(_QWORD *)(v6 + 136));
    if ( v10 < 0 )
    {
      v5 = 6;
    }
    else
    {
      v10 = Command_PrepareHardware(*(_QWORD *)(v6 + 144));
      if ( v10 < 0 )
      {
        v5 = 7;
      }
      else
      {
        v10 = RootHub_PrepareHardware(*(unsigned __int64 **)(v6 + 152));
        if ( v10 < 0 )
        {
          v5 = 13;
        }
        else
        {
          if ( !*(_DWORD *)(v6 + 464) || !*((_QWORD *)g_WdfDriverUsbXhciContext + 4) )
          {
            return (unsigned int)v10;
          }
          v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 264))(
                  WdfDriverGlobals,
                  a1);
          SleepstudyHelper_GenerateGuid(0LL, v19, (GUID *)&v28);
          SleepstudyHelper_GenerateGuid(7LL, v19 + 336, (GUID *)&v27);
          v20 = RtlUnicodeStringPrintf(
                  &DestinationString,
                  L"USBXHCI Selective Suspend Disabled/ Unsupported: Reason code: %d",
                  *(unsigned int *)(v6 + 464));
          v10 = v20;
          if ( v20 >= 0 )
          {
            v25 = v27;
            v22 = *((_QWORD *)g_WdfDriverUsbXhciContext + 4);
            v26 = v28;
            v20 = SleepstudyHelper_RegisterComponentEx(
                    v22,
                    &v26,
                    &v25,
                    (__int64)&DestinationString,
                    (_QWORD *)(v6 + 848));
            v10 = v20;
            if ( v20 >= 0 )
            {
              return (unsigned int)v10;
            }
            v5 = 8;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_46;
            }
            v21 = 50;
            goto LABEL_43;
          }
          v5 = 12;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = 49;
LABEL_43:
            *(_DWORD *)v23 = v20;
            WPP_RECORDER_SF_d(
              *v8,
              2u,
              4u,
              v21,
              (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
              *(_QWORD *)v23);
          }
        }
      }
    }
  }
LABEL_46:
  DbgPrint("USBXHCI: Controller enumeration failure in WdfEvtDevicePrepareHardware\n");
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v10;
    WPP_RECORDER_SF_d(*v8, 1u, 4u, 0x33u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v23);
  }
  Controller_ReportFatalErrorEx(v6, 0x20u, 4137, v5, v10, 0LL, 0LL, 0LL);
  return (unsigned int)v10;
}
