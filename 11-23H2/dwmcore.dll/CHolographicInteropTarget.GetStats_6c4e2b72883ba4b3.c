/*
 * XREFs of ?GetStats@CHolographicInteropTarget@@$4PPPPPPPM@A@EAA_NPEAUtagCOMPOSITION_TARGET_STATS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStats@CHolographicInteropTarget@@UEAA_NPEAUtagCOMPOSITION_TARGET_STATS@@@Z
 */

char __fastcall CHolographicInteropTarget::GetStats(__int64 a1, struct tagCOMPOSITION_TARGET_STATS *a2)
{
  return CHolographicInteropTarget::GetStats((CHolographicInteropTarget *)(a1 - *(int *)(a1 - 4)), a2);
}
