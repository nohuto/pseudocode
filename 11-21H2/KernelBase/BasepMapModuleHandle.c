/*
 * XREFs of BasepMapModuleHandle @ 0x18008EB04
 * Callers:
 *     EnumResourceNamesInternal @ 0x18008D04C (EnumResourceNamesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18008E104 (GetMunResourceModuleForEnumIfExist.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180142514 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) == 0 || a2 )
    return (PVOID)a1;
  return 0LL;
}
