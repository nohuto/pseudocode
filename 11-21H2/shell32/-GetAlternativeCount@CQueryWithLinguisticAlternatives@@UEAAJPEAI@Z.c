/*
 * XREFs of ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x18046D690
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x18046E81C (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetAlternativeCount(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
    if ( *((_DWORD *)this + 12) )
    {
      CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
      *a2 = *((_DWORD *)this + 14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
