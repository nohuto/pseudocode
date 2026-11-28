/*
 * XREFs of ??1CConfirmConflictItem@@QEAA@XZ @ 0x180259B80
 * Callers:
 *     _CConfirmConflictItem::s_Duplicate_::_1_::dtor$0 @ 0x1804AC8AD (_CConfirmConflictItem--s_Duplicate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CConfirmConflictItem::~CConfirmConflictItem(CConfirmConflictItem *this)
{
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(this);
}
