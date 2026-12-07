/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocHandlerInvoker@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocHandlerInvoker::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocHandlerInvoker::QueryInterface((CAssocHandlerInvoker *)(a1 - 16), a2, a3);
}
