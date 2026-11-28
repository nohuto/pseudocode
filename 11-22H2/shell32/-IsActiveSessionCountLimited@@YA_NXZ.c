/*
 * XREFs of ?IsActiveSessionCountLimited@@YA_NXZ @ 0x18038EE24
 * Callers:
 *     SHILAliasTranslate @ 0x1800C6AA0 (SHILAliasTranslate.c)
 *     ?ElevationRequired@@YA_NXZ @ 0x18048E3C0 (-ElevationRequired@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

bool IsActiveSessionCountLimited(void)
{
  DWORDLONG v0; // rax
  DWORDLONG v1; // rbx
  bool v2; // di
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
  v0 = VerSetConditionMask(0LL, 0x40u, 6u);
  VersionInformation.dwOSVersionInfoSize = 284;
  v1 = v0;
  VersionInformation.wSuiteMask = 16;
  v2 = VerifyVersionInfoW(&VersionInformation, 0x40u, v0);
  VersionInformation.wSuiteMask = 256;
  return !(v2 & !VerifyVersionInfoW(&VersionInformation, 0x40u, v1));
}
