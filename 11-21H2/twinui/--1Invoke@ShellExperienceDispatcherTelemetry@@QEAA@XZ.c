/*
 * XREFs of ??1Invoke@ShellExperienceDispatcherTelemetry@@QEAA@XZ @ 0x18011E6E8
 * Callers:
 *     _CShellExperienceDispatcher::Invoke_::_1_::dtor$1 @ 0x1800DCD23 (_CShellExperienceDispatcher--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18004DA80 (-LockExclusive@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180093A28 (-reset@-$shared_object@V-$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Para.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800E1E48 (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::~Invoke(ShellExperienceDispatcherTelemetry::Invoke *this)
{
  volatile signed __int32 **v1; // rdi
  bool v3; // zf
  char v4; // si
  _DWORD *v5; // rcx
  int v6; // edx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 **)((char *)this + 312);
  v3 = *((_QWORD *)this + 39) == 0LL;
  *(_QWORD *)this = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  v4 = 1;
  if ( v3 )
    goto LABEL_6;
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v7);
  if ( !*v1 || **v1 != 1 )
  {
    v4 = 0;
    wil::details::shared_object<wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  if ( v4 )
  {
LABEL_6:
    v5 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v5 == 1 )
    {
      LODWORD(v7) = v5[22];
      v6 = -2147024322;
      if ( (int)v7 < 0 )
        v6 = (int)v7;
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v5,
        v6,
        (int *)&v7);
      (*(void (__fastcall **)(ShellExperienceDispatcherTelemetry::Invoke *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
