/*
 * XREFs of HUBPDO_EvtDeviceD0Exit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage
 *     HUBIDLE_AddEvent
 *     HUBMISC_WaitForSignal
 *     HUBSM_AddEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     SleepstudyHelper_ComponentInactive
 *     WMI_FireNotification
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPDO_EvtDeviceD0Exit(const void *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // eax
  const char *v11; // rdx
  int v12; // eax
  unsigned int v13; // esi
  int IsEnabledDeviceUsage; // eax
  __int64 v15; // r10
  _BOOL8 v16; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-59h]
  __int64 v19; // [rsp+30h] [rbp-51h]
  __int64 v20; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v22; // [rsp+68h] [rbp-19h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h]
  __int64 v24; // [rsp+80h] [rbp-1h]
  __int128 v25; // [rsp+88h] [rbp+7h]
  __int64 v26; // [rsp+98h] [rbp+17h]
  GUID v27; // [rsp+A0h] [rbp+1Fh] BYREF

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A0F8);
  v5 = *(_QWORD *)(v4 + 24);
  *(_DWORD *)(v4 + 384) = a2;
  v27 = 0LL;
  if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      WdfDriverGlobals->Driver,
                      off_1C006A1E8)
                  + 4) & 0x1000) != 0
    && EtwActivityIdControl(3u, (LPGUID)(v5 + 2176)) >= 0 )
  {
    v27 = *(GUID *)(v5 + 2176);
    _InterlockedOr((volatile signed __int32 *)(v5 + 1636), 0x80u);
  }
  KeClearEvent((PRKEVENT)(v5 + 1584));
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *))(WdfFunctions_01015 + 3104))(WdfDriverGlobals, a1);
  v8 = v6;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
  {
    v9 = *(_DWORD *)(v4 + 32) >> 3;
    LOWORD(v9) = (*(_DWORD *)(v4 + 32) & 8) != 0;
    McTemplateK0pqqh_EtwWriteTransfer(
      v9,
      &USBHUB3_ETW_EVENT_DEVICE_D0_EXIT_START,
      &v27,
      *(_QWORD *)(v5 + 24),
      a2,
      v6,
      v9);
  }
  if ( a2 == 5 )
  {
    if ( !v8 )
    {
      goto LABEL_26;
    }
  }
  else if ( !v8 && (*(_DWORD *)(v5 + 1632) & 0x400) == 0 )
  {
    v20 = 0LL;
    DWORD1(v22) = 0;
    HIDWORD(v21[0]) = 0;
    _InterlockedOr((volatile signed __int32 *)(v5 + 1632), 0x400u);
    v26 = 0LL;
    v21[0] = 24LL;
    v23 = 0LL;
    v21[1] = HUBREG_EvtWorkItemUpdateSqmDeviceSelectiveSuspended;
    v22 = 0LL;
    LODWORD(v22) = 56;
    v24 = 0x100000001LL;
    v25 = (unsigned __int64)a1;
    v21[2] = 1LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01015 + 3032))(
            WdfDriverGlobals,
            v21,
            &v22,
            &v20);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v20);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v5 + 8) + 1432LL),
        2u,
        2u,
        0x4Bu,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
        v19);
    }
  }
  if ( a2 == 6 )
  {
    HUBSM_AddEvent(v5 + 504, 4079);
    v11 = "Device D0Exit Prepare For Hibernation";
  }
  else
  {
    if ( a2 == 4 )
    {
      if ( (*(_DWORD *)(v4 + 32) & 4) != 0 )
      {
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, __int64))(WdfFunctions_01015 + 688))(
                WdfDriverGlobals,
                a1,
                3221226195LL);
        if ( v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v19) = v12;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v5 + 8) + 1432LL),
            3u,
            5u,
            0x4Cu,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
            v19);
        }
        _InterlockedAnd((volatile signed __int32 *)(v4 + 32), 0xFFFFFFFB);
      }
      if ( (*(_DWORD *)(v5 + 1632) & 0x4000) == 0 )
      {
        HUBIDLE_AddEvent(v4 + 72, 6008, 0LL);
      }
    }
    HUBSM_AddEvent(v5 + 504, 4071);
    v11 = "Device D0Exit";
  }
  HUBMISC_WaitForSignal((PVOID)(v5 + 1584), v11, a1);
LABEL_26:
  LOBYTE(v7) = 1;
  v13 = *(_DWORD *)(v5 + 1576);
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2560))(
         WdfDriverGlobals,
         *(_QWORD *)(v5 + 2416),
         v7) == 1 )
  {
    WMI_FireNotification(*(_QWORD *)v5, *(_WORD *)(*(_QWORD *)(v5 + 8) + 200LL), 1);
  }
  if ( *(_QWORD *)(v4 + 392) )
  {
    SleepstudyHelper_ComponentInactive();
  }
  IsEnabledDeviceUsage = Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage();
  v15 = *(_QWORD *)(v5 + 8);
  v16 = IsEnabledDeviceUsage != 0;
  if ( !IsEnabledDeviceUsage )
  {
    if ( (*(_DWORD *)(v15 + 204) & 0x800) == 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v15 + 204) & 0x800) != 0 && (*(_DWORD *)(v5 + 1636) & 0x200000) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v15 + 1432), 4u, 5u, 0x4Du, &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
    }
LABEL_36:
    PoFxIdleComponent(*(POHANDLE *)(*(_QWORD *)v5 + 2608LL), 0, 2u);
  }
LABEL_37:
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
  {
    LODWORD(v19) = v8;
    LODWORD(MessageGuid) = v13;
    McTemplateK0pqq_EtwWriteTransfer(
      v16,
      &USBHUB3_ETW_EVENT_DEVICE_D0_EXIT_COMPLETE,
      &v27,
      *(_QWORD *)(v5 + 24),
      MessageGuid,
      v19);
  }
  _InterlockedAnd((volatile signed __int32 *)(v5 + 1636), 0xFFFFFF7F);
  return v13;
}
