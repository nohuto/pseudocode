/*
 * XREFs of ?CreateInnerObject@CControlPanelCategoryModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180519D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryModule::CreateInnerObject(
        CControlPanelCategoryModule *this,
        struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CControlPanelCategoryModuleInner,&unsigned short const near * const g_szControlPanelCategoryModuleInner>((void **)a2);
}
