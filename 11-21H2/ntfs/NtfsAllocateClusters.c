/*
 * XREFs of NtfsAllocateClusters @ 0x1C0142948
 * Callers:
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 */

unsigned __int8 __fastcall NtfsAllocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        char a5,
        __int64 a6,
        LONGLONG *a7,
        char a8,
        char a9,
        char a10,
        __int64 *a11)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
