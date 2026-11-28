/*
 * XREFs of IdpStateInit @ 0x1C0268008
 * Callers:
 *     IdpMainInit @ 0x1C0271768 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C00BA834 (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C00BAEAC (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 0x74736449u);
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}
