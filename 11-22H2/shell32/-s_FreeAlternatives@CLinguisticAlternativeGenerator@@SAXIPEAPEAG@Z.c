/*
 * XREFs of ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1804FE268
 * Callers:
 *     ??1CQueryWithLinguisticAlternatives@@UEAA@XZ @ 0x1804FB7F0 (--1CQueryWithLinguisticAlternatives@@UEAA@XZ.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804FBD30 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1804FCDD8 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1804FD2D0 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLinguisticAlternativeGenerator::s_FreeAlternatives(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2;
      v4 = a1;
      do
      {
        CoTaskMemFree(*v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a2);
  }
}
