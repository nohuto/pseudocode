/*
 * XREFs of ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 */

_BOOL8 __fastcall CSelectionManager::IsSelected(CSelectionManager *this, struct IUnknown *a2)
{
  return (unsigned int)CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
