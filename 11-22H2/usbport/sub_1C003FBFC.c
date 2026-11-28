/*
 * XREFs of sub_1C003FBFC @ 0x1C003FBFC
 * Callers:
 *     sub_1C0040750 @ 0x1C0040750 (sub_1C0040750.c)
 * Callees:
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C003FBFC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rsi
  __int64 Pool2; // rax
  __int64 v8; // rbx

  v3 = *(unsigned __int16 *)(a3 + 2);
  if ( (unsigned int)v3 < 9 )
    return 0LL;
  v6 = 0LL;
  Pool2 = ExAllocatePool2(64LL, v3 + 32, 1885500277LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
    *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
    v6 = Pool2;
    *(_QWORD *)(Pool2 + 8) = Pool2 + 32;
    sub_1C001F740((char *)(Pool2 + 32), (char *)a3, v3);
    *(_WORD *)(*(_QWORD *)(v8 + 8) + 2LL) = v3;
    *(_DWORD *)v8 = 1214735939;
  }
  return v6;
}
