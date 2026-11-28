/*
 * XREFs of BaseDllFreeResourceId @ 0x1800938D0
 * Callers:
 *     EnumResourceNamesInternal @ 0x180091BF0 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x1800935F0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x180182610 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x180182710 (EnumResourceNamesExA.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseDllFreeResourceId(char *a1)
{
  BOOLEAN result; // al

  result = (unsigned __int8)a1;
  if ( (unsigned __int64)(a1 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
