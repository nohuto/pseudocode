/*
 * XREFs of ??_E?$_Ref_count_obj2@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x18011C8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItem>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItem>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x278uLL);
  return a1;
}
