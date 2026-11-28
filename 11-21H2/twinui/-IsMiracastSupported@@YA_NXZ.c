/*
 * XREFs of ?IsMiracastSupported@@YA_NXZ @ 0x1803FB644
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180387B50 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     IsMiracastSupportedByWlanStack @ 0x1803FB6AC (IsMiracastSupportedByWlanStack.c)
 */

bool IsMiracastSupported(void)
{
  char v0; // bl
  __int64 v2; // [rsp+28h] [rbp-20h] BYREF
  int v3; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  v3 = 0;
  v0 = 0;
  if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v2) >= 0 )
    return (unsigned __int8)IsMiracastSupportedByWlanStack() != 0;
  return v0;
}
