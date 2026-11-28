/*
 * XREFs of ?QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenWithMenu::QueryInterface((COpenWithMenu *)(a1 - 32), a2, a3);
}
