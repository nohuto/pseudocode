/*
 * XREFs of HUBMUX_CreatePSM
 * Callers:
 *     HUBMUX_CreateChildPSMs
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qqd
 */

unsigned __int64 __fastcall HUBMUX_CreatePSM(__int64 a1, unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 *v6; // rsi
  int v7; // r9d
  PVOID *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  USHORT v12; // r9
  RECORDER_LOG v13; // rcx
  __int64 v14; // rax
  PEX_TIMER Timer; // rax
  RECORDER_LOG v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  int MessageGuid; // [rsp+20h] [rbp-A9h]
  unsigned __int64 v21; // [rsp+40h] [rbp-89h] BYREF
  __int128 v22; // [rsp+48h] [rbp-81h] BYREF
  __int64 (__fastcall *v23)(); // [rsp+58h] [rbp-71h]
  __int64 v24; // [rsp+60h] [rbp-69h]
  __int128 v25; // [rsp+68h] [rbp-61h]
  void *v26; // [rsp+78h] [rbp-51h]
  __int128 v27; // [rsp+80h] [rbp-49h] BYREF
  __int128 v28; // [rsp+90h] [rbp-39h]
  __int64 v29; // [rsp+A0h] [rbp-29h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+A8h] [rbp-21h] BYREF

  *(_QWORD *)&v22 = 56LL;
  LODWORD(v29) = 0;
  v26 = off_1C006A340;
  v25 = *(unsigned __int64 *)(a1 + 16);
  v21 = 0LL;
  *((_QWORD *)&v22 + 1) = HUBMISC_EvtPsmCleanup;
  v23 = HUBMISC_EvtPsmDestroy;
  v27 = 0LL;
  v28 = 0LL;
  v24 = 0x100000002LL;
  memset(&CreateParams, 0, sizeof(CreateParams));
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, unsigned __int64 *))(WdfFunctions_01015 + 1656))(
         WdfDriverGlobals,
         &v22,
         &v21);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2520), 2u, 4u, 0xAu, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids, v4);
    }
    v21 = 0LL;
    goto LABEL_24;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v5,
    "PSM Tag",
    141LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hsmmux.c");
  v6 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    v21,
                    off_1C006A340);
  memset(v6 + 1, 0, 0x5D0uLL);
  *v6 = a1;
  *(_OWORD *)(v6 + 25) = *(_OWORD *)a2;
  *(_OWORD *)(v6 + 27) = *((_OWORD *)a2 + 1);
  v6[29] = *((_QWORD *)a2 + 4);
  v7 = *(_DWORD *)(a1 + 96);
  MessageGuid = *a2;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.LogIdentifierAppendValue = (unsigned __int64)v6;
  CreateParams.LogIdentifierAppendValueSet = 1;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.ErrorPartitionSize = 512;
  RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "hub%d port%d", v7, MessageGuid);
  v8 = (PVOID *)(v6 + 179);
  if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)v6 + 179) < 0 )
  {
    *v8 = *(PVOID *)(a1 + 2520);
  }
  v9 = *(_QWORD *)(a1 + 16);
  v26 = 0LL;
  v23 = 0LL;
  v24 = 0x100000001LL;
  v25 = v21;
  v22 = 0LL;
  LODWORD(v22) = 56;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, v9);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64 *))(WdfFunctions_01015 + 1976))(
          WdfDriverGlobals,
          &v22,
          v10,
          v6 + 2);
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v12 = 11;
    goto LABEL_10;
  }
  v6[4] = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, v6[2]);
  KeInitializeSpinLock((PKSPIN_LOCK)v6 + 139);
  v13 = (RECORDER_LOG)*v6;
  *((_DWORD *)v6 + 288) = 0;
  *((_DWORD *)v6 + 306) = 0;
  v6[154] = (__int64)v6;
  v6[155] = (__int64)HUBSM_AddPsm20Event;
  v14 = *((_QWORD *)v13 + 31);
  v6[159] = (__int64)v13;
  v6[163] = v14;
  Timer = ExAllocateTimer(HUBMISC_PsmEventTimer, v6, 4u);
  v6[164] = (__int64)Timer;
  if ( Timer )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x80000) != 0 )
    {
      v26 = 0LL;
      v28 = 0LL;
      LODWORD(v28) = 0;
      DWORD2(v28) = 0;
      BYTE4(v28) = 1;
      v23 = 0LL;
      v24 = 0x100000001LL;
      v25 = v21;
      v29 = 0LL;
      *((_QWORD *)&v27 + 1) = HUBMISC_PsmResetCompletePollingTimer;
      v22 = 0LL;
      LODWORD(v22) = 56;
      *(_QWORD *)&v27 = 40LL;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64 *))(WdfFunctions_01015 + 2544))(
              WdfDriverGlobals,
              &v27,
              &v22,
              v6 + 30);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_24:
          if ( v21 )
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
            return 0LL;
          }
          return v21;
        }
        v12 = 13;
LABEL_10:
        WPP_RECORDER_SF_d(*v8, 2u, 4u, v12, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids, v11);
        goto LABEL_24;
      }
    }
    v17 = (RECORDER_LOG)*v6;
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
            WdfDriverGlobals,
            *(_QWORD *)(*v6 + 16));
    v19 = (*((__int64 (__fastcall **)(_QWORD, __int64, __int64))v17 + 62))(*((_QWORD *)v17 + 31), v18, 1LL);
    v6[158] = v19;
    if ( !v19 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*v8, 2u, 4u, 0xEu, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids);
      }
      goto LABEL_24;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v21;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2520), 2u, 3u, 0xCu, &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqd(
      *(PVOID *)(a1 + 2520),
      4u,
      3u,
      0xFu,
      &WPP_f6bc06825974302b29b4735b6d0d1d51_Traceguids,
      a1,
      v6,
      *a2);
  }
  return v21;
}
