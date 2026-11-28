/*
 * XREFs of ?QueryInterface@CCategoryEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180350BF0
 * Callers:
 *     ?QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EAD0 (-QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EAF0 (-QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EB10 (-QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EB30 (-QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryEnum::QueryInterface(CCategoryEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E00B0, a2, a3);
}
