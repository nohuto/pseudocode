/*
 * XREFs of ?push_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801DBCDC
 * Callers:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180025190 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 * Callees:
 *     ??$construct@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV31@@Z @ 0x180058EFC (--$construct@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@-$_Default_al.c)
 *     ?allocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x18005B8C0 (-allocate@-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAPE.c)
 *     ?_Growmap@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801DBA20 (-_Growmap@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 */

__int64 __fastcall std::deque<std::wstring>::push_back(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v6; // rax
  __int64 result; // rax

  v3 = a1;
  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::wstring>::_Growmap(a1);
  v4 = v3[2] - 1LL;
  v3[3] &= v4;
  v5 = v4 & (v3[3] + v3[4]);
  if ( !*(_QWORD *)(v3[1] + 8 * v5) )
  {
    v6 = std::allocator<std::wstring>::allocate((__int64)a1, 1uLL);
    a1 = (_QWORD *)v3[1];
    a1[v5] = v6;
  }
  result = std::_Default_allocator_traits<std::allocator<std::_List_node<std::wstring,void *>>>::construct<std::wstring,std::wstring const &>(
             (__int64)a1,
             *(_QWORD *)(v3[1] + 8 * v5),
             a2);
  ++v3[4];
  return result;
}
