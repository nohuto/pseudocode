/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801FC1A4
 * Callers:
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x180162A50 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801FC148 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180203B08 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x180204D18 (-_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180204D8C (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(const unsigned __int16 *a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(a1, L"Live FS", &v3, 4u) >= 0 )
    *a2 = v3;
}
