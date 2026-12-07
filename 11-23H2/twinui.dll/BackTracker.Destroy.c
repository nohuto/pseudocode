/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z
 *     wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall BackTracker::Destroy(BackTracker *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  __int64 v7; // rcx

  BackTracker::Reset((__int64)this, 1LL, a3, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  v7 = *((_QWORD *)this + 74);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 74);
  }
  if ( *((_DWORD *)this + 131) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 32LL))(*((_QWORD *)this + 73));
    *((_DWORD *)this + 131) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 73);
  if ( *((_DWORD *)this + 130) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 72) + 80LL))(*((_QWORD *)this + 72));
    *((_DWORD *)this + 130) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 72);
  if ( *((_DWORD *)this + 129) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 104LL))(*((_QWORD *)this + 71));
    *((_DWORD *)this + 129) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 71);
  if ( *((_DWORD *)this + 128) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 32LL))(*((_QWORD *)this + 70));
    *((_DWORD *)this + 128) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 70);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 69);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 68);
  if ( this != (BackTracker *)-616LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  }
}
