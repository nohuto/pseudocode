/*
 * XREFs of ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x18018060C
 * Callers:
 *     __FC_Subscribe @ 0x1801816B0 (__FC_Subscribe.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?push_back@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUsubscription@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x18017EE04 (-push_back@-$vector_nothrow@Usubscription@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_NAEBUs.c)
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1801806A0 (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 */

__int64 __fastcall fc::config_api<fc::registry_store>::subscribe(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  *((_QWORD *)&v9 + 1) = a5;
  *(_QWORD *)&v9 = a4;
  v10 = a2;
  v11 = a3;
  wil::AcquireSRWLockExclusive((_RTL_SRWLOCK **)&a5, (_RTL_SRWLOCK *)(a1 + 88));
  if ( !*(_QWORD *)(a1 + 128) )
    *(_QWORD *)(a1 + 128) = fc::registry_store::subscribe_changes(*(_QWORD *)(a1 + 72), v6, a1);
  v7 = *(_QWORD *)(a1 + 120) + 1LL;
  *(_QWORD *)(a1 + 120) = v7;
  v12 = v7;
  if ( !fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::push_back((__int64 *)(a1 + 96), &v9) )
    v7 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&a5);
  return v7;
}
