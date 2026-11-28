/*
 * XREFs of TxfGlobalInitialize @ 0x1C01BD24C
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C01BD7C8 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C01BD9E0 (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C01BDBF0 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C01BDE0C (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C01BDFF8 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 */

__int64 TxfGlobalInitialize()
{
  struct _KEVENT *v0; // r14

  v0 = (struct _KEVENT *)TxfData;
  memset((char *)TxfData + 4, 0, 0xCCuLL);
  v0->Header.LockNV = 13633296;
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TransObjectLookasideList, 0LL, 0LL, 0x10u, 0x1C8uLL, 0x72747854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TransObjectLookasideList,
      0LL,
      0LL,
      0x210u,
      0x1C8uLL,
      0x72747854u,
      0);
  ExInitializeNPagedLookasideList(&TxfTransSyncLookasideList, 0LL, 0LL, 0x210u, 0xD0uLL, 0x73747854u, 0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfFcbLookasideList, 0LL, 0LL, 0x10u, 0xA0uLL, 0x63667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbLookasideList,
      0LL,
      0LL,
      0x210u,
      0xA0uLL,
      0x63667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfLargeFcbLookasideList, 0LL, 0LL, 0x10u, 0xF0uLL, 0x666C7854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfLargeFcbLookasideList,
      0LL,
      0LL,
      0x210u,
      0xF0uLL,
      0x666C7854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfFcbExtensionLookasideList, 0LL, 0LL, 0x10u, 0x50uLL, 0x65667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbExtensionLookasideList,
      0LL,
      0LL,
      0x210u,
      0x50uLL,
      0x65667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfDefaultReaderSectionLookasideList, 0LL, 0LL, 0x10u, 0x10uLL, 0x72647854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfDefaultReaderSectionLookasideList,
      0LL,
      0LL,
      0x210u,
      0x10uLL,
      0x72647854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfFoLookasideList, 0LL, 0LL, 0x10u, 0x48uLL, 0x6F667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x48uLL,
      0x6F667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfIsoSnapshotLookasideList, 0LL, 0LL, 0x10u, 0x40uLL, 0x73697854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfIsoSnapshotLookasideList,
      0LL,
      0LL,
      0x210u,
      0x40uLL,
      0x73697854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfVscbLookasideList, 0LL, 0LL, 0x10u, 0x138uLL, 0x6C767854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfVscbLookasideList,
      0LL,
      0LL,
      0x210u,
      0x138uLL,
      0x6C767854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfVscbFileSizesLookasideList, 0LL, 0LL, 0x10u, 0x18uLL, 0x66767854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfVscbFileSizesLookasideList,
      0LL,
      0LL,
      0x210u,
      0x18uLL,
      0x66767854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfFcbInfoLookasideList, 0LL, 0LL, 0x10u, 0x50uLL, 0x69667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbInfoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x50uLL,
      0x69667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfFcbCleanupLookasideList, 0LL, 0LL, 0x10u, 0x48uLL, 0x6C667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList,
      0LL,
      0LL,
      0x210u,
      0x48uLL,
      0x6C667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfDeletedLinkLookasideList, 0LL, 0LL, 0x10u, 0x28uLL, 0x6C647854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList,
      0LL,
      0LL,
      0x210u,
      0x28uLL,
      0x6C647854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfFcbQuotaInfoLookasideList, 0LL, 0LL, 0x10u, 0x18uLL, 0x71667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfFcbQuotaInfoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x18uLL,
      0x71667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfVscbQuotaInfoLookasideList, 0LL, 0LL, 0x10u, 0x20uLL, 0x71667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfVscbQuotaInfoLookasideList,
      0LL,
      0LL,
      0x210u,
      0x20uLL,
      0x71667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfQuotaControlLookasideList, 0LL, 0LL, 0x10u, 0x18uLL, 0x71667854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList,
      0LL,
      0LL,
      0x210u,
      0x18uLL,
      0x71667854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfTransCancelListLookasideList, 0LL, 0LL, 0x10u, 0x20uLL, 0x63747854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfTransCancelListLookasideList,
      0LL,
      0LL,
      0x210u,
      0x20uLL,
      0x63747854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfCancelLsnLookasideList, 0LL, 0LL, 0x10u, 0x20uLL, 0x736C7854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfCancelLsnLookasideList,
      0LL,
      0LL,
      0x210u,
      0x20uLL,
      0x736C7854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfSavepointLookasideList, 0LL, 0LL, 0x10u, 0x30uLL, 0x70737854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfSavepointLookasideList,
      0LL,
      0LL,
      0x210u,
      0x30uLL,
      0x70737854u,
      0);
  if ( PoolType == PagedPool )
    ExInitializePagedLookasideList(&TxfTopsRangeEntryLookasideList, 0LL, 0LL, 0x10u, 0x60uLL, 0x65727854u, 0);
  else
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList,
      0LL,
      0LL,
      0x210u,
      0x60uLL,
      0x65727854u,
      0);
  v0[3].Header.LockNV = 1;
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
