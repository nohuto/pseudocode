/*
 * XREFs of TxfRedoZeroUserRange
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsReleaseFcbEx
 *     NtfsZeroRangeInStream
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildTxfStructuresForRecovery
 */

char __fastcall TxfRedoZeroUserRange(_LIST_ENTRY *a1, PRTL_AVL_TABLE *a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  LARGE_INTEGER v11; // rcx
  LONGLONG v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  LARGE_INTEGER v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16.QuadPart = 0LL;
  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  v8 = TxfOpenFileCheckId(
         a1,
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
    v9 = *(_QWORD **)(v15 + 24);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[22] + 256LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[22] + 240LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)a1, (__int64)v9, (__int64)a2, 0LL);
        v10 = v9[64];
        if ( !*(_QWORD *)(v10 + 88) )
        {
          *(_QWORD *)(v10 + 88) = v9;
        }
        *(_DWORD *)(v9[64] + 24LL) = *(_DWORD *)(v9[64] + 24LL);
        if ( !v9[34] )
        {
          NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v9, 0, 0, 0LL, 0LL);
        }
        NtfsReleaseFcbEx((__int64)a1, v9[22], 0);
        v11 = *(LARGE_INTEGER *)(a3 + 104);
        v16 = v11;
        v12 = v11.QuadPart + *(_QWORD *)(a3 + 112);
        if ( v11.QuadPart < 0 || v12 < 0 || v11.QuadPart > v12 )
        {
          ((void (__fastcall __noreturn *)(_QWORD))TxfRaiseBoundsCheckFailure)((LARGE_INTEGER)v11.QuadPart);
        }
        NtfsZeroRangeInStream((__int64)a1, v9[34], (__int64)v9, &v16, v12, 0);
        *(_QWORD *)(v9[64] + 96LL) = v9[5];
        *(_QWORD *)(v9[64] + 104LL) = v9[4];
        *(_DWORD *)(v9[64] + 24LL) = *(_DWORD *)(v9[64] + 24LL);
        LOBYTE(v8) = (unsigned __int8)NtfsCheckpointCurrentTransaction((__int64)a1);
      }
    }
  }
  a1[24].Blink = 0LL;
  return v8;
}
