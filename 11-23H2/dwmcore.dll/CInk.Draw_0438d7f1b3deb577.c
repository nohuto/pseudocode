/*
 * XREFs of ?Draw@CInk@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 */

__int64 __fastcall CInk::Draw(
        __int64 a1,
        struct CD3DDevice **a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  return CInk::Draw((CInk *)(a1 - *(int *)(a1 - 4)), a2, a3, a4);
}
