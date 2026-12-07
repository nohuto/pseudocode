/*
 * XREFs of VfFreeCommonBufferVector
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfFreeCommonBufferVector(ULONG_PTR a1, __int64 a2)
{
  __int64 RealDmaAdapter; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return (*(__int64 (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(RealDmaAdapter + 8) + 304LL))(a1, a2);
}
