/*
 * XREFs of ?QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFSTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFSTransfer::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFSTransfer::QueryInterface((CFSTransfer *)(a1 - 48), a2, a3);
}
