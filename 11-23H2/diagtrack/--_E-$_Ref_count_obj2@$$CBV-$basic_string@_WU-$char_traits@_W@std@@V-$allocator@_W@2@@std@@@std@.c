/*
 * XREFs of ??_E?$_Ref_count_obj2@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@UEAAPEAXI@Z @ 0x1801888D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<std::wstring const>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
