/*
 * XREFs of ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1800E97C8
 * Callers:
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x1800E96E4 (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800DF08C (-reserve@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     ??R?$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z @ 0x1800E3ACC (--R-$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z.c)
 */

__int64 __fastcall fc::registry_store::subscribe_changes(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r14
  PVOID Ptr; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v5 = 0LL;
  v6 = 0LL;
  wil::srwlock::lock_exclusive(a1 + 1, &v13);
  v7 = (__int64)a1[168].Ptr + 1;
  a1[168].Ptr = (PVOID)v7;
  Ptr = a1[170].Ptr;
  if ( a1[171].Ptr < Ptr
    || (!Ptr ? (v9 = 10LL) : (v9 = 2LL * (_QWORD)Ptr),
        tip2::vector_nothrow<tip2::AggregateReport>::reserve(&a1[169].Ptr, v9)) )
  {
    v6 = v7;
    v10 = 3 * (__int64)a1[171].Ptr;
    v11 = a1[169].Ptr;
    v11[v10] = fc::config_api<fc::registry_store>::static_change_callback;
    v11[v10 + 1] = a3;
    v11[v10 + 2] = v7;
    v5 = (__int64)++a1[171].Ptr;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  if ( v6 && a1[137].Ptr )
    wistd::function<void (unsigned __int64)>::operator()((__int64)&a1[123], v5);
  return v6;
}
