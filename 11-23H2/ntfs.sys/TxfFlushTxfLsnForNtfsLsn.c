/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn
 * Callers:
 *     <none>
 * Callees:
 *     TxfDeleteTxfRmcb
 *     TxfFlushToLsn
 *     TxfLeaveFlushSyncRegion
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfTryEnterFlushSyncRegion
 *     TxfUpdateHighestFlushedLsnWithHint
 */

void __fastcall TxfFlushTxfLsnForNtfsLsn(__int64 a1, __int64 a2)
{
  _FAST_MUTEX *v4; // rdi
  volatile signed __int32 *v5; // r15
  volatile signed __int32 *v6; // r14
  __int16 v7; // cx
  unsigned __int16 v8; // si
  unsigned int v9; // edx
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  int v13; // ecx
  int v14; // ecx
  CLFS_LSN plsn1; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+80h] [rbp+18h]
  volatile signed __int32 *v18; // [rsp+88h] [rbp+20h] BYREF

  plsn1.Internal = 0LL;
  v18 = 0LL;
  v4 = (_FAST_MUTEX *)(a1 + 6336);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6336));
  if ( *(_DWORD *)(a1 + 6512) )
  {
    ExReleaseFastMutexUnsafe(v4);
    TxfSeekFirstRM(a1, &v18);
    while ( 1 )
    {
      v5 = v18;
      if ( !v18 )
      {
        break;
      }
      if ( TxfTryEnterFlushSyncRegion((__int64)v18) )
      {
        v6 = v5 + 178;
        v16 = v5 + 178;
        ExAcquireFastMutex(*((PFAST_MUTEX *)v5 + 1114));
        v7 = *((_WORD *)v5 + 4452);
        v8 = *((_WORD *)v5 + 4453);
        if ( v7 == v8 )
        {
          plsn1.Internal = CLFS_LSN_NULL_EXT;
          v8 = *((_WORD *)v5 + 4453);
        }
        else
        {
          while ( *(_QWORD *)&v6[4 * v8] < a2 )
          {
            if ( v8 == v7 )
            {
              goto LABEL_18;
            }
            v8 = (v8 + 1) & 0x1FF;
          }
          if ( v8 == v7 )
          {
LABEL_18:
            v8 = (v8 - 1) & 0x1FF;
          }
          plsn1.Internal = *(_QWORD *)&v6[4 * v8 + 2];
        }
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)v5 + 1115) )
        {
          v9 = *((_DWORD *)v5 + 2234) / 0xAu;
          *((_DWORD *)v5 + 2234) = v9;
          *((_DWORD *)v5 + 2234) = 9 * v9;
          v10 = 1000000 * ((*((unsigned __int16 *)v5 + 4452) - *((unsigned __int16 *)v5 + 4453) + 512) % 512);
          *((_DWORD *)v5 + 2234) = 9 * v9 + v10 / 0xA;
          v11 = *((_DWORD *)v5 + 2232);
          v12 = v11 + 1;
          if ( v11 )
          {
            v13 = *((_DWORD *)v5 + 2235) / v12;
            *((_DWORD *)v5 + 2235) = v13;
            v14 = v11 * v13;
            *((_DWORD *)v5 + 2235) = v14;
            *((_DWORD *)v5 + 2235) = v14 + v10 / v11;
          }
          else
          {
            *((_DWORD *)v5 + 2235) = v10;
          }
          *((_DWORD *)v5 + 2232) = v12;
          ExReleaseFastMutex(*((PFAST_MUTEX *)v5 + 1114));
          v17 = TxfFlushToLsn((__int64)v5, plsn1.Internal);
          ExAcquireFastMutex(*((PFAST_MUTEX *)v5 + 1114));
          if ( v17 >= 0 )
          {
            TxfUpdateHighestFlushedLsnWithHint((__int64)v5, &plsn1, v8);
          }
        }
        ExReleaseFastMutex(*((PFAST_MUTEX *)v5 + 1114));
        TxfLeaveFlushSyncRegion((__int64)v5);
      }
      TxfSeekNextRm(&v18);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v4);
  }
}
