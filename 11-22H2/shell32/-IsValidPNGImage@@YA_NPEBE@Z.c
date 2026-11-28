/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180697438
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180697568 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18069799C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidPNGImage(const unsigned __int8 *a1)
{
  __int64 i; // r8
  bool result; // al

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    result = 1;
    if ( (unsigned int)i >= 4 )
      break;
    if ( a1[i + 12] != aIhdr[i] )
      return 0;
  }
  return result;
}
