/*
 * XREFs of TxfGlobalInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 *     TxfCreateCCORCTableForDoAddNameWork
 *     TxfCreateCCORCTableForDoRemoveNameWork
 *     TxfCreateCCORCTableForRedoAddTxfId
 *     TxfCreateCCORCTableForRedoCreateNewFile
 *     TxfCreateCCORCTableForSetShortNameWork
 */

char TxfGlobalInitialize()
{
  _KEVENT *v0; // r14

  v0 = (_KEVENT *)TxfData;
  memset((char *)TxfData + 4, 0, 0xCCuLL);
  v0->Header.Lock = 13633296;
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TransObjectLookasideList, 0LL, 0LL, 0x10u, 0x1C8uLL, 'rtxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TransObjectLookasideList,
      0LL,
      0LL,
      0x210u,
      0x1C8uLL,
      'rtxT',
      0);
  }
  ExInitializeNPagedLookasideList(&TxfTransSyncLookasideList, 0LL, 0LL, 0x210u, 0xD0uLL, 'stxT', 0);
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfFcbLookasideList, 0LL, 0LL, 0x10u, 0xA0uLL, 'cfxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbLookasideList, 0LL, 0LL, 0x210u, 0xA0uLL, 'cfxT', 0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfLargeFcbLookasideList, 0LL, 0LL, 0x10u, 0xF0uLL, 'flxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfLargeFcbLookasideList,
      0LL,
      0LL,
      0x210u,
      0xF0uLL,
      'flxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfFcbExtensionLookasideList, 0LL, 0LL, 0x10u, 0x50uLL, 'efxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbExtensionLookasideList,
      0LL,
      0LL,
      0x210u,
      0x50uLL,
      'efxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfDefaultReaderSectionLookasideList, 0LL, 0LL, 0x10u, 0x10uLL, 'rdxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfDefaultReaderSectionLookasideList,
      0LL,
      0LL,
      0x210u,
      0x10uLL,
      'rdxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfFoLookasideList, 0LL, 0LL, 0x10u, 0x48uLL, 'ofxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFoLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 'ofxT', 0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfIsoSnapshotLookasideList, 0LL, 0LL, 0x10u, 0x40uLL, 'sixT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfIsoSnapshotLookasideList,
      0LL,
      0LL,
      0x210u,
      0x40uLL,
      'sixT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfVscbLookasideList, 0LL, 0LL, 0x10u, 0x138uLL, 'lvxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfVscbLookasideList,
      0LL,
      0LL,
      0x210u,
      0x138uLL,
      'lvxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfVscbFileSizesLookasideList, 0LL, 0LL, 0x10u, 0x18uLL, 'fvxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfVscbFileSizesLookasideList,
      0LL,
      0LL,
      0x210u,
      0x18uLL,
      'fvxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfFcbInfoLookasideList, 0LL, 0LL, 0x10u, 0x50uLL, 'ifxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbInfoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x50uLL,
      'ifxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfFcbCleanupLookasideList, 0LL, 0LL, 0x10u, 0x48uLL, 'lfxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList,
      0LL,
      0LL,
      0x210u,
      0x48uLL,
      'lfxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfDeletedLinkLookasideList, 0LL, 0LL, 0x10u, 0x28uLL, 'ldxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList,
      0LL,
      0LL,
      0x210u,
      0x28uLL,
      'ldxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfFcbQuotaInfoLookasideList, 0LL, 0LL, 0x10u, 0x18uLL, 'qfxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbQuotaInfoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x18uLL,
      'qfxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfVscbQuotaInfoLookasideList, 0LL, 0LL, 0x10u, 0x20uLL, 'qfxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfVscbQuotaInfoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x20uLL,
      'qfxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfQuotaControlLookasideList, 0LL, 0LL, 0x10u, 0x18uLL, 'qfxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList,
      0LL,
      0LL,
      0x210u,
      0x18uLL,
      'qfxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfTransCancelListLookasideList, 0LL, 0LL, 0x10u, 0x20uLL, 'ctxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfTransCancelListLookasideList,
      0LL,
      0LL,
      0x210u,
      0x20uLL,
      'ctxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfCancelLsnLookasideList, 0LL, 0LL, 0x10u, 0x20uLL, 'slxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfCancelLsnLookasideList,
      0LL,
      0LL,
      0x210u,
      0x20uLL,
      'slxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfSavepointLookasideList, 0LL, 0LL, 0x10u, 0x30uLL, 'psxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfSavepointLookasideList,
      0LL,
      0LL,
      0x210u,
      0x30uLL,
      'psxT',
      0);
  }
  if ( PoolType == PagedPool )
  {
    ExInitializePagedLookasideList(&TxfTopsRangeEntryLookasideList, 0LL, 0LL, 0x10u, 0x60uLL, 'erxT', 0);
  }
  else
  {
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList,
      0LL,
      0LL,
      0x210u,
      0x60uLL,
      'erxT',
      0);
  }
  v0[3].Header.Lock = 1;
  v0[3].Header.WaitListHead.Flink = 0LL;
  LODWORD(v0[3].Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v0 + 4, SynchronizationEvent, 0);
  *(_QWORD *)&v0[2].Header.Lock = 0LL;
  v0[1].Header.WaitListHead.Blink = (_LIST_ENTRY *)TxfDelayedWorkItemRoutine;
  v0[2].Header.WaitListHead.Blink = &v0[2].Header.WaitListHead;
  v0[2].Header.WaitListHead.Flink = &v0[2].Header.WaitListHead;
  *(_QWORD *)&v0[1].Header.Lock = 0LL;
  TxfCreateCCORCTableForRedoCreateNewFile();
  TxfCreateCCORCTableForRedoAddTxfId();
  TxfCreateCCORCTableForDoAddNameWork();
  TxfCreateCCORCTableForSetShortNameWork();
  return TxfCreateCCORCTableForDoRemoveNameWork();
}
