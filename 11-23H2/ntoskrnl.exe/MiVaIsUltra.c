/*
 * XREFs of MiVaIsUltra
 * Callers:
 *     MiPrefetchVirtualMemory
 *     MiTranslatePageForCopy
 *     MiZeroPageWorkMapping
 * Callees:
 *     <none>
 */

bool __fastcall MiVaIsUltra(unsigned __int64 a1)
{
  bool result; // al

  result = 0;
  if ( qword_140C685B8 )
  {
    if ( a1 >= qword_140C685B8 )
    {
      return a1 < qword_140C685B8 + (BitMapHeader.SizeOfBitMap << 30);
    }
  }
  return result;
}
