/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x1800422CC
 * Callers:
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18004D120 (-get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(_BYTE *a1)
{
  char v2; // al
  int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  EnterCriticalSection(&stru_18033B6F0);
  v2 = HIBYTE(word_18033B6E8);
  v3 = (int)dword_18033B760;
  if ( (int)dword_18033B760 < 0 )
    v2 = 1;
  HIBYTE(word_18033B6E8) = v2;
  LeaveCriticalSection(&stru_18033B6F0);
  if ( v3 < 0 )
  {
    if ( v3 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x734,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v3);
  }
  else
  {
    *a1 = HIBYTE(word_18033B768);
  }
  return 0LL;
}
