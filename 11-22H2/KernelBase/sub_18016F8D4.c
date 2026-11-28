/*
 * XREFs of sub_18016F8D4 @ 0x18016F8D4
 * Callers:
 *     sub_1801701DC @ 0x1801701DC (sub_1801701DC.c)
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 * Callees:
 *     VirtualFreeEx @ 0x180088270 (VirtualFreeEx.c)
 */

BOOL __fastcall sub_18016F8D4(LPVOID *a1)
{
  BOOL result; // eax

  if ( *a1 )
    return VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, *a1, 0LL, 0x8000u);
  return result;
}
