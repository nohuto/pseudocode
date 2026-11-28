/*
 * XREFs of sub_18002B0BC @ 0x18002B0BC
 * Callers:
 *     GetSystemMetadataPathForPackage_0 @ 0x180019F40 (GetSystemMetadataPathForPackage_0.c)
 *     GetAppModelVersion @ 0x18015E950 (GetAppModelVersion.c)
 *     GetSystemMetadataPath_0 @ 0x180162A24 (GetSystemMetadataPath_0.c)
 * Callees:
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_18002B0BC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  v7 = sub_18002B174(a1, a2);
  if ( v7 < 0 )
    goto LABEL_4;
  v10 = 0;
  v9 = 0LL;
  v7 = sub_18002BF94(&hKey, a4, -1LL, &v9, 0LL);
  if ( v7 < 0 )
  {
    sub_180088AD4(&v9);
LABEL_4:
    sub_180085744(&hKey);
    return (unsigned int)v7;
  }
  *a6 = *((_QWORD *)&v9 + 1);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return 0LL;
}
