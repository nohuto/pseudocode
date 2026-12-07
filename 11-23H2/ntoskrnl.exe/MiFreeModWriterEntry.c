/*
 * XREFs of MiFreeModWriterEntry
 * Callers:
 *     MiDeleteMappedMdls
 *     MiDeletePagefile
 *     MiMappedPageWriter
 *     MiWriteComplete
 * Callees:
 *     ExFreePoolWithTag
 *     MiReleaseWriteInProgressCharges
 */

unsigned __int64 __fastcall MiFreeModWriterEntry(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // r9

  v2 = a1[24];
  ExFreePoolWithTag(a1, 0);
  return MiReleaseWriteInProgressCharges(v2, 1uLL, a2, v4);
}
