/*
 * XREFs of MmGetHighestPhysicalPage
 * Callers:
 *     ExpQuerySystemInformation
 *     PfpCopyUserPfnPrioRequest
 *     PopAllocateHiberContext
 *     PopBuildMemoryImageHeader
 *     PopEnableHiberFile
 *     PopPreallocateHibernateMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetHighestPhysicalPage(unsigned __int16 a1)
{
  return *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * a1) + 17032LL);
}
