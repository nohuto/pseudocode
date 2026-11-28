/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041E0E0
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174410 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174430 (-QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174450 (-QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174470 (-QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174490 (-QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1200, a2, a3);
}
