/*
 * XREFs of ?GetActiveApps@UwpAppStateManager@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall UwpAppStateManager::GetActiveApps(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rsi
  RTL_SRWLOCK *v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+38h] [rbp-8h]
  _QWORD *v12; // [rsp+68h] [rbp+28h] BYREF

  v12 = a2;
  v10 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 48);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 48));
  v6 = **(_QWORD ***)(a1 + 56);
  v12 = v6;
  v7 = 0LL;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( v7 == v4 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v10, v7, v6[8]);
      v4 = v11;
      v7 = (_QWORD *)*((_QWORD *)&v10 + 1);
    }
    else
    {
      std::wstring::wstring(v7, v6[8]);
      v7 += 4;
      *((_QWORD *)&v10 + 1) = v7;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(&v12);
    v6 = v12;
  }
  v11 = 0LL;
  v8 = v10;
  v10 = 0uLL;
  *a2 = v8;
  a2[1] = v7;
  a2[2] = v4;
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  std::vector<std::wstring>::_Tidy((__int64)&v10);
  return a2;
}
