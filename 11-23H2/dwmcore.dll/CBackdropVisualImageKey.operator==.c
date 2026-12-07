/*
 * XREFs of ??8CBackdropVisualImageKey@@QEBA_NAEBV0@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CBackdropVisualImageKey::operator==(_QWORD *a1, _QWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1];
}
