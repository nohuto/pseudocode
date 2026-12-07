/*
 * XREFs of ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 * Callers:
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     IsEqualGUID
 */

__int64 __fastcall CCommandModuleInner::_CreateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element **a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  __int64 v7; // rdx
  const struct _ITEMID_CHILD *v8; // r8
  struct _GUID *v9; // r9
  IUnknown **v10; // r10
  IUnknown *v11; // r11

  if ( IsEqualGUID(a4, UICID_ViewControl) )
  {
    return CCommandModuleInner::_CreateCustomElement(v10, v7, (struct DirectUI::Element *)a5, &v9->Data1, a7);
  }
  else
  {
    return CCommandModuleInner::_CreateSplitButton(v10, v11, v8, v9, (struct DirectUI::Element *)a5, a6, a7);
  }
}
