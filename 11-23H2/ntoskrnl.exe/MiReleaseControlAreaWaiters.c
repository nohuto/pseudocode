/*
 * XREFs of MiReleaseControlAreaWaiters
 * Callers:
 *     MiCreateImageOrDataSection
 *     MiCreateNewSection
 *     MiDecrementLargeSubsections
 *     MiDeleteCachedSegment
 *     MiDeleteCachedSubsection
 *     MiFlushComplete
 *     MiIncrementLargeSubsections
 *     MiLocateSharedPageViews
 *     MiProcessDeleteOnClose
 *     MiPurgeBadFileOnlyPages
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReferencePfBackedSection
 *     MiReleasePageFileSectionInfo
 *     MiSegmentDelete
 *     MiTrimSharedPage
 *     MiUnlockFlushMdl
 *     MiWriteComplete
 * Callees:
 *     KeSignalGate
 */

__int64 __fastcall MiReleaseControlAreaWaiters(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    do
    {
      v1 = (_QWORD *)*a1;
      result = KeSignalGate((__int64)(a1 + 2), 1);
      a1 = v1;
    }
    while ( v1 );
  }
  return result;
}
