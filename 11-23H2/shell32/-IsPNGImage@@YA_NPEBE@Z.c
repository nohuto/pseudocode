/*
 * XREFs of ?IsPNGImage@@YA_NPEBE@Z @ 0x1806969CC
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180696B28 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180696F5C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsPNGImage(const unsigned __int8 *a1)
{
  __int64 i; // r8
  bool result; // al

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    result = 1;
    if ( (unsigned int)i >= 8 )
      break;
    if ( a1[i] != byte_180799120[i] )
      return 0;
  }
  return result;
}
