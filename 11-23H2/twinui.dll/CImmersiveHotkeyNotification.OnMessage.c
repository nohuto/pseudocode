/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HotkeyForSpeakforme@@@details@wil@@QEAA_NXZ
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleSpeakforme@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopInputContext@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DGITrial@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CortanaHelpers::InvokeStoreCortanaApp
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r9
  enum Windows::Internal::Shell::Holographic::UserInputContext *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64 *); // rbx
  unsigned int v19; // eax
  int v20; // edx
  int v22; // esi
  int v23; // esi
  int v24; // esi
  int v25; // esi
  int v26; // edx
  int v27; // edx
  const OLECHAR *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  int *v31; // r9
  const wchar_t *v32; // rcx
  int v33; // esi
  int v34; // esi
  int v35; // esi
  __int64 v36; // r8
  int *v37; // r9
  int v38; // esi
  int v39; // esi
  int v40; // esi
  int v41; // esi
  CImmersiveHotkeyNotification *v42; // rcx
  __int64 v43; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( (unsigned int)dword_180547C38 > 5 && tlgKeywordOn((__int64)&dword_180547C38, 0x400000000000LL) )
  {
    v44.Ptr = 0x2000000LL;
    LODWORD(v43) = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_1804B390C,
      0LL,
      v10,
      (__int64)&v43,
      (__int64)&v44);
  }
  if ( IsUserOOBEOrCredentialReset() )
  {
    return 0LL;
  }
  if ( a3 > 38 )
  {
    if ( a3 > 77 )
    {
      if ( a3 > 83 )
      {
        switch ( a3 )
        {
          case 'T':
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(0LL);
          case 'U':
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard((CImmersiveHotkeyNotification *)(unsigned int)(a3 - 85));
          case 'Y':
          case 'Z':
            CImmersiveHotkeyNotification::_InvokePenSignalManager((__int64)this - 104, a3);
            return v8;
          default:
            if ( a3 != 111
              || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotkeyForSpeakforme>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_HotkeyForSpeakforme>::GetImpl'::`2'::impl,
                    (__int64)v11,
                    v13,
                    v14) )
            {
              return v8;
            }
            return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeakforme(v42);
        }
      }
      else
      {
        if ( a3 == 83 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
            1u,
            v13,
            v14);
          v32 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
          return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp((__int64)v32, v29, v30, v31);
        }
        v38 = a3 - 78;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( !v39 )
          {
            ShellExecuteW(0LL, 0LL, L"ms-quick-assist:", &pszDefault, 0LL, 5);
            return v8;
          }
          v40 = v39 - 1;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              if ( v41 != 1 )
              {
                return v8;
              }
              return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering((CImmersiveHotkeyNotification *)v12);
            }
            else
            {
              if ( !IsDesktopInputContext(v12, v11) )
              {
                return v8;
              }
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((__int64)this - 104);
            }
          }
          else
          {
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
          }
        }
        else
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
        }
      }
    }
    else
    {
      if ( a3 == 77 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
      }
      if ( a3 > 70 )
      {
        v33 = a3 - 71;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              if ( v35 == 3 && IsDesktopInputContext(v12, v11) )
              {
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_DGITrial>::ReportUsage(
                  `wil::Feature<__WilFeatureTraits_Feature_DGITrial>::GetImpl'::`2'::impl,
                  1u,
                  v36,
                  v37);
              }
            }
            else
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
                1u,
                3u,
                v14);
            }
            return v8;
          }
          return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
        }
        else
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
        }
      }
      switch ( a3 )
      {
        case 'F':
          if ( !IsDesktopInputContext(v12, v11) )
          {
            return v8;
          }
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((__int64)this - 104);
        case '\'':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((__int64)this - 104, a3);
        case '.':
        case '/':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode((__int64)this - 104, a3);
        case 'C':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((__int64)this - 104);
        case 'D':
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 104));
        default:
          return v8;
      }
    }
  }
  if ( a3 == 38 )
  {
    return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((__int64)this - 104, a3);
  }
  if ( a3 > 16 )
  {
    if ( a3 <= 30 )
    {
      if ( a3 != 30 )
      {
        if ( a3 == 17 )
        {
LABEL_18:
          v43 = 0LL;
          v17 = *((_QWORD *)this + 10);
          v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
          v8 = v18(v17, &v43);
          if ( (v8 & 0x80000000) == 0
            && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 328LL))(v43, 2LL) )
          {
            if ( a3 == 7 || a3 == 16 )
            {
              v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                      *((_QWORD *)this + 13),
                      v43,
                      2LL);
            }
            else
            {
              v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                      *((_QWORD *)this + 13),
                      v43,
                      2LL);
            }
            v8 = v19;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
          return v8;
        }
        v12 = (unsigned int)(a3 - 18);
        if ( a3 != 18 )
        {
          if ( a3 != 19 )
          {
            if ( a3 == 28 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
            }
            else
            {
              if ( a3 != 29 || !IsDesktopInputContext((unsigned int)(a3 - 28), v11) )
              {
                return v8;
              }
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((__int64)this - 104, 0);
            }
          }
          v26 = 8;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                                 (CImmersiveHotkeyNotification *)((char *)this - 104),
                                 v26);
        }
