/*
 * XREFs of LfsFindClientNextLsn @ 0x1C0156460
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C0156200 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C0159410 (LfsPinOrMapLogRecordHeader.c)
 *     LfsSearchForwardByClient @ 0x1C02A2D84 (LfsSearchForwardByClient.c)
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // r11d
  int v8; // r9d
  char v9; // di
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 30);
  v6 = *(_DWORD *)(a2 + 24);
  v14 = 0LL;
  v8 = v6 - 1;
  if ( v6 != 1 )
  {
    v8 = v6 - 2;
    if ( v6 != 2 )
    {
      if ( v6 == 3 )
      {
        v9 = LfsSearchForwardByClient(a1, a2, &v14, a4);
        if ( !v9 )
          return v9;
        v11 = v14;
        goto LABEL_8;
      }
      return 0;
    }
  }
  v9 = 1;
  v10 = *(_QWORD *)(a2 + 8);
  if ( v6 == 1 )
    v11 = *(_QWORD *)(v10 + 16);
  else
    v11 = *(_QWORD *)(v10 + 8);
  if ( !v11 || v11 < *(_QWORD *)(*(_QWORD *)(a1 + 208) + 160 * v4) || v11 > **(_QWORD **)(a1 + 200) )
    return 0;
  LfsPinOrMapLogRecordHeader(a1, v11, a2 + 8, v8, (__int64)&v13, a2 + 8, a2 + 16, a4);
LABEL_8:
  *a3 = v11;
  return v9;
}
