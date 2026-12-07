/*
 * XREFs of KeStartIdealProcessorAssignmentBlock
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     KiInitializeProcessConcurrencyCount
 *     KiSelectIdealProcessorSetsForProcess
 */

__int64 __fastcall KeStartIdealProcessorAssignmentBlock(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  unsigned __int64 v3; // r10

  v3 = a2;
  if ( a3 )
  {
    KiInitializeProcessConcurrencyCount((_DWORD *)a1, *a3);
    *(_DWORD *)(a1 + 12) |= 1u;
  }
  return KiSelectIdealProcessorSetsForProcess(v3, (_DWORD *)a1, a1 + 16, (_QWORD *)(a1 + 4));
}
