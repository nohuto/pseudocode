/*
 * XREFs of ?QueryInterface@CImageFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BDC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageFactory::QueryInterface(CImageFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0960, a2, a3);
}
