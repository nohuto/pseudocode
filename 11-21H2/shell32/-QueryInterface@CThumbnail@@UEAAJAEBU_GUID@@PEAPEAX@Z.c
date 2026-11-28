/*
 * XREFs of ?QueryInterface@CThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180359D40
 * Callers:
 *     ?QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CBA0 (-QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnail::QueryInterface(CThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E7D0, a2, a3);
}
