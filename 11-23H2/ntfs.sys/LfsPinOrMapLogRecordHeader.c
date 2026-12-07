/*
 * XREFs of LfsPinOrMapLogRecordHeader
 * Callers:
 *     LfsFindClientNextLsn
 *     LfsFindLogRecord
 *     LfsReadRestartArea
 *     LfsSearchForwardByClient
 * Callees:
 *     LfsPinOrMapData
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        ULONG *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  ULONG v9; // ecx
  unsigned int v10; // ebx
  _QWORD *result; // rax
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+60h] [rbp+8h] BYREF

  v9 = a1[30];
  *((_QWORD *)&v13 + 1) = 0LL;
  v10 = a1[11] & (8 * a2);
  *(_QWORD *)((char *)&v13 + 4) = (unsigned __int64)(a2 << v9) >> ((unsigned __int8)v9 - 3) >> 32;
  LODWORD(v13) = a1[12] & ((unsigned __int64)(a2 << v9) >> ((unsigned __int8)v9 - 3));
  LOBYTE(v12) = 0;
  LfsPinOrMapData((__int64)a1, *(LARGE_INTEGER *)&v13, a1[10], 0, v12, 0, a5, (PVOID *)&v13 + 1, a7, a8);
  result = a6;
  *a6 = *((_QWORD *)&v13 + 1) + v10;
  return result;
}
