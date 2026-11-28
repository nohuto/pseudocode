/*
 * XREFs of ?QueryInterface@CThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E0940
 * Callers:
 *     ?QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180172360 (-QueryInterface@CThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnail::QueryInterface(CThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0A30, a2, a3);
}
