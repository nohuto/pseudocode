/*
 * XREFs of ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180031D28
 * Callers:
 *     TestCreate @ 0x180032690 (TestCreate.c)
 * Callees:
 *     ??$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180031DF4 (--$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestS.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180032CC0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 */

_RTL_SRWLOCK *__fastcall tip::details::ProcessTestManager::TestCreate(
        _RTL_SRWLOCK *a1,
        int a2,
        char a3,
        int a4,
        int a5,
        GUID *pguid)
{
  PRTL_SRWLOCK v6; // rbx
  int v10; // edx
  _RTL_SRWLOCK *v11; // rax
  _RTL_SRWLOCK *v12; // rdi
  _RTL_SRWLOCK *v14; // rbx
  PRTL_SRWLOCK v15[3]; // [rsp+30h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  v6 = tip::details::g_ptestsProcess;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsProcess);
  v15[0] = v6;
  v11 = (_RTL_SRWLOCK *)tip::details::CreateTestInMap<tip::details::ProcessTestData>(
                          a2,
                          v10,
                          (int)v6 + 8,
                          a5,
                          a4,
                          pguid);
  v12 = v11;
  if ( (a3 & 1) != 0 )
  {
    v14 = v11 + 9;
    RtlAcquireSRWLockExclusive(v11 + 9);
    v16 = v14;
    if ( &v12[10] != (_RTL_SRWLOCK *)&v16 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v12[10],
        v14);
      v16 = 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v15);
  return v12;
}
