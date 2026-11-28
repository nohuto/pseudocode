/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801085B0
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134F50 (-QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134F70 (-QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134F90 (-QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CControlPanelCategoryModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  return CFrameModule::QueryInterface(this, riid, ppv);
}
