/*
 * XREFs of ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x1800E9650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x1800E1064 (--$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV-$vector_nothrow@Uchange_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall fc::config_api<fc::registry_store>::static_change_callback(_RTL_SRWLOCK *a1, __int64 a2)
{
  char *Ptr; // rdi
  char *v5; // rbx
  _DWORD *v6; // rax
  __int64 v7; // rdx
  _RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(a1 + 11, &v8);
  Ptr = (char *)a1[12].Ptr;
  v5 = &Ptr[32 * (__int64)a1[14].Ptr];
  while ( Ptr != v5 )
  {
    v6 = fc::find_in_list<fc::change_sequence,unsigned int>(a2, *((_DWORD *)Ptr + 4));
    if ( v6 )
    {
      v7 = (unsigned int)v6[1];
      if ( *((_DWORD *)Ptr + 5) != (_DWORD)v7 )
      {
        *((_DWORD *)Ptr + 5) = v7;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))Ptr)(*((unsigned int *)Ptr + 4), v7, *((_QWORD *)Ptr + 1));
      }
    }
    Ptr += 32;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
}
