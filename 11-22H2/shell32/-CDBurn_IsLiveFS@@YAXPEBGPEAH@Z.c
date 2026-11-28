/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18019F0FC
 * Callers:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18019F0A0 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18019F5E0 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180264E14 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x180265F4C (-_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180265FC0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(const unsigned __int16 *a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(a1, L"Live FS", &v3, 4u) >= 0 )
    *a2 = v3;
}
