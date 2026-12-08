/*
 * XREFs of CcGetPartitionFromFileObject
 * Callers:
 *     CcDeferWrite
 *     CcZeroData
 * Callees:
 *     <none>
 */

__int64 __fastcall CcGetPartitionFromFileObject(PFILE_OBJECT a1)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  _QWORD *SharedCacheMap; // rax

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && (SharedCacheMap = SectionObjectPointer->SharedCacheMap) != 0LL )
  {
    return SharedCacheMap[67];
  }
  else
  {
    return *((_QWORD *)PspSystemPartition + 1);
  }
}
