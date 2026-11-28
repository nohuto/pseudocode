/*
 * XREFs of RootHub_PortChanged @ 0x1C000C37C
 * Callers:
 *     _UcxRootHubPortChanged @ 0x1C000C340 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C001E620 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     Etw_UcxRootHubInitiatingWake @ 0x1C000C720 (Etw_UcxRootHubInitiatingWake.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  void *v2; // rdx
  __int64 v3; // rbx
  KIRQL v4; // al
  __int64 v5; // rdx
  __int64 v6; // rsi
  KIRQL v7; // r12
  char v8; // bp
  struct _KEVENT *v9; // r14
  int v10; // edx
  __int64 v11; // rcx
  KIRQL v12; // bl
  __int64 v13; // rbx
  __int64 v14; // rbx
  int v15; // esi
  int v16; // ebp
  KIRQL v17; // al
  KIRQL v18; // al

  v2 = &WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v2,
      3,
      44,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      a1);
  }
  v3 = *(_QWORD *)(a1 + 200);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 24));
  v5 = *(_QWORD *)(v3 + 72);
  v6 = 0LL;
  v7 = v4;
  ++*(_WORD *)(v3 + 32);
  if ( v5 && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2048))(WdfDriverGlobals) >= 0 )
  {
    v6 = *(_QWORD *)(v3 + 72);
    *(_WORD *)(v3 + 34) = *(_WORD *)(v3 + 32);
    *(_QWORD *)(v3 + 72) = 0LL;
  }
  v8 = *(_BYTE *)(v3 + 65);
  v9 = (struct _KEVENT *)(v3 + 40);
  if ( v8 )
    KeClearEvent((PRKEVENT)(v3 + 40));
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 24), v7);
  if ( v8 )
  {
    Etw_UcxRootHubInitiatingWake(v11, a1);
    v12 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 688))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      0LL);
    KeLowerIrql(v12);
    KeSetEvent(v9, 0, 0);
  }
  if ( v6 )
  {
    v13 = *(_QWORD *)(a1 + 176);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 1004));
    if ( *(_BYTE *)(v13 + 1008) )
    {
      v16 = *(_DWORD *)(v13 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 1004), 0xFFFFFFFF) == 1 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 992));
        if ( *(_BYTE *)(v13 + 1009) || v16 != *(_DWORD *)(v13 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 992), v17);
        }
        else
        {
          *(_BYTE *)(v13 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 992), v17);
          StateMachineEngine_EventAdd((_QWORD *)(v13 + 504), 0xEBE40031);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          3,
          45,
          (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v6,
        3221225486LL);
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 176) + 1224LL) == 2 && KeGetCurrentIrql() )
    {
      *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 408),
                   off_1C002A898) = v6;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 408));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v6);
      v14 = *(_QWORD *)(a1 + 176);
      v15 = *(_DWORD *)(v14 + 1000);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 1004), 0xFFFFFFFF) == 1 )
      {
        v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 992));
        if ( *(_BYTE *)(v14 + 1009) || v15 != *(_DWORD *)(v14 + 1000) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 992), v18);
        }
        else
        {
          *(_BYTE *)(v14 + 1009) = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 992), v18);
          StateMachineEngine_EventAdd((_QWORD *)(v14 + 504), 0xEBE40031);
        }
      }
    }
  }
}
