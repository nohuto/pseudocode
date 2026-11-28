/*
 * XREFs of _lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::operator() @ 0x18014BC00
 * Callers:
 *     wil::details::ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___::_ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___ @ 0x18014A640 (wil--details--ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___--_ScopeExitFn__lambda_63d1.c)
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator() @ 0x18014AC9C (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator().c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180151F98 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

void __fastcall lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rax
  RTL_SRWLOCK **Ptr; // rcx
  RTL_SRWLOCK **v5; // r8
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a1[2] )
  {
    v2 = *a1 + 26;
    AcquireSRWLockExclusive(v2);
    v3 = *a1;
    v6 = v2;
    Ptr = (RTL_SRWLOCK **)v3[28].Ptr;
    v5 = (RTL_SRWLOCK **)v3[27].Ptr;
    if ( v5 != Ptr )
    {
      while ( *v5 != a1[2] )
      {
        v5 += 2;
        if ( v5 == Ptr )
          goto LABEL_8;
      }
      if ( v5 != Ptr )
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          &v3[27],
          &v7);
    }
LABEL_8:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
  }
}
