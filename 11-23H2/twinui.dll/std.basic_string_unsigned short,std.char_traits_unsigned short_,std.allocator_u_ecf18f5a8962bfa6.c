/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     memcpy_0
 */

__int64 *__fastcall std::wstring::append(__int64 *a1, const void *a2, unsigned __int64 a3)
{
  __int64 v6; // rax
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a2) )
  {
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v6 = (__int64)a1;
    }
    else
    {
      v6 = *a1;
    }
    return std::wstring::append(a1, a1, ((__int64)a2 - v6) >> 1, a3);
  }
  else
  {
    v8 = a1[2];
    if ( ~v8 <= a3 )
    {
      std::_Xlength_error("string too long");
    }
    if ( a3 )
    {
      v9 = v8 + a3;
      if ( std::wstring::_Grow(a1, v8 + a3, 0) )
      {
        if ( (unsigned __int64)a1[3] < 8 )
        {
          v10 = (__int64)a1;
        }
        else
        {
          v10 = *a1;
        }
        memcpy_0((void *)(v10 + 2 * a1[2]), a2, 2 * a3);
        if ( (unsigned __int64)a1[3] < 8 )
        {
          v11 = (__int64)a1;
        }
        else
        {
          v11 = *a1;
        }
        a1[2] = v9;
        *(_WORD *)(v11 + 2 * v9) = 0;
      }
    }
    return a1;
  }
}
