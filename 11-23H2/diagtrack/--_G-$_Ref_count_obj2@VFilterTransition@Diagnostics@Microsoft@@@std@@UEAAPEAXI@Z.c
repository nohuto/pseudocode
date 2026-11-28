/*
 * XREFs of ??_G?$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180104B10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x80uLL);
  return a1;
}
