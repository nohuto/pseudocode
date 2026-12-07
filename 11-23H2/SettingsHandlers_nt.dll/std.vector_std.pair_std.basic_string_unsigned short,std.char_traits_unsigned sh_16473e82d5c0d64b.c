/*
 * XREFs of ??$_Assign_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z
 *     ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Assign_range<std::pair<std::wstring,std::wstring> *>(
        __int64 a1,
        char *a2,
        char *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  char *v8; // rsi
  __int64 result; // rax
  __int64 v10; // rbx

  v3 = (a3 - a2) >> 6;
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 6;
  if ( v3 <= v5 )
  {
    v10 = *(_QWORD *)a1 + (v3 << 6);
    std::_Copy_unchecked<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *>(
      a2,
      a3,
      *(char **)a1);
    result = std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(v10, *(_QWORD *)(a1 + 8));
  }
  else
  {
    if ( v3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Clear_and_reserve_geometric((__int64 *)a1, (a3 - a2) >> 6);
      v5 = 0LL;
    }
    v8 = &a2[64 * v5];
    std::_Copy_unchecked<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *>(
      a2,
      v8,
      *(char **)a1);
    result = (__int64)std::_Uninitialized_copy<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
                        (__int64)v8,
                        (__int64)a3,
                        *(_QWORD **)(a1 + 8),
                        a1);
    v10 = result;
  }
  *(_QWORD *)(a1 + 8) = v10;
  return result;
}
