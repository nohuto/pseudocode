/*
 * XREFs of ??_E?$_Ref_count_obj2@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x180031310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSwitcher>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
