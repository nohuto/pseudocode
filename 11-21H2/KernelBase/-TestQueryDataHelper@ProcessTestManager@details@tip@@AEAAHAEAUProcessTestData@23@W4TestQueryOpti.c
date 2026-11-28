/*
 * XREFs of ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180033318
 * Callers:
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180033280 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 * Callees:
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180032CC0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 */

__int64 __fastcall tip::details::ProcessTestManager::TestQueryDataHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5)
{
  RTL_SRWLOCK *v5; // r12
  char v6; // r15
  int *v10; // r14
  int v11; // eax
  unsigned int v12; // edi
  _OWORD *v13; // rsi
  void *v14; // rcx
  void **v16; // rax
  RTL_SRWLOCK *v17; // [rsp+60h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+10h] BYREF

  HIDWORD(v17) = HIDWORD(a1);
  v5 = (RTL_SRWLOCK *)(a2 + 72);
  v6 = 0;
  LODWORD(v17) = 0;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 72));
  v10 = (int *)(a2 + 60);
  v17 = v5;
  v11 = *(_DWORD *)(a2 + 60);
  if ( (v11 & 0x100) != 0 || (v12 = 1, (a3 & 4) != 0) && *(_DWORD *)a2 > 1u )
  {
    v12 = 0;
  }
  else
  {
    if ( (a3 & 6) != 0 )
      *v10 = v11 | 0x100;
    v13 = a5;
    *a5 = *(_OWORD *)(a2 + 12);
    if ( *(_DWORD *)(a2 + 56) == a4 )
    {
      v14 = 0LL;
    }
    else
    {
      v16 = tip::details::duplicate_string(&pv, *(_QWORD *)(a2 + 48), (_DWORD *)(a2 + 60));
      v14 = *v16;
      *v16 = 0LL;
      v6 = 1;
    }
    *((_QWORD *)v13 + 3) = v14;
    if ( (v6 & 1) != 0 && pv )
      CoTaskMemFree(pv);
    *((_DWORD *)v13 + 4) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v13 + 5) = *v10;
    *((_QWORD *)v13 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v13 + 10) = *(_DWORD *)(a2 + 64);
    if ( (a3 & 1) != 0 && (RTL_SRWLOCK **)(a2 + 80) != &v17 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        (RTL_SRWLOCK **)(a2 + 80),
        v5);
      v17 = 0LL;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  return v12;
}
