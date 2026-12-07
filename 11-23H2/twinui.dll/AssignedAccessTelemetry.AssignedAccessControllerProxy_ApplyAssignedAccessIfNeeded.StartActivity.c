/*
 * XREFs of ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAXXZ
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 */

void __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::StartActivity(
        AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  PSRWLOCK v4; // rcx
  _DWORD *v5; // rdi
  const GUID *v6; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 6);
  if ( *(_DWORD *)wil::details::static_lazy<AssignedAccessTelemetry>::get(
                    v3,
                    (void (__cdecl *)())_lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_)[1] <= 5u )
  {
    *(_OWORD *)(v2 + 8) = 0LL;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  *(_DWORD *)v2 = 1;
  v4 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  v5 = (_DWORD *)wil::details::static_lazy<AssignedAccessTelemetry>::get(
                   (__int64)v4,
                   (void (__cdecl *)())_lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v8 = 0LL;
    v6 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_1804AC92C,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&SRWLock);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)((char *)this + 8));
  }
}
