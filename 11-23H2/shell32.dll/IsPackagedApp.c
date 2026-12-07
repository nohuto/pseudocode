/*
 * XREFs of ?IsPackagedApp@@YA_NPEBG@Z
 * Callers:
 *     ?GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall IsPackagedApp(const unsigned __int16 *a1)
{
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-18h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+34h] [rbp-14h] BYREF

  packageFamilyNameLength = 0;
  packageRelativeApplicationIdLength = 0;
  return ParseApplicationUserModelId(a1, &packageFamilyNameLength, 0LL, &packageRelativeApplicationIdLength, 0LL) == 122;
}
