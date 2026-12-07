/*
 * XREFs of UpdateCheckpoint
 * Callers:
 *     _GetWindowPlacement
 *     WPUpdateCheckPointSettings
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 * Callees:
 *     __security_check_cookie
 *     CkptRestore
 *     GetRect
 */

RECT *__fastcall UpdateCheckpoint(struct tagWND *a1)
{
  RECT rcSrc1; // [rsp+20h] [rbp-28h] BYREF

  rcSrc1 = 0LL;
  GetRect(a1, (__int64)&rcSrc1, 66);
  return CkptRestore(a1, &rcSrc1);
}
