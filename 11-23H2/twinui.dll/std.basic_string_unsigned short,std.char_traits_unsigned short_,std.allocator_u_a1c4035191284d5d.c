/*
 * XREFs of ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

bool __fastcall std::wstring::_Grow(__int64 *a1, unsigned __int64 a2, char a3)
{
  const void *v4; // r8
  bool v5; // zf
  _WORD *v6; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlength_error("string too long");
  }
  if ( a1[3] < a2 )
  {
    std::wstring::_Copy(a1, a2, a1[2]);
LABEL_15:
    v5 = a2 == 0;
    return !v5;
  }
  if ( a3 && a2 < 8 )
  {
    v4 = (const void *)a1[2];
    if ( a2 < (unsigned __int64)v4 )
    {
      v4 = (const void *)a2;
    }
    std::wstring::_Tidy((const void **)a1, 1, v4);
    goto LABEL_15;
  }
  v5 = a2 == 0;
  if ( !a2 )
  {
    if ( (unsigned __int64)a1[3] < 8 )
    {
      v6 = a1;
    }
    else
    {
      v6 = (_WORD *)*a1;
    }
    a1[2] = 0LL;
    *v6 = 0;
    goto LABEL_15;
  }
  return !v5;
}
