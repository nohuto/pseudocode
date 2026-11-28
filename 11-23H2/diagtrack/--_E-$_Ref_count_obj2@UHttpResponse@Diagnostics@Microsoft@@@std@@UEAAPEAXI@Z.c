/*
 * XREFs of ??_E?$_Ref_count_obj2@UHttpResponse@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180111990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::HttpResponse>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::HttpResponse>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0xB0uLL);
  return a1;
}
