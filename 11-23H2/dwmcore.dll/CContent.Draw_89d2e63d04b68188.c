/*
 * XREFs of ?Draw@CContent@@$4PPPPPPPM@JA@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 */

__int64 __fastcall CContent::Draw(
        __int64 a1,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  return CContent::Draw((CContent *)(a1 - *(int *)(a1 - 4) - 144), a2, a3, a4);
}
