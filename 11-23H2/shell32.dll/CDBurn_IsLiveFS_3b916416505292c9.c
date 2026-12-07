/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 *     ?Initialize@CCDBurn@@UEAAJH@Z
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     __security_check_cookie
 */

void __fastcall CDBurn_IsLiveFS(const unsigned __int16 *a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfo(a1, L"Live FS", &v3, 4u) >= 0 )
  {
    *a2 = v3;
  }
}
