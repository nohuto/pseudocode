/*
 * XREFs of ??$_Assign_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@0Uforward_iterator_tag@1@@Z @ 0x18002DE4C
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180036058 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V-$a.c)
 * Callees:
 *     ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00@Z @ 0x18002DFB8 (--$_Copy_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z @ 0x18002E04C (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$al_ea_18002E04C.c)
 *     ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z @ 0x180030150 (--$_Uninitialized_copy@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x18004D9E8 (-_Clear_and_reserve_geometric@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Assign_range<std::pair<std::wstring,std::wstring> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rbx

  v3 = (a3 - a2) >> 6;
  v5 = (__int64)(a1[1] - *a1) >> 6;
  if ( v3 <= v5 )
  {
    v10 = *a1 + (v3 << 6);
    std::_Copy_unchecked<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *>(a2, a3, *a1);
    result = std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(v10, a1[1]);
  }
  else
  {
    if ( v3 > (__int64)(a1[2] - *a1) >> 6 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric(a1, (a3 - a2) >> 6);
      v5 = 0LL;
    }
    v8 = a2 + (v5 << 6);
    std::_Copy_unchecked<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *>(a2, v8, *a1);
    result = std::_Uninitialized_copy<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
               v8,
               a3,
               a1[1],
               a1);
    v10 = result;
  }
  a1[1] = v10;
  return result;
}
