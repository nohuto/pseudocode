/*
 * XREFs of sub_1800E6C9C @ 0x1800E6C9C
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegSetValueExA @ 0x180069000 (RegSetValueExA.c)
 *     sub_1800E5490 @ 0x1800E5490 (sub_1800E5490.c)
 */

bool __fastcall sub_1800E6C9C(__int64 a1)
{
  bool v2; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  sub_1800E5490(&hKey);
  Data = a1;
  v2 = RegSetValueExA(hKey, "timestamp", 0, 3u, (const BYTE *)&Data, 8u) == 0;
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
