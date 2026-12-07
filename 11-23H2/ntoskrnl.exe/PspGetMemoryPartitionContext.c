/*
 * XREFs of PspGetMemoryPartitionContext
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 * Callees:
 *     PspGetMemoryPartitionFromJobList
 *     PspGetMemoryPartitionImplicit
 */

__int64 __fastcall PspGetMemoryPartitionContext(__int64 a1, __int16 a2, __int64 a3, unsigned __int64 a4, PVOID *a5)
{
  int MemoryPartitionImplicit; // r10d

  MemoryPartitionImplicit = 0;
  *a5 = 0LL;
  if ( !a1
    || !*(_QWORD *)(a1 + 1296)
    || (MemoryPartitionImplicit = PspGetMemoryPartitionImplicit(*(PESILO *)(a1 + 1296), a2, a5),
        MemoryPartitionImplicit >= 0) )
  {
    if ( !*a5 && a4 )
    {
      return (unsigned int)PspGetMemoryPartitionFromJobList(a3, a4, a5);
    }
  }
  return (unsigned int)MemoryPartitionImplicit;
}
