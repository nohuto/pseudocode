/*
 * XREFs of ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?DPA_FreeOrderItem@@YAHPEAUORDERITEM@@PEAX@Z
 *     ?OrderItem_FreeItem@@YAHPEAX0@Z
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z
 */

void __fastcall OrderItem_Free(LPVOID *a1, int a2)
{
  if ( a2 )
  {
    CoTaskMemFree(*a1);
  }
  OrderItem_FreeIconInfo((struct ORDERITEM *)a1);
  LocalFree(a1);
}
