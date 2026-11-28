/*
 * XREFs of BaseDllFreeResourceId @ 0x18008F310
 * Callers:
 *     EnumResourceNamesInternal @ 0x18008D04C (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x18008EF80 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x180142320 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x180142420 (EnumResourceNamesExA.c)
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
