/*
 * XREFs of ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18005D880
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18003BCB8 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003C5C4 (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SetStopResult@?$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180040CC4 (-SetStopResult@-$ActivityData@VMSAWindowManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ @ 0x18005D81C (--1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005D9DC (--0-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAXXZ @ 0x18005DC54 (-StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry.c)
 *     ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z @ 0x18005DD34 (--$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccess.c)
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x18005DDD0 (-get@-$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AX.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18005EA04 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x180194158 (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJP.c)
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
  int v8; // ebx
  bool v9; // bl
  PSRWLOCK v10; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // rbx
  bool v14; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  void **v18; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[24]; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v18);
  v18 = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::StartActivity((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v18);
  v14 = 0;
  DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                    v4,
                                    &v14);
  v7 = DoesAssignedAccessConfigExist;
  if ( DoesAssignedAccessConfigExist < 0 )
  {
    v12 = 80LL;
    goto LABEL_17;
  }
  if ( v14 )
  {
    DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
                                      v6,
                                      (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&SRWLock);
    v7 = DoesAssignedAccessConfigExist;
    if ( DoesAssignedAccessConfigExist >= 0 )
    {
      v8 = (int)SRWLock;
      goto LABEL_4;
    }
    v12 = 83LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)DoesAssignedAccessConfigExist);
    goto LABEL_13;
  }
  v8 = 0;
LABEL_4:
  AcquireSRWLockExclusive(this + 4);
  LODWORD(this[5].Ptr) = v8;
  *(_DWORD *)a2 = v8;
  LODWORD(SRWLock) = v8;
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(
    &v18,
    &SRWLock);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v18,
    &SRWLock);
  v9 = wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MSAWindowManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         v21,
         0,
         &v16);
  v10 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v9 )
  {
    ((void (__fastcall *)(void ***))v18[1])(&v18);
  }
  else
  {
    v13 = *(_DWORD **)(wil::details::static_lazy<AssignedAccessTelemetry>::get(
                         v10,
                         _lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v13 > 5u )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v16 = 0;
      v17 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v13,
        (unsigned int)&unk_1804AAC97,
        v21 + 8,
        0,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&SRWLock);
    }
  }
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  if ( this != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(this + 4);
  v7 = 0;
LABEL_13:
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::~AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v18);
  return v7;
}
