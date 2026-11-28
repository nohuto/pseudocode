/*
 * XREFs of GetNormalizedExtensionCategory @ 0x18000B368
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

const wchar_t *__fastcall GetNormalizedExtensionCategory(const WCHAR *a1)
{
  const WCHAR *v1; // rbx

  v1 = a1;
  if ( CompareStringOrdinal(a1, -1, L"windows.file", -1, 1) == 2 )
    return L"windows.fileTypeAssociation";
  return v1;
}
