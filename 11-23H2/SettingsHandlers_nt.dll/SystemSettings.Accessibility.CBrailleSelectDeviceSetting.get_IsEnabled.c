/*
 * XREFs of ?get_IsEnabled@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        unsigned __int8 *a2)
{
  _WORD *v2; // r8
  __int64 v3; // r9
  __int64 *v4; // rcx
  bool v5; // al
  bool *v6; // r11

  v2 = (_WORD *)((char *)this + 216);
  v3 = *((_QWORD *)this + 29);
  if ( *((_QWORD *)this + 30) >= 8uLL )
  {
    v2 = *(_WORD **)v2;
  }
  v4 = &qword_180383690;
  if ( (unsigned __int64)qword_1803836A8 >= 8 )
  {
    v4 = (__int64 *)qword_180383690;
  }
  v5 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, qword_1803836A0, v2, v3);
  *v6 = !v5;
  return 0LL;
}
