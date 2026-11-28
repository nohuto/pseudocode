/*
 * XREFs of RootHub_Pdo_EvtD0Entry @ 0x1C0002590
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtD0Entry(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  KIRQL v5; // al

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A8E8);
  v2 = *(_QWORD *)(v1 + 8);
  v3 = *(_QWORD *)(v1 + 16);
  v4 = *(_QWORD *)(v2 + 200);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  *(_BYTE *)(v4 + 65) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v5);
  KeWaitForSingleObject((PVOID)(v4 + 40), Executive, 0, 0, 0LL);
  StateMachineEngine_EventAdd(v3 + 504, 3957588064LL);
  *(_BYTE *)(v3 + 1140) = 1;
  if ( *(_QWORD *)(v2 + 400) && qword_1C002C200 )
    qword_1C002C200();
  return 0LL;
}
