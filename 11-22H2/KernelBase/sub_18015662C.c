/*
 * XREFs of sub_18015662C @ 0x18015662C
 * Callers:
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 * Callees:
 *     sub_180156660 @ 0x180156660 (sub_180156660.c)
 */

void *__fastcall sub_18015662C(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_180156660(result);
  return result;
}
