/*
 * XREFs of _lambda_88c37ada13575a8c3149dc5b04aa0d80_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_88c37ada13575a8c3149dc5b04aa0d80___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable___::Invoke
 * Callees:
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 *     ?AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ
 *     ?CortanaKeepsCrashing@StartWindowTelemetry@@SAXXZ
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 *     ?UpdateAutoForegroundWindowForHotkeys@XamlLauncher@@AEAAXPEAUWindowId@UI@Windows@@@Z
 */

__int64 __fastcall lambda_88c37ada13575a8c3149dc5b04aa0d80_::operator()(XamlLauncher **a1)
{
  __int64 v2; // rdx
  DisableSearchPolicy *v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  XamlLauncher *v6; // rcx
  __int64 v7; // rdx
  XamlLauncher *v8; // rcx
  HWND WindowW; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  XamlLauncher::UpdateAutoForegroundWindowForHotkeys(*a1, (struct Windows::UI::WindowId *)&v12);
  if ( !DisableSearchPolicy::IsSearchDisabled(v3, v2, v4, v5) )
  {
    if ( *((_DWORD *)*a1 + 95) < *((_DWORD *)*a1 + 96) && XamlLauncher::AllowAutoAppRestartOnCrash(v6) )
    {
      v8 = *a1;
      ++*((_DWORD *)v8 + 95);
      RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        *((IUnknown **)v8 + 24),
        v7);
    }
    else
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      if ( WindowW && !GetPropW(WindowW, L"IsExplorerShuttingDown") )
      {
        StartWindowTelemetry::CortanaKeepsCrashing(v10);
      }
    }
  }
  return 0LL;
}
