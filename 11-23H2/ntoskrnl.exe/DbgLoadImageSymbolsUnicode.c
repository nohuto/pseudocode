/*
 * XREFs of DbgLoadImageSymbolsUnicode
 * Callers:
 *     MiDriverLoadSucceeded
 *     MiHandleBootImage
 * Callees:
 *     DbgLoadImageSymbols
 *     DbgUnicodeStringToAnsiString
 *     ExFreePoolWithTag
 */

__int64 __fastcall DbgLoadImageSymbolsUnicode(PCUNICODE_STRING SourceString, void *a2)
{
  STRING P; // [rsp+20h] [rbp-18h] BYREF

  P = 0LL;
  if ( !(unsigned int)DbgUnicodeStringToAnsiString(&P, SourceString) )
  {
    return 0LL;
  }
  DbgLoadImageSymbols((__int64)&P, a2, -1LL);
  ExFreePoolWithTag(P.Buffer, 0);
  return 1LL;
}
