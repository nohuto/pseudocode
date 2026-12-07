/*
 * XREFs of UntrapAppContainerRenderingWrap
 * Callers:
 *     NtGdiBitBltInternal
 * Callees:
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 */

void __fastcall UntrapAppContainerRenderingWrap(HDC *a1, HSURF *a2, HSURF *a3, const unsigned int *a4)
{
  UntrapAppContainerRenderingWorker(a1, a2, a3, a4);
}
