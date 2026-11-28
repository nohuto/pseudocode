/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1803F496C
 * Callers:
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$4 @ 0x1803F4315 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$4.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1801B8BEC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)a1);
}
