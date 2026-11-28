/*
 * XREFs of TxfLogFcbInfoRecord @ 0x1C0030288
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     TxfSavepointProcessing @ 0x1C0183370 (TxfSavepointProcessing.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C900 (TxfDoStdInfoLoggingForExpiredHandles.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D03C (TxfAddFileIdentityToLogRec.c)
 */

__int64 __fastcall TxfLogFcbInfoRecord(__int64 a1, int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 *v10; // rbx
  __int64 v11; // r8
  __int16 v12; // dx
  int v13; // ecx
  CLFS_LSN *v14; // rax
  CLFS_LSN v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 result; // rax
  unsigned __int16 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  _OWORD *v21; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  _OWORD v23[11]; // [rsp+80h] [rbp-80h] BYREF

  v21 = v23;
  v20 = 168;
  v22 = 168;
  v19 = 1;
  memset(v23, 0, 0xA8uLL);
  v10 = (__int64 *)(a3 + 320);
  if ( a4 )
  {
    v11 = *v10;
    v12 = 2;
    v13 = DWORD2(v23[9]);
    LOWORD(v23[0]) = 2;
    if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
    {
      v13 = DWORD2(v23[9]) | 1;
      DWORD2(v23[9]) |= 1u;
    }
    v14 = *(CLFS_LSN **)(v11 + 48);
    if ( v14 )
      v15 = v14[5];
    else
      v15 = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)&v23[10] = v15;
    DWORD2(v23[9]) = v13 | 2;
  }
  else
  {
    v12 = v23[0];
  }
  if ( a5 )
    LOWORD(v23[0]) = v12 | 1;
  *(_QWORD *)&v23[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v23[0] + 1) = *(_QWORD *)(a3 + 304);
  DWORD1(v23[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (unsigned int)&v21, (unsigned int)&v19, (unsigned int)&v20, (__int64)&v23[5], a3);
  v16 = *(_OWORD *)(a3 + 144);
  v23[6] = *(_OWORD *)(a3 + 128);
  v17 = *(_OWORD *)(a3 + 160);
  v23[7] = v16;
  *(_QWORD *)&v16 = *(_QWORD *)(a3 + 176);
  v23[8] = v17;
  *(_QWORD *)&v23[9] = v16;
  result = TxfTransWriteLogArray(a2, (unsigned int)&v21, v19, 0, a1, 0, a4, v20 & (unsigned int)-(a4 != 0), a6);
  if ( a4 )
  {
    result = *v10;
    *(_DWORD *)(*v10 + 4) |= 0x8000u;
  }
  return result;
}
