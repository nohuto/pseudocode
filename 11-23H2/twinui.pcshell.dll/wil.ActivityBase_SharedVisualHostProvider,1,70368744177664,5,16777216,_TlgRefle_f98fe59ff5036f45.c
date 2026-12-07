/*
 * XREFs of ?zInternalStart@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?StartActivity@CreateXamlHost@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Hide@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Play@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Show@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StartActivity@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@SyncState@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@UpdateSize@SharedVisualHostProvider@@QEAAXMM@Z
 * Callees:
 *     ?get@?$static_lazy@VSharedVisualHostProvider@@@details@wil@@QEAAPEAVSharedVisualHostProvider@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VTouchpadControllerExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     _tlgKeywordOn
 */

void __fastcall wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<TouchpadControllerExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)wil::details::static_lazy<SharedVisualHostProvider>::get(
                   v3,
                   (void (__cdecl *)())_lambda_33f7b6abc9dd15539bbd1f422d65a3e7_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 5u && tlgKeywordOn((__int64)v4, 0x400000000000LL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0LL;
  }
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
}
