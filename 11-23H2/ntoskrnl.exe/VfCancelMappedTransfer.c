/*
 * XREFs of VfCancelMappedTransfer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfCancelMappedTransfer(ULONG_PTR a1, __int64 a2)
{
  __int64 RealDmaAdapter; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(RealDmaAdapter + 8) + 224LL))(RealDmaAdapter, a2);
}
