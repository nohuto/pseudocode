/*
 * XREFs of ?QueryInterface@CBitmap@@$4PPPPPPPM@HI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CWICBitmapWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CBitmap::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CWICBitmapWrapper::QueryInterface((CWICBitmapWrapper *)(a1 - *(int *)(a1 - 4) - 120), a2, a3);
}
