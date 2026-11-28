/*
 * XREFs of GetGeoInfoFromRegionName @ 0x18001F2F4
 * Callers:
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetGeoInfoEx @ 0x180142D10 (GetGeoInfoEx.c)
 *     SetUserGeoName @ 0x180142DB0 (SetUserGeoName.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18001F8D0 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

__int64 __fastcall GetGeoInfoFromRegionName(__int64 a1)
{
  int v1; // ebp
  int v2; // edi
  __int64 v3; // r15
  int v5; // eax
  int v6; // esi
  __int64 v7; // rbx
  int v8; // ecx
  int v9; // eax

  v1 = 0;
  v2 = dword_180376F20 - 1;
  v3 = qword_180376F28;
  if ( dword_180376F20 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    v5 = (v2 + v1) / 2;
    v6 = v5;
    v7 = v3 + 12LL * v5;
    if ( !a1 || !v7 )
    {
      SetLastError_0(0x57u);
      v8 = 0;
      goto LABEL_5;
    }
    v8 = CompareStringOrdinalNullTerminated(a1, v3 + 12LL * v5, 1LL);
    if ( v8 == 2 )
      break;
LABEL_5:
    v9 = v6 - 1;
    if ( v8 != 1 )
      v9 = v2;
    v2 = v9;
    if ( v8 != 1 )
      v1 = v6 + 1;
    if ( v1 > v9 )
      return 0LL;
  }
  if ( v6 >= dword_180376F30 )
    return 0LL;
  return qword_180376F38 + 104LL * *(unsigned int *)(v7 + 8);
}
