/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180090FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        unsigned __int8 *a2)
{
  _WORD *v2; // r8
  __int64 v3; // r9
  __int128 *v4; // rcx
  char v5; // al
  _BYTE *v6; // r10

  v2 = (_WORD *)((char *)this + 216);
  v3 = *((_QWORD *)this + 29);
  if ( *((_QWORD *)this + 30) > 7uLL )
    v2 = *(_WORD **)v2;
  v4 = &xmmword_180409750;
  if ( (unsigned __int64)qword_180409768 > 7 )
    v4 = (__int128 *)xmmword_180409750;
  v5 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, qword_180409760, v2, v3);
  *v6 = v5 ^ 1;
  return 0LL;
}