LABEL_57:
        if ( !IsDesktopInputContext(v12, v11) )
        {
          return v8;
        }
        v26 = 3;
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                               (CImmersiveHotkeyNotification *)((char *)this - 104),
                               v26);
      }
      v27 = 0;
      goto LABEL_63;
    }
    if ( a3 == 31 )
    {
      v27 = 1;
LABEL_63:
      v28 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
      return (unsigned int)LaunchCortanaApp(v28, v27);
    }
    if ( a3 != 32 )
    {
      if ( a3 != 33 )
      {
        if ( (unsigned int)(a3 - 36) <= 1 )
        {
          v8 = CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((__int64)this - 104, a3);
          if ( (v8 & 0x80000000) == 0 )
          {
            CImmersiveHotkeyNotification::_InvokeVirtualDesktopSwitcherDismiss((CImmersiveHotkeyNotification *)((char *)this - 104));
          }
        }
        return v8;
      }
      v27 = 1;
      v28 = L"StartMode=Proactive&QuerySource=TextPTPTap";
      return (unsigned int)LaunchCortanaApp(v28, v27);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    v32 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
    return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp((__int64)v32, v29, v30, v31);
  }
  if ( a3 == 16 )
  {
    goto LABEL_18;
  }
  if ( a3 > 8 )
  {
    v22 = a3 - 11;
    if ( !v22 )
    {
      if ( IsDesktopInputContext(v12, v11) )
      {
        CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
      }
      return v8;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            IsDesktopInputContext(v12, v11);
          }
          return v8;
        }
      }
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((__int64)this - 104);
    }
    goto LABEL_57;
  }
  if ( a3 == 8 )
  {
    goto LABEL_18;
  }
  v16 = (unsigned int)a3;
  if ( !a3 || (v16 = (unsigned int)(a3 - 1), a3 == 1) )
  {
    if ( IsDesktopInputContext(v16, v11) )
    {
      LOBYTE(v7) = a4 == 0;
      if ( a3 == 1 )
      {
        v7 = 2;
      }
      CImmersiveHotkeyNotification::_ShowDesktop((_QWORD **)this - 13, v7);
    }
    return v8;
  }
  switch ( a3 )
  {
    case 2:
      if ( IsDesktopInputContext((unsigned int)(a3 - 2), v11) )
      {
        CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 104));
      }
      return v8;
    case 5:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Settings_HotkeyInvoke_Info,
          v13,
          1u,
          &v44);
      }
      v20 = 1;
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                             (CImmersiveHotkeyNotification *)((char *)this - 104),
                             v20);
    case 6:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Settings_HotkeyInvoke_Info,
          v13,
          1u,
          &v44);
      }
      v20 = 2;
      return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                             (CImmersiveHotkeyNotification *)((char *)this - 104),
                             v20);
    case 7:
      goto LABEL_18;
  }
  return v8;
}
