/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x18008288C
 * Callers:
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180082870 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___::_ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___ @ 0x180398550 (wil--details--ScopeExitFn__lambda_9dfa137b64b21c60c4030411977c74db___--_ScopeExitFn__lambda_9dfa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180082A98 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  char v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx

  BackTracker::Reset(this, 1LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    v2,
    v3);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  v4 = *((_QWORD *)this + 74);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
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
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
}
