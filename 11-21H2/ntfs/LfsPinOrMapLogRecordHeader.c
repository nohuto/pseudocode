/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C019D2D8
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C0180CA4 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C0183D38 (LfsFindLogRecord.c)
 *     LfsReadRestartArea @ 0x1C019D0BC (LfsReadRestartArea.c)
 *     LfsSearchForwardByClient @ 0x1C029546C (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  _QWORD *result; // rax
  char v12; // [rsp+20h] [rbp-38h]
  char v13; // [rsp+28h] [rbp-30h]
  __int128 v14; // [rsp+60h] [rbp+8h] BYREF

  v9 = a1[30];
  *((_QWORD *)&v14 + 1) = 0LL;
  v10 = a1[11] & (8 * a2);
  *(_QWORD *)((char *)&v14 + 4) = (unsigned __int64)(a2 << v9) >> ((unsigned __int8)v9 - 3) >> 32;
  LODWORD(v14) = a1[12] & ((unsigned __int64)(a2 << v9) >> ((unsigned __int8)v9 - 3));
  v13 = 0;
  v12 = 0;
  LfsPinOrMapData(a1, v14, a1[10], 0LL, v12, v13, a5, (char *)&v14 + 8, a7, a8);
  result = a6;
  *a6 = *((_QWORD *)&v14 + 1) + v10;
  return result;
}
