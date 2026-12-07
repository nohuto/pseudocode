/*
 * XREFs of ?AddOcclusionInformation@CCompositionSurfaceBitmap@@$4PPPPPPPM@A@EAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 */

__int64 __fastcall CCompositionSurfaceBitmap::AddOcclusionInformation(
        __int64 a1,
        struct COcclusionContext *a2,
        struct D2D_SIZE_F *a3)
{
  return CCompositionSurfaceBitmap::AddOcclusionInformation(
           (const struct CCompositionSurfaceInfo **)(a1 - *(int *)(a1 - 4)),
           a2,
           a3);
}
