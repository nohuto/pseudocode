/*
 * XREFs of ??_G?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@UEAAPEAXI@Z @ 0x1801185B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<DragTrayShellHostHandler>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<DragTrayShellHostHandler>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
