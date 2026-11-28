/*
 * XREFs of TxfAddLsnPair @ 0x1C017C4F4
 * Callers:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C00318DC (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x1C01A9FE0 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  unsigned __int16 v5; // cx
  __int16 v6; // dx
  __int64 v7; // rcx
  __int64 v8; // rax
  const CLFS_LSN *v9; // rdi
  const CLFS_LSN *v10; // rcx
  bool v11; // zf
  CLFS_LSN v12; // rax
  int v13; // eax
  struct _FAST_MUTEX *v14; // rcx
  __int64 v15; // rax
  unsigned __int16 v16; // bp
  int v17; // edi
  CLFS_LSN v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 400);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 232LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  v5 = *(_WORD *)(a1 + 8904);
  v6 = *(_WORD *)(a1 + 8906);
  if ( ((v5 + 1) & 0x1FF) == v6 )
  {
    do
    {
      v13 = v5;
      v14 = *(struct _FAST_MUTEX **)(a1 + 8912);
      v15 = (v13 - 1) & 0x1FF;
      v16 = v15;
      v18 = *(CLFS_LSN *)(a1 + 16 * v15 + 720);
      ExReleaseFastMutex(v14);
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(a1, (CLFS_LSN)v18.ullOffset);
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
      if ( v17 >= 0 )
      {
        ++*(_DWORD *)(a1 + 8932);
        TxfUpdateHighestFlushedLsnWithHint(a1, &v18, v16);
      }
      v5 = *(_WORD *)(a1 + 8904);
    }
    while ( ((v5 + 1) & 0x1FF) == *(_WORD *)(a1 + 8906) );
    v6 = *(_WORD *)(a1 + 8906);
  }
  if ( v2 )
  {
    if ( v5 == v6 )
      goto LABEL_15;
    v7 = 2LL * ((v5 - 1) & 0x1FF);
    v8 = *(_QWORD *)(a1 + 8 * v7 + 712);
    v9 = (const CLFS_LSN *)(a1 + 8 * v7);
    v10 = v9 + 90;
    if ( v8 > LastLsn )
      LastLsn = v8;
    if ( v8 == LastLsn )
    {
      if ( ClfsLsnLess(v10, (const CLFS_LSN *)v2) )
      {
        v12 = *(CLFS_LSN *)v2;
        v2 = 0LL;
        v9[90] = v12;
      }
      v11 = v2 == 0;
    }
    else
    {
      v11 = ClfsLsnLess(v10, (const CLFS_LSN *)v2) == 0;
    }
    if ( !v11 )
    {
LABEL_15:
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
      *(_WORD *)(a1 + 8904) = (*(_WORD *)(a1 + 8904) + 1) & 0x1FF;
    }
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
