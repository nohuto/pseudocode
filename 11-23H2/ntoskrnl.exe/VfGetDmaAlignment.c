/*
 * XREFs of VfGetDmaAlignment
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VF_ASSERT_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfGetDmaAlignment(ULONG_PTR a1)
{
  __int64 RealDmaAdapter; // rax

  if ( ViGetAdapterInformationInternal(a1, 1) )
  {
    VF_ASSERT_IRQL(0);
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(RealDmaAdapter + 8) + 72LL))(RealDmaAdapter);
}
