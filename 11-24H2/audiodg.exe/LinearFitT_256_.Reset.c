/*
 * XREFs of ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 * Callers:
 *     ??0CAudioPump@@QEAA@XZ
 *     ?CancelDeadline@CAudioPump@@AEAAXXZ
 *     ?InitWithPoint@?$LinearFitT@$0BAA@@@QEAAXAEBUPoint@1@@Z
 *     ?UpdateProcessingStart@CAudioPump@@AEAA_JXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall LinearFitT<256>::Reset(__int64 a1)
{
  __int64 result; // rax

  (**(void (__fastcall ***)(__int64))a1)(a1);
  result = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
