/*
 * XREFs of VerifyExtension @ 0x18000B2F4
 * Callers:
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x180007C40 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x1800A7D70 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x1800AA4B0 (SetExtensionProperty.c)
 *     GetExtensionApplicationUserModelId @ 0x180156710 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

char __fastcall VerifyExtension(LPCWCH lpString1)
{
  LPCWCH *v2; // rbx
  _QWORD v4[2]; // [rsp+30h] [rbp-18h] BYREF
  char v5; // [rsp+40h] [rbp-8h] BYREF

  if ( !lpString1 )
    return 0;
  v4[0] = L"windows.protocol";
  v2 = (LPCWCH *)v4;
  v4[1] = L"windows.fileTypeAssociation";
  while ( CompareStringOrdinal(lpString1, -1, *v2, -1, 1) != 2 )
  {
    if ( ++v2 == (LPCWCH *)&v5 )
      return 0;
  }
  return 1;
}
