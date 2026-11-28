/*
 * XREFs of ?change_callback@?$config_api@Vregistry_store@fc@@@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x18017D5E0
 * Callers:
 *     ?static_change_callback@?$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x180180600 (-static_change_callback@-$config_api@Vregistry_store@fc@@@fc@@CAXPEAXAEBV-$vector_nothrow@Uchang.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV?$vector_nothrow@Uchange_sequence@fc@@@0@I@Z @ 0x1801790A0 (--$find_in_list@Uchange_sequence@fc@@I@fc@@YAPEAUchange_sequence@0@AEBV-$vector_nothrow@Uchange_.c)
 *     ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x18017EE04 (-push_back@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::config_api<fc::registry_store>::change_callback(_RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned int *v4; // rbp
  __int64 v5; // rsi
  char *Ptr; // rdi
  char *v7; // rbx
  _DWORD *v8; // rax
  int v9; // ecx
  unsigned int *v10; // rsi
  unsigned int *v11; // rbx
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  _RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  P[1] = 0LL;
  v5 = 0LL;
  P[0] = 0LL;
  v13 = 0LL;
  wil::AcquireSRWLockExclusive(&v14, a1 + 11);
  Ptr = (char *)a1[12].Ptr;
  v7 = &Ptr[32 * (__int64)a1[14].Ptr];
  if ( Ptr != v7 )
  {
    do
    {
      v8 = fc::find_in_list<fc::change_sequence,unsigned int>(a2, *((_DWORD *)Ptr + 4));
      if ( v8 )
      {
        v9 = v8[1];
        if ( *((_DWORD *)Ptr + 5) != v9 )
        {
          *((_DWORD *)Ptr + 5) = v9;
          fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::push_back(P, Ptr);
        }
      }
      Ptr += 32;
    }
    while ( Ptr != v7 );
    v5 = v13;
    v4 = (unsigned int *)P[0];
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
  v10 = &v4[8 * v5];
  if ( v4 != v10 )
  {
    v11 = v4 + 5;
    do
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 - 5))(*(v11 - 1), *v11, *(_QWORD *)(v11 - 3));
      v11 += 8;
    }
    while ( v11 - 5 != v10 );
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
}
