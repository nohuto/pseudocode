/*
 * XREFs of MiAllocateModWriterEntry
 * Callers:
 *     MiAllocateMappedWriterMdls
 *     MiCreatePagefile
 *     MiMappedPageWriter
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiChargeForWriteInProgressPage
 */

PVOID __fastcall MiAllocateModWriterEntry(volatile signed __int64 *a1, __int64 a2, int a3)
{
  PVOID Pool; // rbx

  Pool = MiAllocatePool(64LL, 8 * a2 + 264, 0x65576D4Du);
  if ( Pool )
  {
    if ( (unsigned int)MiChargeForWriteInProgressPage(a1, a3 != 0) )
    {
      return Pool;
    }
    ExFreePoolWithTag(Pool, 0);
  }
  return 0LL;
}
