/*
 * XREFs of sub_180021CC4 @ 0x180021CC4
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppXGetPackageCapabilities @ 0x18000E610 (AppXGetPackageCapabilities.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

HLOCAL __fastcall sub_180021CC4(HLOCAL *a1, unsigned int a2)
{
  __int64 v3; // rdi
  HLOCAL result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      if ( *a1 )
        result = LocalFree(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
