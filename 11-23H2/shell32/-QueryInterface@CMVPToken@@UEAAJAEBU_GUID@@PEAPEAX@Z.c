/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D8C0
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174960 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174980 (-QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801749A0 (-QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801749C0 (-QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801749E0 (-QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E12C0, a2, a3);
}
