/*
 * XREFs of _PostQuitMessage
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     IPostQuitMessage
 */

__int64 __fastcall PostQuitMessage(int a1)
{
  return IPostQuitMessage(gptiCurrent, a1);
}
