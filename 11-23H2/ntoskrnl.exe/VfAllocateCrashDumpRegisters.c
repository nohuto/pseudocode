/*
 * XREFs of VfAllocateCrashDumpRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ADD_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     VfDisableHalVerifier
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfAllocateCrashDumpRegisters(ULONG_PTR a1, unsigned int *a2)
{
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  __int64 RealDmaAdapter; // rax
  __int64 v6; // rbx

  if ( KeGetCurrentIrql() > 2u )
  {
    VfDisableHalVerifier();
  }
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  v6 = ((__int64 (__fastcall *)(__int64, unsigned int *))pXdvHalAllocateCrashDumpRegisters)(RealDmaAdapter, a2);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    _InterlockedExchangeAdd((volatile signed __int32 *)&AdapterInformationInternal[11].Blink, *a2);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, *a2, 0);
    if ( ViVerifyDma )
    {
      if ( !v6 )
      {
        return -559026163LL;
      }
    }
  }
  return v6;
}
