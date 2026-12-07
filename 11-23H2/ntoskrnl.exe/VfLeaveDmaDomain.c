/*
 * XREFs of VfLeaveDmaDomain
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfLeaveDmaDomain(ULONG_PTR a1)
{
  __int64 RealDmaAdapter; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(RealDmaAdapter + 8) + 256LL))(RealDmaAdapter);
}
