/*
 * XREFs of DxgkEngGetWindowRect
 * Callers:
 *     <none>
 * Callees:
 *     UserGetWindowRect
 */

__int64 __fastcall DxgkEngGetWindowRect(int a1, _OWORD *a2)
{
  return UserGetWindowRect(a1, a2);
}
