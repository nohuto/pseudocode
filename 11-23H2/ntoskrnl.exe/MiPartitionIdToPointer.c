/*
 * XREFs of MiPartitionIdToPointer
 * Callers:
 *     MiDereferenceSessionFinal
 *     MiFreeReadListPageList
 *     MiFreeReadListPages
 *     MiInitializeDynamicBitmap
 *     MiMarkBootGuardPage
 *     MiReleaseProcessReferenceToSessionDataPage
 *     MiRemovePhysicalMemory
 *     MiUnloadSystemImage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPartitionIdToPointer(unsigned __int16 a1)
{
  return *(_QWORD *)(qword_140C67488 + 8LL * a1);
}
