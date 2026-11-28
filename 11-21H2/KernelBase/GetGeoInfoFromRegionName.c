/*
 * XREFs of GetGeoInfoFromRegionName @ 0x180036E68
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetUserDefaultGeoInfo @ 0x18007B12C (GetUserDefaultGeoInfo.c)
 *     GetGeoInfoEx @ 0x18010FFE0 (GetGeoInfoEx.c)
 *     SetUserGeoName @ 0x180110170 (SetUserGeoName.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 */

__int64 __fastcall GetGeoInfoFromRegionName(LPCWCH lpString1)
{
  int v1; // ebx
  int v2; // edi
  __int64 v3; // r15
  __int64 v5; // rsi
  int v6; // eax

  v1 = 0;
  v2 = dword_180338E80 - 1;
  v3 = qword_180338E88;
  if ( dword_180338E80 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    v5 = (v2 + v1) / 2;
    v6 = CompareStringOrdinal(lpString1, -1, (LPCWCH)(v3 + 12 * v5), -1, 1);
    if ( v6 == 2 )
      break;
    if ( v6 == 1 )
      v2 = v5 - 1;
    else
      v1 = v5 + 1;
    if ( v1 > v2 )
      return 0LL;
  }
  if ( (int)v5 >= dword_180338E90 )
    return 0LL;
  else
    return qword_180338E98 + 104LL * *(unsigned int *)(v3 + 12 * v5 + 8);
}
