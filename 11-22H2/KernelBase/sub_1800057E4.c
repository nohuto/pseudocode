/*
 * XREFs of sub_1800057E4 @ 0x1800057E4
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     sub_18013BE60 @ 0x18013BE60 (sub_18013BE60.c)
 *     sub_18013C02C @ 0x18013C02C (sub_18013C02C.c)
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 * Callees:
 *     sub_180133834 @ 0x180133834 (sub_180133834.c)
 */

__int64 __fastcall sub_1800057E4(void **a1, void *a2)
{
  char *v4; // rcx
  __int64 result; // rax

  v4 = (char *)*a1;
  result = (__int64)(v4 - 1);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    result = sub_180133834(v4);
  *a1 = a2;
  return result;
}
