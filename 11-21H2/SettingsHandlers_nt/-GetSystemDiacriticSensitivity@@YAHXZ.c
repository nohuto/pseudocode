/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801E96E4
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801E8514 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801EA5F0 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801ECAC8 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 GetSystemDiacriticSensitivity(void)
{
  unsigned int v0; // ebx
  LCID v1; // eax
  int v2; // eax
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  ULONG pcchLanguagesBuffer; // [rsp+48h] [rbp-B8h] BYREF
  ULONG pulNumLanguages; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR LocaleName[88]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszLanguagesBuffer[256]; // [rsp+100h] [rbp+0h] BYREF

  v0 = 0;
  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows Search",
           L"SystemIndexNormalization",
           0x18u,
           0LL,
           &pvData,
           &pcbData) )
    {
      pvData = 1;
      pcchLanguagesBuffer = 256;
      if ( !GetSystemPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
        || !pulNumLanguages
        || ResolveLocaleName(pwszLanguagesBuffer, LocaleName, 85) <= 0 )
      {
        goto LABEL_10;
      }
      v1 = LocaleNameToLCID(LocaleName, 0);
      if ( v1 == 4096 )
      {
        LOWORD(v1) = 127;
        goto LABEL_11;
      }
      if ( !v1 )
LABEL_10:
        LOWORD(v1) = GetSystemDefaultLCID();
LABEL_11:
      while ( v0 < 0x44 )
      {
        if ( (_WORD)v1 == word_1802D3DC0[v0] )
        {
          v2 = pvData | 2;
          pvData |= 2u;
          goto LABEL_16;
        }
        ++v0;
      }
    }
    v2 = pvData;
LABEL_16:
    g_dwNormalization = v2;
    g_dwTicksNormalization = GetTickCount();
  }
  return (g_dwNormalization >> 1) & 1;
}
