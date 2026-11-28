/*
 * XREFs of ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x180133254
 * Callers:
 *     WilFailureWatcherResume @ 0x180133A70 (WilFailureWatcherResume.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180131068 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x180132E94 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1801331F4 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared.c)
 *     ReleaseSRWLockShared_0 @ 0x18016D3AC (ReleaseSRWLockShared_0.c)
 */

void __fastcall wil::details::failure_subscription_manager::resume(RTL_SRWLOCK *this, unsigned int a2, void *a3)
{
  wil::details::failure_subscription_manager *v3; // rsi
  _RTL_SRWLOCK *v6; // rbp
  _QWORD *v7; // rbx
  __int64 i; // rax
  _QWORD *local; // rsi
  _QWORD *v10; // rcx
  PSRWLOCK v11; // [rsp+40h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  v11 = this;
  v3 = wil::details::g_failure_subscription_manager;
  v6 = (_RTL_SRWLOCK *)((char *)wil::details::g_failure_subscription_manager + 80);
  wil::AcquireSRWLockShared(&v11, (RTL_SRWLOCK *)wil::details::g_failure_subscription_manager + 10);
  v7 = (_QWORD *)((char *)v3 + 88);
  for ( i = *((_QWORD *)v3 + 11); i; i = *(_QWORD *)(i + 80) )
  {
    if ( *(void **)(i + 72) == a3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      local = (_QWORD *)wil::details::thread_storage<wil::details::thread_data>::get_or_create_local((__int64)v3, a2);
      if ( local )
      {
        wil::AcquireSRWLockExclusive(&SRWLock, v6);
        while ( 1 )
        {
          v10 = (_QWORD *)*v7;
          if ( !*v7 )
            break;
          if ( (void *)v10[9] == a3 )
          {
            do
            {
              *v7 = v10[10];
              v10[10] = *local;
              *local = v10;
              v10[9] = 0LL;
              v10[11] = local;
              v10 = (_QWORD *)*v7;
            }
            while ( *v7 && (void *)v10[9] == a3 );
            break;
          }
          v7 = v10 + 10;
        }
        if ( SRWLock )
          RtlReleaseSRWLockExclusive(SRWLock);
      }
      break;
    }
  }
  if ( v11 )
    ReleaseSRWLockShared_0(v11);
}
