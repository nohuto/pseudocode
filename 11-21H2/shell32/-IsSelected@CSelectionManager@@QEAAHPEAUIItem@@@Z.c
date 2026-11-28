/*
 * XREFs of ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x1804ABF4C
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D8200 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1804AD70C (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x180173710 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 */

_BOOL8 __fastcall CSelectionManager::IsSelected(CSelectionManager *this, struct IUnknown *a2)
{
  return (unsigned int)CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
