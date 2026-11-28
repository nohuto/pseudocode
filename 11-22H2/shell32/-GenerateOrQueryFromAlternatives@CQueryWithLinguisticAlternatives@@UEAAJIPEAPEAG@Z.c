/*
 * XREFs of ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1804FC030
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1804FD2D0 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1804FE078 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GenerateOrQueryFromAlternatives(
        CQueryWithLinguisticAlternatives *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // esi
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int16 **v9; // [rsp+20h] [rbp-18h]

  v4 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *((_DWORD *)this + 12) )
  {
    CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
    return CLinguisticAlternativeGenerator::s_BuildOrQuery(
             *((const unsigned __int16 **)this + 4),
             v4,
             *((_DWORD *)this + 14),
             *((const unsigned __int16 ***)this + 8),
             a3);
  }
  else
  {
    v7 = &pszStart;
    if ( *((_QWORD *)this + 4) )
      v7 = (const WCHAR *)*((_QWORD *)this + 4);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, v7, v8, (__int64)v9, (char **)a3);
  }
}
