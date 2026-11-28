/*
 * XREFs of ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x1800E9BC0
 * Callers:
 *     __FC_Unsubscribe @ 0x1800EAAA0 (__FC_Unsubscribe.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x1800E62A8 (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 */

void __fastcall fc::config_api<fc::registry_store>::unsubscribe(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm1
  _RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  v2 = fc::details::g_config;
  wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)(fc::details::g_config + 88), &v11);
  v4 = *(_QWORD *)(v2 + 112);
  v5 = *(_QWORD *)(v2 + 96);
  v6 = v5 + 32 * v4;
  while ( v5 != v6 )
  {
    if ( *(_QWORD *)(v5 + 24) == a2 )
    {
      v7 = (v5 - *(_QWORD *)(v2 + 96)) >> 5;
      if ( v7 < v4 - 1 )
      {
        v8 = 32 * v7;
        do
        {
          v9 = *(_QWORD *)(v2 + 96);
          ++v7;
          *(_OWORD *)(v9 + v8) = *(_OWORD *)(v9 + v8 + 32);
          v10 = *(_OWORD *)(v9 + v8 + 48);
          v8 += 32LL;
          *(_OWORD *)(v9 + v8 - 16) = v10;
          v4 = *(_QWORD *)(v2 + 112);
        }
        while ( v7 < v4 - 1 );
      }
      *(_QWORD *)(v2 + 112) = v4 - 1;
      if ( v4 == 1 )
        fc::config_api<fc::registry_store>::clear_subscription(v2);
      break;
    }
    v5 += 32LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
}
