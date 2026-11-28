/*
 * XREFs of ?IsPackagedApp@@YA_NPEBG@Z @ 0x180111A58
 * Callers:
 *     ?GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180111888 (-GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

bool __fastcall IsPackagedApp(const unsigned __int16 *a1)
{
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-18h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-14h] BYREF

  packageFamilyNameLength = 0;
  packageRelativeApplicationIdLength = 0;
  return ParseApplicationUserModelId(a1, &packageFamilyNameLength, 0LL, &packageRelativeApplicationIdLength, 0LL) == 122;
}
