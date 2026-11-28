/*
 * XREFs of ?QueryInterface@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180102850
 * Callers:
 *     ?QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C270 (-QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C290 (-QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C2B0 (-QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::QueryInterface(CShellDispatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625610, a2, a3);
}
