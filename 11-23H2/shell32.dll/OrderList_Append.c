/*
 * XREFs of ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z
 * Callees:
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z
 *     ?OrderItem_FreeIconInfo@@YAXPEAUORDERITEM@@@Z
 *     DPA_InsertPtr
 */

__int64 __fastcall OrderList_Append(HDPA hdpa, struct _ITEMID_CHILD *a2, int a3)
{
  struct ORDERITEM *v4; // rax
  struct ORDERITEM *v5; // rbx

  v4 = OrderItem_Create(a2, a3);
  v5 = v4;
  if ( v4 )
  {
    if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v4) != -1 )
    {
      return 1LL;
    }
    OrderItem_FreeIconInfo(v5);
    LocalFree(v5);
  }
  return 0LL;
}
