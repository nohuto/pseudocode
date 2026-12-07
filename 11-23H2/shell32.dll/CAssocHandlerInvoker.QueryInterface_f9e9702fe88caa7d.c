/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandlerInvoker::QueryInterface(CAssocHandlerInvoker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180709DF0, a2, a3);
}
