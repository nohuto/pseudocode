/*
 * XREFs of IdpStateInit @ 0x1C02721AC
 * Callers:
 *     IdpMainInit @ 0x1C027C794 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpCreateLookasideListSimple @ 0x1C00C2CFC (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C00C30F0 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00C32F0 (WfpCreateFastRWLock.c)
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
