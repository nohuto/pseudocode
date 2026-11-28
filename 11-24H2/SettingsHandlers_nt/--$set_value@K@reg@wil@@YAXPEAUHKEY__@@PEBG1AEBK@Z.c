/*
 * XREFs of ??$set_value@K@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBK@Z @ 0x180194244
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x18019B0D8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall wil::reg::set_value<unsigned long>(__int64 a1, const WCHAR *a2, const WCHAR *a3, const void *a4)
{
  int result; // eax
  bool v5; // sf
  int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = RegSetKeyValueW(HKEY_CURRENT_USER, a2, a3, 4u, a4, 4u);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)result,
      lpData);
  return result;
}
