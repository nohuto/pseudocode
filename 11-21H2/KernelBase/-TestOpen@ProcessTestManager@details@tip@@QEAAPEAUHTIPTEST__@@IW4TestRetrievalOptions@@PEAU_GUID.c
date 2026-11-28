/*
 * XREFs of ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x180031094
 * Callers:
 *     TestOpen @ 0x180031150 (TestOpen.c)
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180032F88 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 * Callees:
 *     ??$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180030EE0 (--$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEA.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180032CC0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 */

__int64 *__fastcall tip::details::ProcessTestManager::TestOpen(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v9; // rax
  __int64 *v10; // rbx
  _DWORD *v11; // rsi
  __int64 v12; // rdi
  __int64 *v14; // rbp
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+40h] [rbp+8h] BYREF

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  v19 = a1;
  v9 = tip::details::FindLatestTestInMap<tip::details::ProcessTestData>(a2, (__int64 *)(a1 + 8), a4);
  v10 = v9;
  if ( !v9 || (v11 = (_DWORD *)v9 + 15, (*((_DWORD *)v9 + 15) & 0x100) != 0) )
  {
    v10 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v9;
    v12 = a5;
    if ( (a3 & 1) != 0 )
    {
      v14 = v9 + 9;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v9 + 9);
      v15 = v10[6];
      v20 = v14;
      v16 = (__int64 *)tip::details::duplicate_string(&pv, v15, v11);
      v17 = *v16;
      *v16 = 0LL;
      *(_QWORD *)(v12 + 24) = v17;
      if ( pv )
        CoTaskMemFree(pv);
      *(_DWORD *)(v12 + 16) = *((_DWORD *)v10 + 14);
      if ( v10 + 10 != (__int64 *)&v20 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          v10 + 10,
          v14);
        v20 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    }
    *(_OWORD *)v12 = *(_OWORD *)((char *)v10 + 12);
    *(_DWORD *)(v12 + 20) = *v11;
    *(_QWORD *)(v12 + 32) = v10[4];
    *(_DWORD *)(v12 + 40) = *((_DWORD *)v10 + 16);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
  return v10;
}
