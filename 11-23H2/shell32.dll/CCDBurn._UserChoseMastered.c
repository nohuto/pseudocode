/*
 * XREFs of ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_UserChoseMastered(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfo(a1, L"Mastered", &v3, 4u) >= 0 )
  {
    return v3;
  }
  return v1;
}
