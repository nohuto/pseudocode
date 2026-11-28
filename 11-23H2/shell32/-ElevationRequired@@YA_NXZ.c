/*
 * XREFs of ?ElevationRequired@@YA_NXZ @ 0x18048DAD0
 * Callers:
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18048DB4C (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z @ 0x18048E000 (-GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x18038E604 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 */

char ElevationRequired(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0
    && v2 == 1 )
  {
    return !IsActiveSessionCountLimited();
  }
  return v0;
}
