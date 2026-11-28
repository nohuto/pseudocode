/*
 * XREFs of ?QueryInterface@CCategoryEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FCF90
 * Callers:
 *     ?QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AEA0 (-QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AEC0 (-QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AEE0 (-QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AF00 (-QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryEnum::QueryInterface(CCategoryEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E530, a2, a3);
}
