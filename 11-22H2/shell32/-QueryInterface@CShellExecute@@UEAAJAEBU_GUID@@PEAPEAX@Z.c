/*
 * XREFs of ?QueryInterface@CShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180078640
 * Callers:
 *     ?QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A0B0 (-QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A0D0 (-QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A0F0 (-QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A110 (-QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A130 (-QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A150 (-QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A170 (-QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(CShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a2, a3);
}
