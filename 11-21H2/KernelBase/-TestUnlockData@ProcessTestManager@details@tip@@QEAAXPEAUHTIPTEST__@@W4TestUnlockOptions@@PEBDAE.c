/*
 * XREFs of ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180031BEC
 * Callers:
 *     TestUnlockData @ 0x180031BA0 (TestUnlockData.c)
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180030FCC (--$_Try_emplace@AEBI$$V@-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003240C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180032CC0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 */

__int64 __fastcall tip::details::ProcessTestManager::TestUnlockData(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  PRTL_SRWLOCK v5; // rdi
  _DWORD *v6; // r12
  bool v7; // zf
  __int64 v9; // r13
  char v10; // bl
  _QWORD *v11; // rax
  LPVOID *v12; // rsi
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  void *v15; // rax
  ULONG LastError; // ebx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  void *v23; // [rsp+20h] [rbp-20h]
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  PRTL_SRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v26; // [rsp+80h] [rbp+40h] BYREF
  LPVOID v27; // [rsp+88h] [rbp+48h] BYREF
  int v28; // [rsp+90h] [rbp+50h]

  v28 = a3;
  v26 = a1;
  v5 = tip::details::g_ptestsProcess;
  v6 = (_DWORD *)(a2 + 60);
  v7 = (*(_DWORD *)(a2 + 60) & 0x100) == 0;
  v9 = a5;
  SRWLock[0] = tip::details::g_ptestsProcess;
  if ( v7 )
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    LOBYTE(v26) = 1;
    v11 = (_QWORD *)tip::details::duplicate_string(&pv, a4, v6);
    v12 = (LPVOID *)(a2 + 48);
    v13 = v11;
    if ( (_QWORD *)(a2 + 48) != v11 )
    {
      v23 = (void *)*v11;
      v27 = *v12;
      if ( v27 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v27);
        RtlSetLastWin32Error(LastError);
        v10 = v26;
      }
      *v12 = v23;
      *v13 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    *v6 |= 0x800u;
    v14 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(v9 + 24) = 0LL;
    v5 = SRWLock[0];
    *(_OWORD *)v9 = v14;
    *(_DWORD *)(v9 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v9 + 20) = *v6;
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v9 + 40) = *(_DWORD *)(a2 + 64);
  }
  else
  {
    v10 = 0;
  }
  v15 = *(void **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  v27 = v15;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    &v27,
    0LL);
  if ( (v28 & 1) != 0 && v10 )
  {
    RtlAcquireSRWLockExclusive(v5);
    pv = v5;
    v18 = std::map<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::_Try_emplace<unsigned int const &,>(
            (__int64 *)&v5[1],
            (__int64)SRWLock,
            (unsigned int *)(a2 + 8));
    v19 = 0LL;
    v20 = **(_QWORD **)(*(_QWORD *)v18 + 40LL);
    v21 = v20;
    v26 = v20;
    while ( !*(_BYTE *)(v21 + 25) )
    {
      if ( (*(_DWORD *)(v21 + 108) & 0x100) == 0 && v19 != -1 && v19 != 0 )
      {
        v26 = v20;
        while ( !*(_BYTE *)(v20 + 25) )
        {
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v20 + 120));
          v7 = (*(_DWORD *)(v21 + 108) & 0x100) == 0;
          SRWLock[0] = (PRTL_SRWLOCK)(v20 + 120);
          if ( v7 )
            *(_DWORD *)(v20 + 108) |= 0x400u;
          v22 = *(_QWORD *)(a2 + 12) - *(_QWORD *)(v20 + 60);
          if ( !v22 )
            v22 = *(_QWORD *)(a2 + 20) - *(_QWORD *)(v20 + 68);
          if ( !v22 )
            *(_DWORD *)(v9 + 20) = *v6;
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(SRWLock);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v26);
          v20 = v26;
        }
        break;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v26);
      v21 = v26;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&pv);
  }
  return wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v27);
}
