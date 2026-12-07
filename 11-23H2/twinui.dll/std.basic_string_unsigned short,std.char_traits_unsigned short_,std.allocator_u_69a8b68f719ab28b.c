/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z
 * Callees:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 *     memmove_0
 */

__int64 *__fastcall std::wstring::insert(__int64 *a1, unsigned __int64 a2, size_t a3, wchar_t a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r8
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rax

  v6 = a1[2];
  if ( v6 < a2 )
  {
    std::_Xout_of_range("invalid string position");
  }
  if ( ~v6 <= a3 )
  {
    std::_Xlength_error("string too long");
  }
  if ( a3 )
  {
    v9 = v6 + a3;
    if ( std::wstring::_Grow(a1, v6 + a3, 0) )
    {
      v10 = a1[2] - a2;
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v11 = a1;
      }
      else
      {
        v11 = (__int64 *)*a1;
      }
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v12 = a1;
      }
      else
      {
        v12 = (__int64 *)*a1;
      }
      if ( v10 )
      {
        memmove_0((char *)v12 + 2 * a2 + 2 * a3, (char *)v11 + 2 * a2, 2 * v10);
      }
      std::wstring::_Chassign(a1, a2, a3, a4);
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v13 = a1;
      }
      else
      {
        v13 = (__int64 *)*a1;
      }
      a1[2] = v9;
      *((_WORD *)v13 + v9) = 0;
    }
  }
  return a1;
}
