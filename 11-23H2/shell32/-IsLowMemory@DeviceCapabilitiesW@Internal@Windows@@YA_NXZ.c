/*
 * XREFs of ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ @ 0x1800D506C
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800D4F9C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsLowMemory(Windows::Internal::DeviceCapabilitiesW *this)
{
  int v1; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = RtlQueryResourcePolicy(0LL, 0LL, &v4, 4LL);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 <= 10;
  return v2;
}
