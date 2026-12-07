/*
 * XREFs of ?GetActiveApps@Win32AppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Win32AppStateManager::GetActiveApps(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rdx
  _QWORD v7[3]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-38h] BYREF

  v7[1] = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 56);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 56));
  v7[2] = v4;
  v5 = **(_QWORD **)(a1 + 64);
  v7[0] = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    std::wstring::wstring(v8, *(_QWORD *)(v5 + 64));
    std::vector<std::wstring>::emplace_back<std::wstring>(a2, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v8);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(v7);
    v5 = v7[0];
  }
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return a2;
}
