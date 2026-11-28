/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180385CF0
 * Callers:
 *     ?QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013DFA0 (-QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013DFC0 (-QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013DFE0 (-QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRTFPreviewHandler::QueryInterface(CRTFPreviewHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062EA60, a2, a3);
}
