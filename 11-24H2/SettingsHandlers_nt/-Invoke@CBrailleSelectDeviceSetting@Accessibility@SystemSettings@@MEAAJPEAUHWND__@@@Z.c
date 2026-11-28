/*
 * XREFs of ?Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180088120
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E370 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        HWND a2)
{
  char *v2; // r10
  _WORD *v3; // r8
  __int128 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r10
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 216;
  v3 = (_WORD *)((char *)this + 216);
  if ( *((_QWORD *)this + 30) > 7uLL )
    v3 = *(_WORD **)v2;
  v4 = &xmmword_180409750;
  if ( (unsigned __int64)qword_180409768 > 7 )
    v4 = (__int128 *)xmmword_180409750;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, qword_180409760, v3, *((_QWORD *)v2 + 2)) )
  {
    updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v5, v6);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3231LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)updated);
  }
  return 0LL;
}
