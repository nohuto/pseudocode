/*
 * XREFs of ?OnItemChanged@CSelectionManager@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800EBD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectionManager::OnItemChanged(__int64 a1)
{
  *(_DWORD *)(a1 + 60) = 1;
  return 0LL;
}
