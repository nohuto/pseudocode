/*
 * XREFs of ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 * Callers:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<unsigned short>::compare(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9

  result = 0LL;
  if ( a3 )
  {
    v4 = a1 - (_QWORD)a2;
    while ( *(_WORD *)((char *)a2 + v4) >= *a2 )
    {
      if ( *(_WORD *)((char *)a2 + v4) > *a2 )
      {
        return 1LL;
      }
      if ( a3 == 1 )
      {
        return result;
      }
      --a3;
      ++a2;
    }
    return 0xFFFFFFFFLL;
  }
  return result;
}
