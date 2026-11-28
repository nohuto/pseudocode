/*
 * XREFs of GetFallbackRegionDisplayName @ 0x1800BABB4
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x1800BB0A0 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackRegionDisplayName(__int64 a1)
{
  LANGID UserDefaultUILanguage; // ax
  __int64 v3; // rdx
  unsigned int v4; // eax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  v3 = *(_QWORD *)(a1 + 56);
  if ( (UserDefaultUILanguage & 0x3FF) == 9 )
    v4 = *(_DWORD *)(v3 + 144);
  else
    v4 = *(_DWORD *)(v3 + 148);
  return *(_QWORD *)(a1 + 48) + 2LL * v4;
}
