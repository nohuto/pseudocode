/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn @ 0x1C0149CC0
 * Callers:
 *     <none>
 * Callees:
 *     TxfTryEnterFlushSyncRegion @ 0x1C001DA68 (TxfTryEnterFlushSyncRegion.c)
 *     TxfLeaveFlushSyncRegion @ 0x1C001DAD0 (TxfLeaveFlushSyncRegion.c)
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C002F800 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     TxfSeekNextRm @ 0x1C0149F68 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C0149FF8 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfFlushToLsn @ 0x1C01B2D4C (TxfFlushToLsn.c)
 */

void __fastcall TxfFlushTxfLsnForNtfsLsn(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r14
  __int16 v7; // cx
  unsigned __int16 v8; // si
  unsigned int v9; // edx
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  int v13; // ecx
  int v14; // ecx
  CLFS_LSN plsn1; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+80h] [rbp+18h]
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  plsn1.ullOffset = 0LL;
  v18 = 0LL;
  v4 = (struct _FAST_MUTEX *)(a1 + 6336);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6336));
  if ( *(_DWORD *)(a1 + 6512) )
  {
    ExReleaseFastMutexUnsafe(v4);
    TxfSeekFirstRM(a1, &v18);
    while ( 1 )
    {
      v5 = v18;
      if ( !v18 )
        break;
      if ( TxfTryEnterFlushSyncRegion(v18) )
      {
        v6 = v5 + 712;
        v16 = v5 + 712;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
        v7 = *(_WORD *)(v5 + 8904);
        v8 = *(_WORD *)(v5 + 8906);
        if ( v7 == v8 )
        {
          plsn1.ullOffset = CLFS_LSN_NULL_EXT;
          v8 = *(_WORD *)(v5 + 8906);
        }
        else
        {
          while ( *(_QWORD *)(v6 + 16LL * v8) < a2 )
          {
            if ( v8 == v7 )
              goto LABEL_18;
            v8 = (v8 + 1) & 0x1FF;
          }
          if ( v8 == v7 )
LABEL_18:
            v8 = (v8 - 1) & 0x1FF;
          plsn1 = *(CLFS_LSN *)(v6 + 16LL * v8 + 8);
        }
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v5 + 8920)) )
        {
          v9 = *(_DWORD *)(v5 + 8936) / 0xAu;
          *(_DWORD *)(v5 + 8936) = v9;
          *(_DWORD *)(v5 + 8936) = 9 * v9;
          v10 = 1000000 * ((*(unsigned __int16 *)(v5 + 8904) - *(unsigned __int16 *)(v5 + 8906) + 512) % 512);
          *(_DWORD *)(v5 + 8936) = 9 * v9 + v10 / 0xA;
          v11 = *(_DWORD *)(v5 + 8928);
          v12 = v11 + 1;
          if ( v11 )
          {
            v13 = *(_DWORD *)(v5 + 8940) / v12;
            *(_DWORD *)(v5 + 8940) = v13;
            v14 = v11 * v13;
            *(_DWORD *)(v5 + 8940) = v14;
            *(_DWORD *)(v5 + 8940) = v14 + v10 / v11;
          }
          else
          {
            *(_DWORD *)(v5 + 8940) = v10;
          }
          *(_DWORD *)(v5 + 8928) = v12;
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v5, (CLFS_LSN)plsn1.ullOffset);
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
          if ( v17 >= 0 )
            TxfUpdateHighestFlushedLsnWithHint(v5, &plsn1, v8);
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
        TxfLeaveFlushSyncRegion(v5);
      }
      TxfSeekNextRm(&v18);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v4);
  }
}
