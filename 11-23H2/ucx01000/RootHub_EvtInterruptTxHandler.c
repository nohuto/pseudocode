/*
 * XREFs of RootHub_EvtInterruptTxHandler @ 0x1C000B270
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtInterruptTxHandler(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // r14
  int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rbx
  int v11; // edi
  KIRQL v12; // al
  int v13; // eax
  KIRQL v14; // dl
  KSPIN_LOCK *v15; // rcx
  unsigned int v16; // ebp
  int v17; // ebp
  KIRQL v18; // al
  _OWORD v19[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A9B8);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v3 + 16),
         off_1C002A938);
  v20 = 0LL;
  memset(v19, 0, sizeof(v19));
  LOWORD(v19[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v19);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
  v6 = *((_QWORD *)&v19[0] + 1);
  v7 = v5;
  *(_BYTE *)(v3 + 64) = 0;
  if ( *(int *)(v6 + 16) < 0 && *(_WORD *)(v3 + 32) == *(_WORD *)(v3 + 34) )
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)()))(WdfFunctions_01015 + 3144))(
            WdfDriverGlobals,
            a2,
            RootHub_EvtInterruptTxCancel);
    v14 = v7;
    v15 = (KSPIN_LOCK *)(v3 + 24);
    v16 = v13;
    if ( v13 >= 0 )
    {
      *(_QWORD *)(v3 + 72) = a2;
LABEL_10:
      KeReleaseSpinLock(v15, v14);
      return;
    }
    KeReleaseSpinLock(v15, v7);
  }
  else
  {
    *(_WORD *)(v3 + 34) = *(_WORD *)(v3 + 32);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v5);
    v9 = *(_QWORD *)(v4 + 176);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 1004));
    if ( !*(_BYTE *)(v9 + 1008) )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(v4 + 88))(*(_QWORD *)(v4 + 8), a2);
      v10 = *(_QWORD *)(v4 + 176);
      v11 = *(_DWORD *)(v10 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1004), 0xFFFFFFFF) != 1 )
        return;
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 992));
      if ( !*(_BYTE *)(v10 + 1009) && v11 == *(_DWORD *)(v10 + 1000) )
      {
        *(_BYTE *)(v10 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 992), v12);
        StateMachineEngine_EventAdd((_QWORD *)(v10 + 504), 0xEBE40031);
        return;
      }
      v14 = v12;
      v15 = (KSPIN_LOCK *)(v10 + 992);
      goto LABEL_10;
    }
    v17 = *(_DWORD *)(v9 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 1004), 0xFFFFFFFF) == 1 )
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 992));
      if ( *(_BYTE *)(v9 + 1009) || v17 != *(_DWORD *)(v9 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 992), v18);
      }
      else
      {
        *(_BYTE *)(v9 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 992), v18);
        StateMachineEngine_EventAdd((_QWORD *)(v9 + 504), 0xEBE40031);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        3,
        46,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids);
    }
    v16 = -1073741810;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      3,
      47,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      a2,
      v16);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v16);
}
