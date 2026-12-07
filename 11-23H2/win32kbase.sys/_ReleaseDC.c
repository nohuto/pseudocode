/*
 * XREFs of _ReleaseDC
 * Callers:
 *     NtUserReleaseDC
 *     UserGetMonitorDC
 * Callees:
 *     ReleaseCacheDC
 */

_BOOL8 __fastcall ReleaseDC(__int64 a1)
{
  return (unsigned int)ReleaseCacheDC(a1, 0) != 2;
}
