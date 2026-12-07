/*
 * XREFs of ?GetDesktopTree@CHolographicInteropTarget@@UEBAJPEAPEAVCDesktopTree@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultDesktopTree@CHolographicManager@@QEBAJPEAPEAVCDesktopTree@@@Z
 */

__int64 __fastcall CHolographicInteropTarget::GetDesktopTree(RTL_SRWLOCK **this, struct CDesktopTree **a2)
{
  return CHolographicManager::GetDefaultDesktopTree(this[3], a2);
}
