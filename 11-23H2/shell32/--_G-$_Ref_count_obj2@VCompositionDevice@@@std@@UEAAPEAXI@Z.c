/*
 * XREFs of ??_G?$_Ref_count_obj2@VCompositionDevice@@@std@@UEAAPEAXI@Z @ 0x1801602C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<CompositionDevice>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<CompositionDevice>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
