/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveDialogPreviewMetadata::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CControlPanelCategoryModule::QueryInterface((CControlPanelCategoryModule *)(a1 - 200), a2, a3);
}
