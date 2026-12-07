/*
 * XREFs of ?OnInputPaneTryShowRequested@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputPaneTryShowRequestedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@V?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GamepadInvocation@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputPaneTryShowRequested(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryShowRequestedEventArgs *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  unsigned int v13; // r14d
  unsigned int v14; // ecx
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(_QWORD, HSTRING, HSTRING); // rdi
  HSTRING v17; // rbx
  __int64 v18; // rsi
  __int64 (__fastcall *v19)(_QWORD, HSTRING, HSTRING); // rdi
  HSTRING v20; // rbx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  int v26; // ecx
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(_QWORD, _QWORD, _BYTE *, _BYTE *, int *, __int64 *); // rbx
  __int64 *v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  IhmNotification *v32; // rcx
  HSTRING v33; // rbx
  int v34; // eax
  char v35; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v36[3]; // [rsp+41h] [rbp-38h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-35h] BYREF
  int v38; // [rsp+48h] [rbp-31h] BYREF
  int v39; // [rsp+4Ch] [rbp-2Dh] BYREF
  __int64 v40; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v41; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  HSTRING v43; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER v44; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v45; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v37 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputPaneTryShowRequestedEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v37);
  if ( v4 < 0 )
  {
    v5 = 1070LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 15) + 104LL))(
         *((_QWORD *)this + 15),
         v37,
         &v38);
  if ( v4 < 0 )
  {
    v5 = 1072LL;
    goto LABEL_3;
  }
  v13 = 7;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamepadInvocation>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_GamepadInvocation>::GetImpl'::`2'::impl,
          v7,
          v8,
          v9) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
           v10,
           v11,
           v12) )
    {
      if ( v38 != 1 )
      {
        v14 = v37;
        if ( v37 - 1 > 1 )
        {
          goto LABEL_19;
        }
      }
      v18 = *((_QWORD *)this + 16);
      v19 = *(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING))(*(_QWORD *)v18 + 320LL);
      v45 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, &Buffer, 1u, 0);
      v20 = v45;
      v43 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TRYSHOW2", 9u, 8u);
      v4 = v19(v18, v43, v20);
      if ( v4 < 0 )
      {
        v5 = 1090LL;
        goto LABEL_3;
      }
    }
LABEL_18:
    v14 = v37;
    goto LABEL_19;
  }
  if ( v38 == 1 || (v14 = v37, v37 - 1 <= 1) || v37 == 7 )
  {
    v15 = *((_QWORD *)this + 16);
    v16 = *(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING))(*(_QWORD *)v15 + 320LL);
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v17 = v43;
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"TRYSHOW2", 9u, 8u);
    v4 = v16(v15, v45, v17);
    if ( v4 < 0 )
    {
      v5 = 1079LL;
      goto LABEL_3;
    }
    goto LABEL_18;
  }
LABEL_19:
  if ( v38 != 1 )
  {
    return 0LL;
  }
  if ( !v14 )
  {
    goto LABEL_34;
  }
  v21 = v14 - 1;
  if ( !v21 )
  {
    v13 = 8;
    goto LABEL_35;
  }
  v22 = v21 - 1;
  if ( v22 )
  {
    v23 = v22 - 1;
    if ( !v23 )
    {
      v13 = 2;
      goto LABEL_35;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v13 = 10;
      goto LABEL_35;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      v13 = 3;
      goto LABEL_35;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      v13 = 4;
      goto LABEL_35;
    }
    if ( v26 == 1 )
    {
      v13 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamepadInvocation>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_GamepadInvocation>::GetImpl'::`2'::impl,
              v10,
              v11,
              v12) != 0
          ? 0xE
          : 0;
      goto LABEL_35;
    }
LABEL_34:
    v13 = 0;
  }
LABEL_35:
  v36[0] = 0;
  v35 = 0;
  v39 = 0;
  v40 = 0LL;
  v27 = *((_QWORD *)this + 15);
  v28 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, _BYTE *, int *, __int64 *))(*(_QWORD *)v27 + 304LL);
  v41 = &v40;
  v29 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::operator Windows::Foundation::Collections::IVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption> * *(&v41);
  v30 = v28(v27, v13, v36, &v35, &v39, v29);
  v4 = v30;
  if ( v30 < 0 )
  {
    v31 = 1135LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v40);
    return (unsigned int)v4;
  }
  if ( ((v13 - 2) & 0xFFFFFFF7) != 0 )
  {
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 1) + 24LL))(
      (char *)this + 8,
      (unsigned int)v39,
      v13);
  }
  else
  {
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v44, L"1", 2u, 1u);
    v33 = v45;
    v43 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShowEmojiPanelTips", 0x13u, 0x12u);
    v34 = KeyboardHosting::TabTipAdapter::SetShellPreference(this, v43, v33);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1139LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v34);
    }
    v30 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange((__int64)this, v13, (unsigned int)v39, 5);
    v4 = v30;
    if ( v30 < 0 )
    {
      v31 = 1141LL;
      goto LABEL_45;
    }
  }
  LOBYTE(v32) = 1;
  IhmNotification::SendKeyboardSetVisible(v32, 0);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v40);
  return 0LL;
}
