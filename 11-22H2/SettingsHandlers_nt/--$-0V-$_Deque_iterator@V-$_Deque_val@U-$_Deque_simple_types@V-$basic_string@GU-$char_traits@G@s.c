/*
 * XREFs of ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18017FB94
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x1800F8D7C (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180034C20 (--1-$_Tidy_guard@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allo.c)
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x18004D55C (-_Buy_nonzero@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ??$_Uninitialized_copy@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x18017FD0C (--$_Uninitialized_copy@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basi.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int128 v6; // rax
  unsigned __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD *);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
    v5 = (_QWORD *)*v5;
  v10[0] = v5;
  v10[1] = v4;
  *((_QWORD *)&v6 + 1) = a3[2];
  *(_QWORD *)&v6 = *a3;
  if ( *a3 )
    *(_QWORD *)&v6 = *(_QWORD *)v6;
  v9 = v6;
  v7 = *((_QWORD *)&v6 + 1) - v4;
  if ( v7 )
  {
    std::vector<std::wstring>::_Buy_nonzero((__int64)a1, v7);
    v11 = a1;
    a1[1] = std::_Uninitialized_copy<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
              v10,
              &v9,
              *a1,
              a1);
    v11 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>((_QWORD **)va);
  }
  return a1;
}
