/*
 * XREFs of ?QueryInterface@CTravelEntry@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E2050
 * Callers:
 *     ?QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140CA0 (-QueryInterface@CTravelEntry@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140CC0 (-QueryInterface@CTravelEntry@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140CE0 (-QueryInterface@CTravelEntry@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelEntry::QueryInterface(CTravelEntry *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180624520, a2, a3);
}
