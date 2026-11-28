/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C01A51A0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01A4440 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfAdvanceBaseLsn @ 0x1C0065A70 (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01A5D7C (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01A5DF8 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C027AD38 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C027F580 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  int v10; // eax
  char v11; // cl
  __int64 v12; // rcx
  int v14; // edx
  __int64 v15; // [rsp+28h] [rbp-E0h]
  int *v16; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v17[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  const GUID *v19[3]; // [rsp+70h] [rbp-98h] BYREF
  int v20[160]; // [rsp+88h] [rbp-80h] BYREF

  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  memset(v20, 0, sizeof(v20));
  v2 = *(_QWORD *)(P + 24);
  memset(v19, 0, sizeof(v19));
  v3 = *(_OWORD **)(v2 + 1152);
  if ( v3 )
  {
    v4 = (const GUID *)&v19[1];
    *(_OWORD *)&v19[1] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  v19[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, v19[0], v2, 10);
  v16 = v20;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v16) )
    *((_WORD *)v16 + 1) = 640;
  v7 = NtfsInitializeTopLevelIrp((__int64)&v17[8], 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v7);
  NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(P + 16));
  v8 = *(_QWORD *)(P + 24);
  v20[3] |= 0x10001u;
  v20[105] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v10 = *(_DWORD *)(P + 136);
      v11 = 0;
      if ( (v10 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(v20, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x10) != 0 )
      {
        v14 = *(_DWORD *)(P + 132);
        if ( v14 == 1 || v14 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v20, P);
          v10 = *(_DWORD *)(P + 136);
          v11 = 1;
        }
      }
      if ( (v10 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)v20, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        *(_QWORD *)v17 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(P + 408),
                           NtfsLarge0.QuadPart,
                           NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, v17);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v11 = 1;
      }
    }
    while ( v11 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((char *)P);
  v20[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v20, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, v19[0], v2, v15);
  }
  return IoClearActivityIdThread(v6);
}
