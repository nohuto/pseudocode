/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1805E9CE0
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805E9E18 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1805EA230 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsValidPNGImage(const unsigned __int8 *a1)
{
  __int64 v1; // r9
  char v2; // r8

  v1 = 0LL;
  v2 = 1;
  while ( (unsigned int)v1 < 4 )
  {
    if ( a1[v1 + 12] != aIhdr[v1] )
      return 0;
    v1 = (unsigned int)(v1 + 1);
  }
  return v2;
}
