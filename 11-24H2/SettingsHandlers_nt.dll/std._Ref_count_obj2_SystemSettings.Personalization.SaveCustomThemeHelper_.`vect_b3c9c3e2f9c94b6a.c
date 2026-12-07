/*
 * XREFs of ??_E?$_Ref_count_obj2@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall std::_Ref_count_obj2<SystemSettings::Personalization::SaveCustomThemeHelper>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SystemSettings::Personalization::SaveCustomThemeHelper>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
