/*
 * XREFs of LfsFindClientNextLsn @ 0x1C0180CA4
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C019D2D8 (LfsPinOrMapLogRecordHeader.c)
 *     LfsSearchForwardByClient @ 0x1C029546C (LfsSearchForwardByClient.c)
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // r10
  int v7; // eax
  _QWORD *v8; // r10
  char v9; // di
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 30);
  v13 = 0LL;
  v6 = 5 * v4;
  v7 = *(_DWORD *)(a2 + 24);
  v8 = (_QWORD *)(*(_QWORD *)(a1 + 208) + 32 * v6);
  if ( v7 <= 0 )
    return 0;
  if ( v7 > 2 )
  {
    if ( v7 == 3 )
    {
      v9 = LfsSearchForwardByClient(a1, a2, &v13);
      if ( !v9 )
        return v9;
      v11 = v13;
      goto LABEL_9;
    }
    return 0;
  }
  v9 = 1;
  v10 = *(_QWORD *)(a2 + 8);
  if ( v7 == 1 )
    v11 = *(_QWORD *)(v10 + 16);
  else
    v11 = *(_QWORD *)(v10 + 8);
  if ( !v11 || v11 < *v8 || v11 > **(_QWORD **)(a1 + 200) )
    return 0;
  LfsPinOrMapLogRecordHeader(a1, v11, a2 + 8, a4, (__int64)&v13, a2 + 8, a2 + 16, a4);
LABEL_9:
  *a3 = v11;
  return v9;
}
