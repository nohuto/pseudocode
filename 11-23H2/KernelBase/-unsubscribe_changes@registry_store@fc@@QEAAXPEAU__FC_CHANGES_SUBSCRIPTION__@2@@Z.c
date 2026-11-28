/*
 * XREFs of ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x1800E9C84
 * Callers:
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x1800E62A8 (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??R?$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z @ 0x1800E3ACC (--R-$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z.c)
 *     ?erase@?$vector_nothrow@Uchange_subscription@fc@@@fc@@QEAAXPEAUchange_subscription@2@@Z @ 0x1800E65B0 (-erase@-$vector_nothrow@Uchange_subscription@fc@@@fc@@QEAAXPEAUchange_subscription@2@@Z.c)
 */

void __fastcall fc::registry_store::unsubscribe_changes(
        fc::registry_store *this,
        struct fc::__FC_CHANGES_SUBSCRIPTION__ *a2)
{
  __int64 v4; // rdi
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rax
  _RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0;
  wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)this + 1, &v8);
  v6 = *((_QWORD *)this + 169);
  v7 = v6 + 24LL * *((_QWORD *)this + 171);
  while ( v6 != v7 )
  {
    if ( *(struct fc::__FC_CHANGES_SUBSCRIPTION__ **)(v6 + 16) == a2 )
    {
      if ( v6 )
      {
        fc::vector_nothrow<fc::change_subscription>::erase((__int64 *)this + 169, v6);
        v4 = *((_QWORD *)this + 171);
        v5 = 1;
      }
      break;
    }
    v6 += 24LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  if ( v5 )
  {
    if ( *((_QWORD *)this + 137) )
      wistd::function<void (unsigned __int64)>::operator()((__int64)this + 984, v4);
  }
}
