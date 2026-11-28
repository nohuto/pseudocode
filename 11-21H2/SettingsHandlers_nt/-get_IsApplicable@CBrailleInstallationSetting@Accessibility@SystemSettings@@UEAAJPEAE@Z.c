/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18004D130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  char v3; // al
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  EnterCriticalSection(&stru_18033B6F0);
  v3 = HIBYTE(word_18033B6E8);
  v4 = (int)dword_18033B760;
  if ( (int)dword_18033B760 < 0 )
    v3 = 1;
  HIBYTE(word_18033B6E8) = v3;
  LeaveCriticalSection(&stru_18033B6F0);
  if ( v4 < 0 )
  {
    if ( v4 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6B2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    *a2 = HIBYTE(word_18033B768) == 0;
  }
  return 0LL;
}
