/*
 * XREFs of BasepMapModuleHandle @ 0x180093AD0
 * Callers:
 *     EnumResourceNamesInternal @ 0x180091BF0 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180094648 (GetMunResourceModuleForEnumIfExist.c)
 *     EnumResourceTypesInternal @ 0x180094FA4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall BasepMapModuleHandle(__int64 a1, char a2)
{
  PVOID result; // rax

  if ( !a1 )
    return NtCurrentPeb()->ImageBaseAddress;
  if ( (a1 & 3) == 0 )
    return (PVOID)a1;
  result = 0LL;
  if ( a2 )
    return (PVOID)a1;
  return result;
}
