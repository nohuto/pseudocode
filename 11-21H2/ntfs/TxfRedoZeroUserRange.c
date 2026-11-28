/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C0288A50
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 */

char __fastcall TxfRedoZeroUserRange(_QWORD *a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  v8 = TxfOpenFileCheckId(
         (__int64)a1,
         a2,
         a3,
         (__int64 *)(a3 + 80),
         (unsigned __int16 *)(a3 + 96),
         2,
         *(_BYTE *)(a3 + 74) & 8,
         v14,
         &v17,
         &v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(v15 + 24);
    NtfsAcquireExclusiveScbEx(a1, v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v9 + 176) + 248LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v9 + 176) + 232LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)a1, v9, a2, 0LL);
        v10 = *(_QWORD *)(v9 + 512);
        if ( !*(_QWORD *)(v10 + 88) )
        {
          *(_QWORD *)(v10 + 88) = v9;
          v10 = *(_QWORD *)(v9 + 512);
        }
        *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
        if ( !*(_QWORD *)(v9 + 272) )
          NtfsCreateInternalAttributeStream((__int64)a1, v9, 0, 0, 0LL, 0LL);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v9 + 176), 0);
        v11 = *(_QWORD *)(a3 + 104);
        v16 = v11;
        v12 = v11 + *(_QWORD *)(a3 + 112);
        if ( v11 < 0 || v12 < 0 || v11 > v12 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream((__int64)a1, *(_FILE_OBJECT **)(v9 + 272), v9, &v16, v12, 0);
        *(_QWORD *)(*(_QWORD *)(v9 + 512) + 96LL) = *(_QWORD *)(v9 + 40);
        *(_QWORD *)(*(_QWORD *)(v9 + 512) + 104LL) = *(_QWORD *)(v9 + 32);
        *(_DWORD *)(*(_QWORD *)(v9 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v9 + 512) + 24LL);
        LOBYTE(v8) = (unsigned __int8)NtfsCheckpointCurrentTransaction((__int64)a1);
      }
    }
  }
  a1[48] = 0LL;
  return v8;
}
