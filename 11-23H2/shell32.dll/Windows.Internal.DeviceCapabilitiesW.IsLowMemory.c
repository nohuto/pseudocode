/*
 * XREFs of ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsLowMemory(Windows::Internal::DeviceCapabilitiesW *this)
{
  int ResourcePolicy; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  ResourcePolicy = RtlQueryResourcePolicy(0LL, 0LL, (__int64)&v4, 4LL);
  v2 = 0;
  if ( ResourcePolicy >= 0 )
  {
    return v4 <= 10;
  }
  return v2;
}
