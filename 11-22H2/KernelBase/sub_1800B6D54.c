/*
 * XREFs of sub_1800B6D54 @ 0x1800B6D54
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_1800B6D48 @ 0x1800B6D48 (sub_1800B6D48.c)
 * Callees:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 */

BOOL __fastcall sub_1800B6D54(HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
