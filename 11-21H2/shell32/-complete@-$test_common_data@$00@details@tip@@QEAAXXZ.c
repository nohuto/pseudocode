/*
 * XREFs of ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243A7C
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x180243B30 (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1800E9110 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x1802448A8 (-evaluate_and_report@-$test_common_data@$00@details@tip@@AEAAX_J@Z.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x180246A28 (TestQueryData.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip::details::test_common_data<1>::complete(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct TestInfo *v4; // rdx
  RTL_SRWLOCK *v5; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v6[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]

  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)(a1 + 16));
  *(_DWORD *)(a1 + 24) |= 0x300u;
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    memset(v6, 0, sizeof(v6));
    v7 = 0LL;
    v3 = *(unsigned int *)(a1 + 128);
    *(_QWORD *)(a1 + 120) = 0LL;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, _OWORD *, RTL_SRWLOCK *))TestQueryData)(
                         v2,
                         2LL,
                         v3,
                         v6,
                         v5) )
    {
      tip::details::test_common_data<1>::update_from_test_info(a1, v6);
      tip::details::test_common_data<1>::evaluate_and_report(a1, v7);
    }
    tip::details::TestInfoDelete((LPVOID *)v6, v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
}
