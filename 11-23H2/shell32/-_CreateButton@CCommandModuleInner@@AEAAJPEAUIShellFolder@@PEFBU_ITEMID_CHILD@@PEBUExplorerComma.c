/*
 * XREFs of ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1804517E8
 * Callers:
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180452720 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180452D00 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

int __fastcall CCommandModuleInner::_CreateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const GUID *a4,
        struct DirectUI::Element **a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  unsigned int v7; // edx
  const struct _ITEMID_CHILD *v8; // r8
  unsigned int *v9; // r9
  CCommandModuleInner *v10; // r10
  struct IShellFolder *v11; // r11

  if ( IsEqualGUID(a4, &UICID_ViewControl) )
    return CCommandModuleInner::_CreateCustomElement(v10, v7, (struct DirectUI::Element *)a5, v9, a7);
  else
    return CCommandModuleInner::_CreateSplitButton(
             v10,
             v11,
             v8,
             (const struct ExplorerCommandItem *)v9,
             (struct DirectUI::Element *)a5,
             a6,
             a7);
}
