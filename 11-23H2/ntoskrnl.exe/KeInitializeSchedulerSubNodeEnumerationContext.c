/*
 * XREFs of KeInitializeSchedulerSubNodeEnumerationContext
 * Callers:
 *     ExpQuerySystemInformation
 *     KiSynchNumaCounterSetCallback
 *     PpmEventTraceHeteroSets
 * Callees:
 *     <none>
 */

__int64 __fastcall KeInitializeSchedulerSubNodeEnumerationContext(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  a1[1] = 0LL;
  *a1 = a2;
  result = *(unsigned int *)(a2 + 16);
  *((_DWORD *)a1 + 2) = result;
  return result;
}
