/*
 * XREFs of ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1802E9234
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x180013C60 (TryToResetToRecommendedApp.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetShouldToastUserAboutAppReset(
        const unsigned __int16 *a1,
        LPCWCH lpString1,
        const unsigned __int16 *a3,
        bool *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  LSTATUS DWORD; // eax
  unsigned int v11[4]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  *a4 = 1;
  if ( lpString1 && *lpString1 && CompareStringOrdinal(lpString1, -1, a3, -1, 1) != 2 )
  {
    v7 = StringCchPrintfW(v12, 260LL, L"%s_%s", lpString1, a1);
    if ( v7 < 0 )
    {
      v8 = 581LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
              v12,
              v11);
    v7 = DWORD;
    if ( DWORD != -2147024894 )
    {
      if ( DWORD < 0 )
      {
        v8 = 591LL;
        goto LABEL_6;
      }
      *a4 = v11[0] != 1;
    }
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
