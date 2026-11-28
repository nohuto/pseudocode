/*
 * XREFs of ?QueryInterface@CImageData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BE440
 * Callers:
 *     ?QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171B50 (-QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171B70 (-QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171B90 (-QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::QueryInterface(CImageData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E08C0, a2, a3);
}
