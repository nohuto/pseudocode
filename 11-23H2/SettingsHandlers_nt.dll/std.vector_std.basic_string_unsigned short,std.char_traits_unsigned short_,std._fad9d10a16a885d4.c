/*
 * XREFs of ??$_Assign_range@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBV10@0PEAV10@@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z
 *     ??$_Uninitialized_copy@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 */

__int64 __fastcall std::vector<std::wstring>::_Assign_range<std::wstring const *>(__int64 a1, char *a2, char *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rsi
  char *v8; // rsi
  __int64 result; // rax
  __int64 v10; // rbx

  v3 = (a3 - a2) >> 5;
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  if ( v3 <= v5 )
  {
    v10 = *(_QWORD *)a1 + 32 * v3;
    std::_Copy_unchecked<std::wstring const *,std::wstring *>(a2, a3, *(char **)a1);
    result = std::_Destroy_range<std::allocator<std::wstring>>(v10, *(_QWORD *)(a1 + 8));
  }
  else
  {
    if ( v3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5 )
    {
      std::vector<std::wstring>::_Clear_and_reserve_geometric((__int64 *)a1, (a3 - a2) >> 5);
      v5 = 0LL;
    }
    v8 = &a2[32 * v5];
    std::_Copy_unchecked<std::wstring const *,std::wstring *>(a2, v8, *(char **)a1);
    result = (__int64)std::_Uninitialized_copy<std::wstring const *>((__int64)v8, (__int64)a3, *(_QWORD **)(a1 + 8), a1);
    v10 = result;
  }
  *(_QWORD *)(a1 + 8) = v10;
  return result;
}
