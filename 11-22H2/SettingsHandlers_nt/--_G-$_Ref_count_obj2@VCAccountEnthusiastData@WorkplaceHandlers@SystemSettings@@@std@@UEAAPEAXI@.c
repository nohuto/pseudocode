/*
 * XREFs of ??_G?$_Ref_count_obj2@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x18019E130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
