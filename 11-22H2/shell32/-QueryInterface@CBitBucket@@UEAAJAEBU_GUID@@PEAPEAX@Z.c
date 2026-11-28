/*
 * XREFs of ?QueryInterface@CBitBucket@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180078C00
 * Callers:
 *     ?QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173D50 (-QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173D70 (-QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173D90 (-QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173DB0 (-QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173DD0 (-QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173DF0 (-QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173E10 (-QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173E30 (-QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173E50 (-QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(CBitBucket *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806BEA00, a2, a3);
}
