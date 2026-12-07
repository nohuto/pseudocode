/*
 * XREFs of ?AddOcclusionInformation@CShapeTree@@$4PPPPPPPM@A@EAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddOcclusionInformation@CDropShadow@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 */

__int64 __fastcall CShapeTree::AddOcclusionInformation(
        __int64 a1,
        struct COcclusionContext *a2,
        const struct D2D_SIZE_F *a3)
{
  return CDropShadow::AddOcclusionInformation((CDropShadow *)(a1 - *(int *)(a1 - 4)), a2, a3);
}
