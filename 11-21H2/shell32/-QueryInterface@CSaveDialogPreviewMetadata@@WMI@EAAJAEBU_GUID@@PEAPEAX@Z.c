/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSaveDialogPreviewMetadata::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CControlPanelCategoryModule::QueryInterface((CFrameModule *)(a1 - 200), a2, a3);
}
