/*
 * XREFs of sub_1800E6C14 @ 0x1800E6C14
 * Callers:
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180069000 (RegSetValueExA.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 */

bool __fastcall sub_1800E6C14(__int64 a1)
{
  bool v2; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 8) )
    return 0;
  sub_1800E5490(&hKey);
  v2 = RegSetValueExA(
         hKey,
         "data",
         0,
         3u,
         *(const BYTE **)(a1 + 16),
         8 * ((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3)) == 0;
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
