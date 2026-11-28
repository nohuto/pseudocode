/*
 * XREFs of ??_G?$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180164340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x418uLL);
  return a1;
}
