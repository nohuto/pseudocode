/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039CDE0
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013F200 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062EE60, a2, a3);
}
