/*
 * XREFs of TxfLogFcbInfoRecord
 * Callers:
 *     NtfsCommonCleanup
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfOpenFileProcessing
 *     TxfSavepointProcessing
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfTransWriteLogArray
 */

ULONGLONG __fastcall TxfLogFcbInfoRecord(__int64 a1, LONGLONG a2, __int64 a3, int a4, int a5, NTSTATUS *a6)
{
  ULONGLONG *v10; // rbx
  ULONGLONG v11; // r8
  __int16 v12; // dx
  int v13; // ecx
  __int64 v14; // rax
  ULONGLONG Internal; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  ULONGLONG result; // rax
  unsigned __int16 v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-ACh] BYREF
  CLFS_WRITE_ENTRY v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v22[11]; // [rsp+80h] [rbp-80h] BYREF

  v21[0].Buffer = v22;
  v20 = 168;
  v21[0].ByteLength = 168;
  v19[0] = 1;
  memset(v22, 0, 0xA8uLL);
  v10 = (ULONGLONG *)(a3 + 328);
  if ( a4 )
  {
    v11 = *v10;
    v12 = 2;
    v13 = DWORD2(v22[9]);
    LOWORD(v22[0]) = 2;
    if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
    {
      v13 = DWORD2(v22[9]) | 1;
      DWORD2(v22[9]) |= 1u;
    }
    v14 = *(_QWORD *)(v11 + 48);
    if ( v14 )
    {
      Internal = *(_QWORD *)(v14 + 40);
    }
    else
    {
      Internal = CLFS_LSN_INVALID_EXT.Internal;
    }
    *(_QWORD *)&v22[10] = Internal;
    DWORD2(v22[9]) = v13 | 2;
  }
  else
  {
    v12 = v22[0];
  }
  if ( a5 )
  {
    LOWORD(v22[0]) = v12 | 1;
  }
  *(_QWORD *)&v22[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v22[0] + 1) = *(_QWORD *)(a3 + 312);
  DWORD1(v22[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (__int64)v21, v19, &v20, (__int64)&v22[5], (_QWORD *)a3);
  v16 = *(_OWORD *)(a3 + 144);
  v22[6] = *(_OWORD *)(a3 + 128);
  v17 = *(_OWORD *)(a3 + 160);
  v22[7] = v16;
  *(_QWORD *)&v16 = *(_QWORD *)(a3 + 176);
  v22[8] = v17;
  *(_QWORD *)&v22[9] = v16;
  result = TxfTransWriteLogArray(a2, v21, v19[0], 0, a1, 0, a4, a4 != 0 ? v20 : 0, a6);
  if ( a4 )
  {
    result = *v10;
    *(_DWORD *)(*v10 + 4) |= 0x8000u;
  }
  return result;
}
