/*
 * XREFs of VerifyExtension @ 0x180127298
 * Callers:
 *     EnumerateExtensionNames @ 0x180127310 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x180127560 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x180127B70 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x180127E30 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1801280B0 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 *     SetExtensionProperty @ 0x180128110 (SetExtensionProperty.c)
 * Callees:
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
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
