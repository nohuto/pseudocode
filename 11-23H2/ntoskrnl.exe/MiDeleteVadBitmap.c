/*
 * XREFs of MiDeleteVadBitmap
 * Callers:
 *     MiDeleteFinalPageTables
 * Callees:
 *     KeBugCheckEx
 *     MiDeletePagablePteRange
 *     MiGetProcessPartition
 *     MiHyperSpaceSize
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnFullProcessCommitment
 *     MiUpdateChargedWsles
 *     PdcCreateWatchdogAroundClientCall
 */

__int64 __fastcall MiDeleteVadBitmap(_QWORD *BugCheckParameter2)
{
  ULONG_PTR v1; // r9
  __int64 result; // rax
  _QWORD *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // r10
  __int64 v9; // rbp
  __int64 ProcessPartition; // rax
  __int64 v11; // r9
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // r8
  ULONG_PTR v17; // rdi
  unsigned __int64 v18; // rdi
  __int64 v19; // r8
  unsigned __int64 v20; // r8
  _OWORD v21[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+70h] [rbp-28h]

  v1 = BugCheckParameter2[158];
  result = 0LL;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  if ( v1 )
  {
    KeBugCheckEx(0x1Au, 0x3455uLL, (ULONG_PTR)BugCheckParameter2, v1, 0LL);
  }
  v4 = (_QWORD *)BugCheckParameter2[210];
  if ( v4 )
  {
    v5 = v4[34];
    v6 = MiHyperSpaceSize();
    MiDeletePagablePteRange((__int64)(BugCheckParameter2 + 208), 0x11u, v7, v8, v6 + v8 - 1, 0, 0, v21);
    v9 = *((_QWORD *)&v21[0] + 1);
    ProcessPartition = MiGetProcessPartition((__int64)BugCheckParameter2);
    v12 = v4[36] + v5;
    v13 = v4 + 76;
    v14 = 0LL;
    v15 = ProcessPartition;
    v16 = 2LL;
    do
    {
      v14 += *v13++;
      --v16;
    }
    while ( v16 );
    v17 = v14 + v12;
    if ( v17 )
    {
      MiReturnFullProcessCharges((ULONG_PTR)BugCheckParameter2, v17);
    }
    v18 = v17 - v9;
    if ( v18 )
    {
      MiReturnCommit(v15, v18, v16, v11);
    }
    result = PdcCreateWatchdogAroundClientCall(v14, v13, v16, v11);
    v19 = BugCheckParameter2[238];
    if ( v19 )
    {
      MiUpdateChargedWsles((__int64)(BugCheckParameter2 + 208), -v19);
      return MiReturnFullProcessCommitment((ULONG_PTR)BugCheckParameter2, v20);
    }
  }
  return result;
}
