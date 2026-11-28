/*
 * XREFs of GetGeoInfoFromRegionName @ 0x180057AF0
 * Callers:
 *     SetUserGeoName @ 0x1800568B0 (SetUserGeoName.c)
 *     GetGeoInfoEx @ 0x180057570 (GetGeoInfoEx.c)
 *     GetUserDefaultGeoInfo @ 0x180057760 (GetUserDefaultGeoInfo.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 */

__int64 __fastcall GetGeoInfoFromRegionName(unsigned __int16 *a1)
{
  int v1; // ebx
  __int64 v2; // r15
  int i; // edi
  int v5; // eax
  int v6; // ebp
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // eax

  v1 = 0;
  v2 = qword_1803B4088;
  for ( i = dword_1803B4080 - 1; v1 <= i; i = v9 )
  {
    v5 = (i + v1) / 2;
    v6 = v5;
    v7 = v2 + 12LL * v5;
    if ( a1 && v7 )
    {
      v8 = CompareStringOrdinalNullTerminated(a1, (unsigned __int16 *)(v2 + 12LL * v5), 1);
      if ( v8 == 2 )
      {
        if ( v6 < dword_1803B4090 )
          return qword_1803B4098 + 104LL * *(unsigned int *)(v7 + 8);
        return 0LL;
      }
    }
    else
    {
      SetLastError_0(0x57u);
      v8 = 0;
    }
    if ( v8 != 1 )
      v1 = v6 + 1;
    v9 = v6 - 1;
    if ( v8 != 1 )
      v9 = i;
  }
  return 0LL;
}
