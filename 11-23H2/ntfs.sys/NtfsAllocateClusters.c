/*
 * XREFs of NtfsAllocateClusters
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAllocateAttribute
 *     NtfsEncryptDecryptOnline
 *     NtfsReallocateRange
 * Callees:
 *     NtfsAllocateClustersPriv
 *     NtfsStatusTraceAndDebugInternal
 */

unsigned __int8 __fastcall NtfsAllocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 *a7,
        char a8,
        char a9,
        char a10,
        __int64 *a11)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
