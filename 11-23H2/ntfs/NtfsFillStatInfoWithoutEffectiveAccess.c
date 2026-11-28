/*
 * XREFs of NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01DB902
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01DB9E6 (NtfsFillStatLxInfo.c)
 * Callees:
 *     TxfGetCurrentFileInfo @ 0x1C00F1590 (TxfGetCurrentFileInfo.c)
 *     NtfsGetFileAttributesForScb @ 0x1C015A4A4 (NtfsGetFileAttributesForScb.c)
 *     NtfsGetFileLinkCount @ 0x1C01DBAEE (NtfsGetFileLinkCount.c)
 *     NtfsGetFileSizes @ 0x1C01DBB18 (NtfsGetFileSizes.c)
 */

__int64 __fastcall NtfsFillStatInfoWithoutEffectiveAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF

  v13 = 0LL;
  *(_QWORD *)a2 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a3 + 192);
  *(_QWORD *)(a2 + 8) = *a5;
  *(_QWORD *)(a2 + 24) = a5[1];
  *(_QWORD *)(a2 + 32) = a5[2];
  *(_DWORD *)(a2 + 56) = NtfsGetFileAttributesForScb(a4, (__int64)a5);
  *(_DWORD *)(a2 + 64) = NtfsGetFileLinkCount(a1, a3, a7);
  NtfsGetFileSizes(a1, a4, a8, &v13);
  *(_OWORD *)(a2 + 40) = v13;
  result = 0LL;
  if ( (*(_DWORD *)(a2 + 56) & 0x400) != 0 )
    result = TxfGetCurrentFileInfo(a1, a3, 0, 0, 0LL);
  *(_DWORD *)(a2 + 60) = result;
  return result;
}
