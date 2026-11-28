/*
 * XREFs of sub_1800E4BC8 @ 0x1800E4BC8
 * Callers:
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 *     sub_1800E2E8C @ 0x1800E2E8C (sub_1800E2E8C.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     sub_1800E45FC @ 0x1800E45FC (sub_1800E45FC.c)
 */

char __fastcall sub_1800E4BC8(__int64 a1, __int64 a2, __int64 a3, BYTE *a4)
{
  __int128 v4; // xmm0
  unsigned int v6; // edx
  char result; // al
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_OWORD *)(a2 + 12);
  v6 = *(_DWORD *)(a2 + 8);
  v8 = v4;
  result = sub_1800E45FC(a1 + 32, v6, &v8, a3, a4);
  if ( !result )
    *(_DWORD *)(a2 + 60) |= 0x40000u;
  return result;
}
