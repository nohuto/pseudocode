/*
 * XREFs of ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?IsCortanaNotInstalledOrDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CortanaHelpers::AllowCortanaAboveLock
 *     wil::details::ScopeExitFn__lambda_36768c68b7a52607c94210d908d64ff1___::_ScopeExitFn__lambda_36768c68b7a52607c94210d908d64ff1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::Show(XamlLauncherState *this, HSTRING a2, __int64 a3, int *a4)
{
  __int64 v6; // r8
  int *v7; // r9
  unsigned int v9; // edi
  unsigned int v10; // edi
  int v11; // eax
  int v12; // eax
  int *v13; // r9
  int v14; // eax
  const wchar_t *StringRawBuffer; // rax
  int v16[4]; // [rsp+20h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v19; // [rsp+60h] [rbp+18h] BYREF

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
  *(_WORD *)((char *)this + 1011) = 0;
  v16[0] = *((_DWORD *)this + 8);
  *(_QWORD *)&v16[2] = (char *)this - 32;
  v9 = 1;
  v17 = 1;
  switch ( v16[0] )
  {
    case 0:
      XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 32);
      *((_BYTE *)this + 1013) = 0;
LABEL_36:
      *((_DWORD *)this + 8) = 6;
      v14 = XamlLauncherState::ShowSearch((XamlLauncherState *)((char *)this - 32), a2);
      goto LABEL_28;
    case 5:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
      if ( a2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        if ( StringRawBuffer )
        {
          if ( wcsstr(StringRawBuffer, L"QuerySource=StartSearchBox") )
          {
            v9 = 2;
          }
        }
      }
      v14 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this - 32, a2, v9);
LABEL_28:
      v10 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_19;
      }
      break;
    case 6:
    case 7:
    case 12:
    case 13:
    case 14:
LABEL_22:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
      if ( *((_DWORD *)this + 8) == 7 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 456LL))(*((_QWORD *)this + 7), &v19);
        if ( v12 >= 0 )
        {
          if ( v19 )
          {
            XamlLauncherState::PostCortanaOrSearchVisibility(
              (XamlLauncherState *)((char *)this - 32),
              0,
              *((_QWORD *)this + 128),
              v13);
            v9 = 7;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1317LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, _QWORD))(**((_QWORD **)this + 7) + 56LL))(
              *((_QWORD *)this + 7),
              a2,
              v9);
      goto LABEL_28;
    case 16:
      XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 32);
      *((_DWORD *)this + 8) = 17;
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 64LL))(*((_QWORD *)this + 6), 8LL);
      v10 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1300LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_19;
      }
      goto LABEL_36;
    case 22:
      goto LABEL_22;
  }
  v10 = 0;
LABEL_19:
  wil::details::ScopeExitFn__lambda_36768c68b7a52607c94210d908d64ff1___::_ScopeExitFn__lambda_36768c68b7a52607c94210d908d64ff1___((__int64)v16);
  return v10;
}
