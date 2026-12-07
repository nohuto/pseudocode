/*
 * XREFs of ?Present@CVisualCapture@@$4PPPPPPPM@A@EAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Present@CVisualCapture@@UEAAJ_N@Z
 */

__int64 __fastcall CVisualCapture::Present(__int64 a1)
{
  return CVisualCapture::Present((CVisualCapture *)(a1 - *(int *)(a1 - 4)));
}
