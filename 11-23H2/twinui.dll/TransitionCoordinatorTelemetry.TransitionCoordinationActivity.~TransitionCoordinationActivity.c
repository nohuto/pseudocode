/*
 * XREFs of ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity(
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity *this)
{
  char v2; // si
  volatile signed __int32 **v3; // rdi
  _DWORD *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
  v2 = 1;
  v3 = (volatile signed __int32 **)((char *)this + 312);
  if ( !*((_QWORD *)this + 39) )
  {
    goto LABEL_2;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  if ( !*v3 || **v3 != 1 )
  {
    v2 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  if ( v2 )
  {
LABEL_2:
    v4 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      if ( (int)v4[22] < 0 )
      {
        v5 = v4[22];
      }
      wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        (int *)&SRWLock);
      (*(void (__fastcall **)(TransitionCoordinatorTelemetry::TransitionCoordinationActivity *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
