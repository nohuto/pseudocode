/*
 * XREFs of ?Release@CSecondarySysmemBitmap@@$4PPPPPPPM@JA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSecondarySysmemBitmap@@UEAAKXZ
 */

__int64 __fastcall CSecondarySysmemBitmap::Release(__int64 a1)
{
  return CSecondarySysmemBitmap::Release((CSecondarySysmemBitmap *)(a1 - *(int *)(a1 - 4) - 144));
}
