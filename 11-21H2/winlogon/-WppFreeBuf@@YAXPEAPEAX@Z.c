/*
 * XREFs of ?WppFreeBuf@@YAXPEAPEAX@Z @ 0x140066B88
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x140008060 (-WppStart@@YAKEK@Z.c)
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
