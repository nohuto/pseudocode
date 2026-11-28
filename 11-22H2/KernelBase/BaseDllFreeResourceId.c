/*
 * XREFs of BaseDllFreeResourceId @ 0x1800819B0
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     FindResourceExW @ 0x1800122B0 (FindResourceExW.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     EnumResourceLanguagesExA @ 0x180175A30 (EnumResourceLanguagesExA.c)
 *     EnumResourceNamesExA @ 0x180175B30 (EnumResourceNamesExA.c)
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
