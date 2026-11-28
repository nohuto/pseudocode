/*
 * XREFs of ??_G?$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800E71B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioStateModelDef>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioStateModelDef>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x68uLL);
  return a1;
}
