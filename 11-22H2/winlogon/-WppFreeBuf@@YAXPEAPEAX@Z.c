/*
 * XREFs of ?WppFreeBuf@@YAXPEAPEAX@Z @ 0x14007D918
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x140031290 (-WppStart@@YAKEK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WppFreeBuf(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    LocalFree(v2);
    *a1 = 0LL;
  }
}
