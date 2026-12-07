/*
 * XREFs of ?GetStats@CLegacyRenderTarget@@$4PPPPPPPM@A@EAA_NPEAUtagCOMPOSITION_TARGET_STATS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStats@CLegacyRenderTarget@@UEAA_NPEAUtagCOMPOSITION_TARGET_STATS@@@Z
 */

char __fastcall CLegacyRenderTarget::GetStats(__int64 a1, struct tagCOMPOSITION_TARGET_STATS *a2)
{
  return CLegacyRenderTarget::GetStats((CLegacyRenderTarget *)(a1 - *(int *)(a1 - 4)), a2);
}
