/*
 * XREFs of ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180244CB8
 * Callers:
 *     ??B?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ @ 0x180220948 (--B-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x180246A28 (TestQueryData.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall tip::details::test_common_data<1>::is_running(__int64 a1)
{
  __int64 v2; // rcx
  struct TestInfo *v3; // rdx
  struct TestInfo *v5; // rdx
  bool v6; // bl
  RTL_SRWLOCK *v7; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v8[3]; // [rsp+28h] [rbp-40h] BYREF

  wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)(a1 + 16));
  v2 = *(_QWORD *)(a1 + 120);
  if ( !v2 || (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
    goto LABEL_5;
  memset(v8, 0, sizeof(v8));
  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _OWORD *, RTL_SRWLOCK *))TestQueryData)(
                        v2,
                        0LL,
                        *(unsigned int *)(a1 + 128),
                        v8,
                        v7) )
  {
    tip::details::TestInfoDelete((LPVOID *)v8, v3);
LABEL_5:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
    return 0;
  }
  tip::details::test_common_data<1>::update_from_test_info(a1, v8);
  tip::details::TestInfoDelete((LPVOID *)v8, v5);
  v6 = (*(_DWORD *)(a1 + 24) & 0x100) == 0;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  return v6;
}
