/*
 * XREFs of sub_1801565B8 @ 0x1801565B8
 * Callers:
 *     sub_180014460 @ 0x180014460 (sub_180014460.c)
 *     sub_180014540 @ 0x180014540 (sub_180014540.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

HLOCAL __fastcall sub_1801565B8(HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LocalFree(result);
  return result;
}
