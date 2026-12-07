/*
 * XREFs of ?WppFreeBuf@@YAXPEAPEAX@Z
 * Callers:
 *     ?WppStart@@YAKEK@Z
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
