/*
 * XREFs of TxfRedoZeroFlushTops
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     LfsQueryLastLsn
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsReleaseFcbEx
 *     TxfRaiseBoundsCheckFailure
 *     TxfReadTopsMetadataStream
 *     TxfUpdateTopsMetadataStream
 *     TxfZeroTopsPages
 */

void __fastcall TxfRedoZeroFlushTops(_LIST_ENTRY *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-A8h]
  int v12; // [rsp+28h] [rbp-A0h]
  int v13; // [rsp+30h] [rbp-98h]
  int v14; // [rsp+38h] [rbp-90h]
  __int64 v15; // [rsp+90h] [rbp-38h] BYREF
  __int64 v16; // [rsp+98h] [rbp-30h]
  CLFS_LSN plsn1; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 208) + 280LL;
  v18 = v8;
  v15 = 0LL;
  LODWORD(v16) = 0;
  plsn1.Internal = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(v8 + 8),
    v9,
    v10,
    v11,
    v12,
    v13,
    v14,
    &plsn1,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( ClfsLsnLess(&plsn1, a4) )
  {
    v16 = a3 + *(unsigned __int16 *)(a3 + 86);
    LODWORD(v15) = *(unsigned __int16 *)(a3 + 84);
    TxfZeroTopsPages(*(_QWORD *)(a2 + 208), *(_DWORD *)(a3 + 80), (__int64)&v15);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v8 + 8),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    *(_QWORD *)(v8 + 80) = LfsQueryLastLsn((__int64)a1[6].Flink[14].Blink);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 176LL), 0);
}
