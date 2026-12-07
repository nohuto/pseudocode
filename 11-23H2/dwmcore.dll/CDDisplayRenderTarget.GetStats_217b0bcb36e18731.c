/*
 * XREFs of ?GetStats@CDDisplayRenderTarget@@$4PPPPPPPM@A@EAA_NPEAUtagCOMPOSITION_TARGET_STATS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStats@CDDisplayRenderTarget@@UEAA_NPEAUtagCOMPOSITION_TARGET_STATS@@@Z
 */

char __fastcall CDDisplayRenderTarget::GetStats(__int64 a1, struct tagCOMPOSITION_TARGET_STATS *a2)
{
  return CDDisplayRenderTarget::GetStats((struct IOverlaySwapChain **)(a1 - *(int *)(a1 - 4)), a2);
}
