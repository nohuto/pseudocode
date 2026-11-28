/*
 * XREFs of ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18004D1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        unsigned __int8 *a2)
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
        (void *)0x786,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v4);
  }
  else if ( (__int64)(*((_QWORD *)&xmmword_18033B7B0 + 1) - xmmword_18033B7B0) >> 7 )
  {
    *a2 = 1;
  }
  return 0LL;
}
