/*
 * XREFs of ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives@@@details@wil@@QEAA_NXZ
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?IsCortanaNotInstalledOrDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CortanaHelpers::AllowCortanaAboveLock
 *     wil::details::ScopeExitFn__lambda_533694300c82342eb515aaf46596886e___::_ScopeExitFn__lambda_533694300c82342eb515aaf46596886e___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::Toggle(XamlLauncherState *this, HSTRING a2, __int64 a3, int *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v10; // eax
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v14; // [rsp+60h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    if ( !XamlLauncherState::IsShowOrToggleBlocked((XamlLauncherState *)((char *)this - 32)) )
    {
      goto LABEL_3;
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 1016) && !IsPPIEdition() && !CortanaHelpers::AllowCortanaAboveLock() )
  {
    return 0LL;
  }
LABEL_3:
  if ( XamlLauncherState::IsCortanaNotInstalledOrDisabledByPolicy((XamlLauncherState *)((char *)this - 32)) )
  {
    return 2147942487LL;
  }
  v11[0] = *((_DWORD *)this + 8);
  *(_QWORD *)&v11[2] = (char *)this - 32;
  v12 = 1;
  if ( !v11[0] )
  {
    XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 32);
    *(_WORD *)((char *)this + 1011) = 0;
    *((_BYTE *)this + 1013) = 0;
    *((_DWORD *)this + 8) = 6;
    v10 = XamlLauncherState::ShowSearch((XamlLauncherState *)((char *)this - 32), a2);
    goto LABEL_22;
  }
  if ( v11[0] == 5 )
  {
    v14 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 160LL))(*((_QWORD *)this + 7), &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1468LL;
      goto LABEL_16;
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 104LL))(*((_QWORD *)this + 7));
LABEL_19:
      v8 = 0;
      goto LABEL_20;
    }
    v10 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this - 32, a2, 1);
LABEL_22:
    v8 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v11[0] != 7 )
  {
    goto LABEL_19;
  }
  *((_DWORD *)this + 8) = 8;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 88LL))(*((_QWORD *)this + 7));
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_19;
  }
  v9 = 1461LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v7);
LABEL_20:
  wil::details::ScopeExitFn__lambda_533694300c82342eb515aaf46596886e___::_ScopeExitFn__lambda_533694300c82342eb515aaf46596886e___((__int64)v11);
  return v8;
}
