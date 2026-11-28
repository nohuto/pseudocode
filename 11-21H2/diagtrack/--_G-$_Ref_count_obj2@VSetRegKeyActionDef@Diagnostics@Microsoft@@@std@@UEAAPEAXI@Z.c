/*
 * XREFs of ??_G?$_Ref_count_obj2@VSetRegKeyActionDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x18023D2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::SetRegKeyActionDef>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SetRegKeyActionDef>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
