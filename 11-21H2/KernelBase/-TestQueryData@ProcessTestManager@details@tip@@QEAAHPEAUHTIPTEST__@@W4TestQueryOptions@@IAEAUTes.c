/*
 * XREFs of ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180033280
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180032F88 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     TestQueryData @ 0x180033210 (TestQueryData.c)
 * Callees:
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180033318 (-TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOpti.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x180033474 (-ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z.c)
 */

__int64 __fastcall tip::details::ProcessTestManager::TestQueryData(
        _RTL_SRWLOCK *a1,
        struct tip::details::ProcessTestData *a2,
        char a3)
{
  __int64 v5; // rcx
  unsigned int DataHelper; // ebx
  _RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (a3 & 6) == 0 )
    return tip::details::ProcessTestManager::TestQueryDataHelper(a1);
  RtlAcquireSRWLockExclusive(a1);
  v8 = a1;
  DataHelper = tip::details::ProcessTestManager::TestQueryDataHelper(v5);
  tip::details::ProcessTestManager::ReleaseTestHandle((tip::details::ProcessTestManager *)a1, a2);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  return DataHelper;
}
