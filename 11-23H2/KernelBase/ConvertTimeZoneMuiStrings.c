/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x18000D080
 * Callers:
 *     GetTimeZoneInformationForYear @ 0x18000BD50 (GetTimeZoneInformationForYear.c)
 *     GetDynamicTimeZoneInformation @ 0x18000C130 (GetDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformation @ 0x18000C300 (GetTimeZoneInformation.c)
 *     EnumDynamicTimeZoneInformation @ 0x1800F75A0 (EnumDynamicTimeZoneInformation.c)
 * Callees:
 *     FindTimeZoneCache @ 0x18000CD7C (FindTimeZoneCache.c)
 *     ConvertTimeZoneMuiString @ 0x18000D270 (ConvertTimeZoneMuiString.c)
 *     GetUserDefaultUILanguage @ 0x18000D560 (GetUserDefaultUILanguage.c)
 *     StoreTimeZoneCache @ 0x18000D7C4 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiStrings(__int64 a1, wchar_t *a2, wchar_t *a3)
{
  wchar_t *v3; // r14
  wchar_t *v4; // rdi
  int v6; // esi
  int v7; // r12d
  int v8; // r15d
  wchar_t *v9; // rcx
  int v10; // edx
  int v11; // eax
  wchar_t *v12; // rax
  int v13; // edx
  int v14; // ecx
  LANGID UserDefaultUILanguage; // [rsp+20h] [rbp-E0h]
  _QWORD v18[8]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Source[32]; // [rsp+72h] [rbp-8Eh] BYREF
  wchar_t v20[32]; // [rsp+B2h] [rbp-4Eh] BYREF
  wchar_t v21[127]; // [rsp+F2h] [rbp-Eh] BYREF

  v3 = (wchar_t *)(a1 + 4);
  v4 = (wchar_t *)(a1 + 88);
  UserDefaultUILanguage = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( *(_WORD *)(a1 + 4) == 64 || *v4 == 64 )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
      goto LABEL_15;
    v6 = 1;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    LOWORD(v18[0]) = UserDefaultUILanguage;
    if ( !(unsigned int)FindTimeZoneCache(0, v18) )
      goto LABEL_15;
    v9 = v3;
    do
    {
      v10 = *(wchar_t *)((char *)v9 + (char *)v18 + 2 - (char *)v3);
      v11 = *v9 - v10;
      if ( v11 )
        break;
      ++v9;
    }
    while ( v10 );
    if ( !v11 )
    {
      wcscpy_s(a2, 0x20uLL, Source);
      v7 = 1;
    }
    v12 = v4;
    do
    {
      v13 = *(wchar_t *)((char *)v12 + (char *)v20 - (char *)v4);
      v14 = *v12 - v13;
      if ( v14 )
        break;
      ++v12;
    }
    while ( v13 );
    if ( !v14 )
    {
      LODWORD(v12) = wcscpy_s(a3, 0x20uLL, v21);
      v8 = 1;
    }
    if ( !v7 )
LABEL_15:
      LODWORD(v12) = ConvertTimeZoneMuiString(v3, a2);
    if ( !v8 )
      LODWORD(v12) = ConvertTimeZoneMuiString(v4, a3);
    if ( v6 && (!v7 || !v8) )
    {
      LOWORD(v18[0]) = UserDefaultUILanguage;
      wcscpy_s((wchar_t *)v18 + 1, 0x20uLL, v3);
      wcscpy_s(Source, 0x20uLL, a2);
      wcscpy_s(v20, 0x20uLL, v4);
      wcscpy_s(v21, 0x20uLL, a3);
      LODWORD(v12) = StoreTimeZoneCache(0LL, v18);
    }
  }
  else
  {
    wcscpy_s(a2, 0x20uLL, (const wchar_t *)(a1 + 4));
    LODWORD(v12) = wcscpy_s(a3, 0x20uLL, v4);
  }
  return (int)v12;
}
