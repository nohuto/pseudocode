/*
 * XREFs of ?QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMVPToken::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMVPToken::QueryInterface((CMVPToken *)(a1 - 32), a2, a3);
}
