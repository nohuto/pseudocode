/*
 * XREFs of VfReadDmaCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VF_ASSERT_MAX_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfReadDmaCounter(ULONG_PTR a1)
{
  __int64 RealDmaAdapter; // rax

  if ( ViGetAdapterInformationInternal(a1, 1) )
  {
    VF_ASSERT_MAX_IRQL();
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(RealDmaAdapter + 8) + 80LL))(RealDmaAdapter);
}
