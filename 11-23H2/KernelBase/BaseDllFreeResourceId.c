/*
 * XREFs of BaseDllFreeResourceId @ 0x1800818A0
 * Callers:
 *     EnumResourceNamesInternal @ 0x18001007C (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x1800122B0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x1800AE6DC (EnumResourceLanguagesInternal.c)
 *     EnumResourceLanguagesExA @ 0x18016E3E0 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x18016E4E0 (EnumResourceNamesExA.c)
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
