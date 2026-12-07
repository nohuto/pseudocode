/*
 * XREFs of UserGetWindowRect
 * Callers:
 *     DxgkEngGetWindowRect
 *     GreUpdateSpriteClipRgn
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall UserGetWindowRect(int a1, _OWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = HMValidateHandleNoSecure(a1, 1);
  if ( result )
  {
    v4 = *(_QWORD *)(result + 40);
    result = 1LL;
    *a2 = *(_OWORD *)(v4 + 88);
  }
  return result;
}
