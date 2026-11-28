/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C01ABF00
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01ABE6C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfAdvanceBaseLsn @ 0x1C0068D9C (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01AD818 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C01AD894 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C0287FAC (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C028C9B0 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rax
  __int128 *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r9
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  char v10; // cl
  __int64 v11; // rcx
  __int64 v12; // r9
  __int128 v14; // xmm0
  __int64 v15; // [rsp+20h] [rbp-E0h]
  int *v16; // [rsp+30h] [rbp-D0h] BYREF
  signed __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  int v21[164]; // [rsp+80h] [rbp-80h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  memset(v21, 0, 0x288uLL);
  v2 = *(_QWORD *)(P + 24);
  memset(v20, 0, sizeof(v20));
  v3 = *(__int128 **)(v2 + 1152);
  if ( v3 )
  {
    v14 = *v3;
    v3 = (__int128 *)&v20[8];
    *(_OWORD *)&v20[8] = v14;
  }
  *(_QWORD *)v20 = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, *(const GUID **)v20, v6, v15);
  }
  v16 = v21;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v16) )
    *((_WORD *)v16 + 1) = 648;
  v7 = NtfsInitializeTopLevelIrp((__int64)v18, 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v7);
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(P + 16));
  v8 = *(_QWORD *)(P + 24);
  v21[3] |= 0x10001u;
  v21[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        v10 = 0;
        if ( (*(_DWORD *)(P + 136) & 8) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
          TxfHandleLogFileFull(v21, P);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x10) != 0 && (unsigned int)(*(_DWORD *)(P + 132) - 1) <= 1 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v21, P);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
          TxfAdvanceBaseLsn((__int64)v21, P);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
          v17 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(P + 408),
                  NtfsLarge0.QuadPart,
                  NtfsLarge0.QuadPart);
          TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v17);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x80u) == 0 )
          break;
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
      }
    }
    while ( v10 );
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
  v21[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_COMPLETE, *(const GUID **)v20, v12, v15);
  }
  return IoClearActivityIdThread(v5);
}
