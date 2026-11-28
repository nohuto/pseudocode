/*
 * XREFs of LfsSearchForwardByClient @ 0x1C02A2BE4
 * Callers:
 *     LfsFindClientNextLsn @ 0x1C0156520 (LfsFindClientNextLsn.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C01594D0 (LfsPinOrMapLogRecordHeader.c)
 *     LfsFindNextLsn @ 0x1C01E047C (LfsFindNextLsn.c)
 */

char __fastcall LfsSearchForwardByClient(unsigned int *a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  __int64 v8; // rdx
  char v9; // si
  __int64 v10; // r8
  __int64 v11; // r9
  signed __int64 v12; // rbx
  PVOID Bcb; // [rsp+40h] [rbp-38h] BYREF
  signed __int64 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF

  v15 = 0LL;
  v8 = *(_QWORD *)(a2 + 8);
  v16 = v8;
  Bcb = 0LL;
  v9 = 0;
  while ( LfsFindNextLsn((__int64)a1, v8, &v15, a4) )
  {
    v17 = 0;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v12 = v15;
    LfsPinOrMapLogRecordHeader(a1, v15, v10, v11, (__int64)&v17, &v16, (__int64)&Bcb, (__int64)a4);
    v8 = v16;
    if ( *(_WORD *)(v16 + 28) == *(_WORD *)(a2 + 28)
      && *(_WORD *)(v16 + 30) == *(_WORD *)(a2 + 30)
      && *(_DWORD *)(v16 + 32) == 1 )
    {
      *(_QWORD *)(a2 + 8) = v16;
      *(_QWORD *)(a2 + 16) = Bcb;
      Bcb = 0LL;
      v9 = 1;
      *a3 = v12;
      break;
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v9;
}
