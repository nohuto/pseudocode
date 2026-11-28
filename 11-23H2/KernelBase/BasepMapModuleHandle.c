/*
 * XREFs of BasepMapModuleHandle @ 0x180011F48
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001007C (EnumResourceNamesInternal.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180012618 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceLanguagesInternal @ 0x1800AE6DC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x18016E5D4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) != 0 )
    return (PVOID)(a1 & -(__int64)(a2 != 0));
  return (PVOID)a1;
}
