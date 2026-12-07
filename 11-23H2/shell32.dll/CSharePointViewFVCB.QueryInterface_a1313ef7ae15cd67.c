/*
 * XREFs of ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolderViewCB@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointViewFVCB::QueryInterface(CSharePointViewFVCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a2, a3);
}
