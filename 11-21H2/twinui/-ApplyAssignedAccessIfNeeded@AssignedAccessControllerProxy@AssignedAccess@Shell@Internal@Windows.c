/*
 * XREFs of ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18001D250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStopResult@?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180013564 (-SetStopResult@-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ @ 0x18001D3A0 (--1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAXXZ @ 0x18001D498 (-StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry.c)
 *     ??0?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001D574 (--0-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001D840 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18002E9E4 (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_.c)
 *     ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z @ 0x180042C14 (--$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccess.c)
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x180042CB0 (-get@-$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AX.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800433D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x180162CE8 (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccessIfNeeded(
        RTL_SRWLOCK *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  int DoesAssignedAccessConfigExist; // eax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v6; // rcx
  unsigned int v7; // ebx
  DWORD v8; // edi
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // rbx
  int v14; // [rsp+20h] [rbp-E0h]
  bool v15; // [rsp+40h] [rbp-C0h] BYREF
  DWORD CurrentThreadId; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp-A0h] BYREF
  void **v20; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[24]; // [rsp+78h] [rbp-88h] BYREF
  int v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v20);
  v20 = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::StartActivity((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v20);
  v15 = 0;
  DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                    v4,
                                    &v15);
  v7 = DoesAssignedAccessConfigExist;
  if ( DoesAssignedAccessConfigExist < 0 )
  {
    v12 = 80LL;
    goto LABEL_13;
  }
  if ( v15 )
  {
    DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
                                      v6,
                                      (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&CurrentThreadId);
    v7 = DoesAssignedAccessConfigExist;
    if ( DoesAssignedAccessConfigExist >= 0 )
    {
      v8 = CurrentThreadId;
      goto LABEL_4;
    }
    v12 = 83LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)DoesAssignedAccessConfigExist,
      v14);
    goto LABEL_9;
  }
  v8 = 0;
LABEL_4:
  AcquireSRWLockExclusive(this + 4);
  v19 = this + 4;
  LODWORD(this[5].Ptr) = v8;
  *(_DWORD *)a2 = v8;
  CurrentThreadId = v8;
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(
    &v20,
    &CurrentThreadId);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v20,
    &CurrentThreadId);
  v9 = wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         v23,
         0,
         &v17);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&CurrentThreadId);
  if ( v9 )
  {
    ((void (__fastcall *)(void ***))v20[1])(&v20);
  }
  else
  {
    v13 = *(_DWORD **)(wil::details::static_lazy<AssignedAccessTelemetry>::get(
                         v10,
                         _lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v13 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v17 = 0;
      v18 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v13,
        (unsigned int)&unk_1804A3F3F,
        v23 + 8,
        0,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&CurrentThreadId);
    }
  }
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  v7 = 0;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
LABEL_9:
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::~AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v20);
  return v7;
}
