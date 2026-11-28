/*
 * XREFs of ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x1800E96E4
 * Callers:
 *     __FC_Subscribe @ 0x1800EAA30 (__FC_Subscribe.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reserve@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x1800E8AE0 (-reserve@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z.c)
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1800E97C8 (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::subscribe(
        _RTL_SRWLOCK *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _RTL_SRWLOCK *v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = a1;
  v5 = fc::details::g_config;
  wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)(fc::details::g_config + 88), &v18);
  v10 = 0LL;
  if ( !*(_QWORD *)(v5 + 128) )
    *(_QWORD *)(v5 + 128) = fc::registry_store::subscribe_changes(*(_QWORD *)(v5 + 72), v9, v5);
  v11 = *(_QWORD *)(v5 + 120) + 1LL;
  *(_QWORD *)(v5 + 120) = v11;
  v12 = *(_QWORD *)(v5 + 104);
  if ( *(_QWORD *)(v5 + 112) < v12 )
    goto LABEL_7;
  v13 = 2 * v12;
  if ( !v12 )
    v13 = 10LL;
  if ( fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::reserve((void **)(v5 + 96), v13) )
  {
LABEL_7:
    v10 = v11;
    v14 = *(_QWORD *)(v5 + 96);
    v15 = a5;
    v16 = 32LL * *(_QWORD *)(v5 + 112);
    *(_QWORD *)(v16 + v14) = a4;
    *(_QWORD *)(v16 + v14 + 8) = v15;
    *(_DWORD *)(v16 + v14 + 16) = a2;
    *(_DWORD *)(v16 + v14 + 20) = a3;
    *(_QWORD *)(v16 + v14 + 24) = v11;
    ++*(_QWORD *)(v5 + 112);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
  return v10;
}
