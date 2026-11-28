/*
 * XREFs of ??_G?$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x180167B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x48uLL);
  return a1;
}
