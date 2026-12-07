/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 * Callees:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

__int64 *__fastcall std::wstring::assign(__int64 *a1, size_t a2, wchar_t a3)
{
  __int64 *v6; // rax

  if ( a2 == -1LL )
  {
    std::_Xlength_error("string too long");
  }
  if ( std::wstring::_Grow(a1, a2, 0) )
  {
    std::wstring::_Chassign(a1, 0LL, a2, a3);
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v6 = a1;
    }
    else
    {
      v6 = (__int64 *)*a1;
    }
    a1[2] = a2;
    *((_WORD *)v6 + a2) = 0;
  }
  return a1;
}
