/*
 * XREFs of ??_E?$_Ref_count_obj2@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x180194100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<SystemSettings::Personalization::SaveCustomThemeHelper>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SystemSettings::Personalization::SaveCustomThemeHelper>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
