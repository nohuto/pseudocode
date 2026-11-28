/*
 * XREFs of InvokeParentIdleCallbackWorker @ 0x1C000D470
 * Callers:
 *     <none>
 * Callees:
 *     ParentIdleCancelRoutine @ 0x1C000D4F0 (ParentIdleCancelRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InvokeParentIdleCallbackWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  UCHAR Irql; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)(a2 + 184) -= 72LL;
  --*(_BYTE *)(a2 + 67);
  v4 = *(_QWORD *)(a2 + 184);
  Irql = 0;
  (**(void (__fastcall ***)(_QWORD))(v4 + 32))(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL));
  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a2 + 68) )
  {
    *(_BYTE *)(a2 + 69) = Irql;
    ParentIdleCancelRoutine(*(_QWORD *)(a1 + 32), a2);
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)ParentIdleCancelRoutine);
    IoReleaseCancelSpinLock(Irql);
  }
}
