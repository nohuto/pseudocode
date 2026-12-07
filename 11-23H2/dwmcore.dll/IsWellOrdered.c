/*
 * XREFs of ?IsWellOrdered@@YA_NAEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?Area@@YAMAEBUD2D_RECT_F@@@Z
 *     ?SetOcclusionRect@CDropShadow@@QEAAXAEBUD2D_RECT_F@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsWellOrdered(const struct D2D_RECT_F *a1)
{
  return a1->right >= a1->left && a1->bottom >= a1->top;
}
