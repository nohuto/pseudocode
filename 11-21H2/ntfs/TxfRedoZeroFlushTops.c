/*
 * XREFs of TxfRedoZeroFlushTops @ 0x1C0288874
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C01923A4 (TxfReadTopsMetadataStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfZeroTopsPages @ 0x1C0279EF0 (TxfZeroTopsPages.c)
 */

void __fastcall TxfRedoZeroFlushTops(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // [rsp+20h] [rbp-A8h]
  __int64 v12; // [rsp+28h] [rbp-A0h]
  __int64 v13; // [rsp+30h] [rbp-98h]
  CLFS_LSN *v14; // [rsp+38h] [rbp-90h]
  __int64 v15; // [rsp+90h] [rbp-38h] BYREF
  __int64 v16; // [rsp+98h] [rbp-30h]
  CLFS_LSN plsn1; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 208) + 280LL;
  v18 = v8;
  v15 = 0LL;
  LODWORD(v16) = 0;
  plsn1.ullOffset = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
    TxfRaiseBoundsCheckFailure();
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
  TxfReadTopsMetadataStream(
    (__int64)a1,
    *(_QWORD *)(v8 + 8),
    v9,
    v10,
    v11,
    v12,
    v13,
    (__int64)v14,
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
      (__int64)a1,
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
    *(_QWORD *)(v8 + 80) = LfsQueryLastLsn(*(_QWORD *)(a1[12] + 232LL));
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 176LL), 0);
}
