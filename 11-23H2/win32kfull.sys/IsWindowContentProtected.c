/*
 * XREFs of IsWindowContentProtected
 * Callers:
 *     _VisrgnFromWindow
 *     CreateOrGetRedirectionBitmap
 *     CreateSprite
 *     ProtectedContentAccessCheck
 *     zzzComposeDesktop
 * Callees:
 *     _GetProp
 */

__int64 __fastcall IsWindowContentProtected(__int64 a1)
{
  return GetProp(a1, (unsigned __int16)atomDispAffinity, 1u) & 1;
}
