/*
 * XREFs of ?QueryInterface@CAPOWrapperClient@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAPOWrapperClient@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAPOWrapperClient::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAPOWrapperClient::QueryInterface((CAPOWrapperClient *)(a1 - 16), a2, a3);
}
