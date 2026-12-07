/*
 * XREFs of ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 * Callers:
 *     ?BeginStartToFindInStartAnimation@XamlLauncherState@@UEAAXXZ
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 *     ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives@@@details@wil@@QEAA_NXZ
 *     ?IsSessionIdle@XamlLauncherState@@AEBA_NXZ
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CortanaHelpers::AllowCortanaAboveLock
 *     wil::details::ScopeExitFn__lambda_c5aeae9e9503ae1f76e6a66fb3d5bafb___::_ScopeExitFn__lambda_c5aeae9e9503ae1f76e6a66fb3d5bafb___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::ShowSearchFromOpenStart(__int64 a1, HSTRING a2, int a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // ebx
  __int64 v11; // rdx
  char IsSessionIdle; // al
  _QWORD *v13; // rsi
  char v14; // r14
  __int64 v15; // r8
  int *v16; // r9
  int *v17; // r9
  _BYTE v19[8]; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h]
  char v22; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  char v24; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v25; // [rsp+88h] [rbp+48h] BYREF
  char v26; // [rsp+98h] [rbp+58h] BYREF

  v25 = a2;
  v20 = *(_DWORD *)(a1 + 64);
  v21 = a1;
  v22 = 1;
  v24 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 136LL))(*(_QWORD *)(a1 + 80), &v24);
  v10 = v6;
  if ( v6 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_RecoverFromIdleAndDesktopSwitchTimeoutFalseNegatives>::GetImpl'::`2'::impl,
           v7,
           v8,
           v9) )
    {
      IsSessionIdle = XamlLauncherState::IsSessionIdle((XamlLauncherState *)a1);
    }
    else
    {
      IsSessionIdle = *(_BYTE *)(a1 + 1048);
    }
    if ( (IsSessionIdle
       || (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 88) + 440LL))(*(_QWORD *)(a1 + 88), v19) >= 0
       && v19[0])
      && (v13 = (_QWORD *)(a1 + 88), CortanaHelpers::AllowCortanaAboveLock())
      && XamlLauncherState::IsStartVisible((XamlLauncherState *)(a1 + 24)) )
    {
      v14 = 1;
    }
    else
    {
      v14 = 0;
      v13 = (_QWORD *)(a1 + 88);
    }
    WindowsGetStringRawBuffer(a2, 0LL);
    if ( v24 || v14 )
    {
      v10 = XamlLauncherState::ShowSearch((XamlLauncherState *)a1, a2);
      if ( v10 < 0 )
      {
        goto LABEL_37;
      }
      if ( v14 )
      {
LABEL_36:
        v10 = 0;
        goto LABEL_37;
      }
    }
    else
    {
      v26 = 0;
      v13 = (_QWORD *)(a1 + 88);
      v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 88) + 128LL))(*(_QWORD *)(a1 + 88), &v26);
      v10 = v6;
      if ( v6 < 0 )
      {
        v11 = 2765LL;
        goto LABEL_32;
      }
      if ( v26 )
      {
        if ( a2 )
        {
          v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 1072), &v25);
          v10 = v6;
          if ( v6 < 0 )
          {
            v11 = 2837LL;
            goto LABEL_32;
          }
        }
        *(_DWORD *)(a1 + 64) = 12;
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 120LL))(*v13, 2LL);
        v10 = v6;
        if ( v6 < 0 )
        {
          v11 = 2840LL;
          goto LABEL_32;
        }
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 112LL))(*(_QWORD *)(a1 + 80));
        v10 = v6;
        if ( v6 < 0 )
        {
          v11 = 2841LL;
          goto LABEL_32;
        }
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
          1u,
          v15,
          v16);
        if ( a3 == 2 )
        {
          *(_DWORD *)(a1 + 64) = 22;
          v10 = XamlLauncherState::ShowSearch((XamlLauncherState *)a1, a2);
          if ( v10 < 0 )
          {
            goto LABEL_37;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 64) = 14;
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 64LL))(*(_QWORD *)(a1 + 80), 7LL);
          v10 = v6;
          if ( v6 < 0 )
          {
            v11 = 2870LL;
            goto LABEL_32;
          }
          XamlLauncherState::PostCortanaOrSearchVisibility((XamlLauncherState *)a1, 0, *(_QWORD *)(a1 + 1056), v17);
          v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(*(_QWORD *)*v13 + 56LL))(*v13, a2, 7LL);
          v10 = v6;
          if ( v6 < 0 )
          {
            v11 = 2872LL;
            goto LABEL_32;
          }
        }
      }
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 112LL))(*v13);
    if ( v10 < 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  v11 = 2744LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v6);
LABEL_37:
  wil::details::ScopeExitFn__lambda_c5aeae9e9503ae1f76e6a66fb3d5bafb___::_ScopeExitFn__lambda_c5aeae9e9503ae1f76e6a66fb3d5bafb___((__int64)&v20);
  return (unsigned int)v10;
}
