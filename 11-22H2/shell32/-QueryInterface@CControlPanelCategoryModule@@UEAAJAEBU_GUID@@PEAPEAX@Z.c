/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180416900
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169410 (-QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169430 (-QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169450 (-QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CControlPanelCategoryModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  return CFrameModule::QueryInterface(this, riid, ppv);
}
