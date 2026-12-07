/*
 * XREFs of ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 * Callers:
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VASDE@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(
        KeyboardHosting::TabTipAdapter *a1,
        __int64 a2,
        winrt::hstring *a3,
        int *a4)
{
  int v6; // ebx
  char IsEnabled; // al
  unsigned __int64 v9; // r8
  wchar_t *v10; // rdx
  __int64 v11; // r8
  void **v12; // rdx
  HSTRING Reserved1; // rbx
  int *v14; // rax
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  HSTRING v17; // rbx
  int *v18; // rax
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  int v22[2]; // [rsp+20h] [rbp-99h] BYREF
  void *v23[2]; // [rsp+28h] [rbp-91h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-81h]
  unsigned __int64 v25; // [rsp+40h] [rbp-79h]
  int v26[2]; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-59h]
  int v28[2]; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-39h]
  void *Src[4]; // [rsp+88h] [rbp-31h] BYREF
  HSTRING_HEADER v31; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER v32; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v6 = a2;
  v23[0] = 0LL;
  v24 = 0LL;
  v25 = 7LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_VASDE>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_VASDE>::GetImpl'::`2'::impl,
                a2,
                (__int64)a3,
                a4);
  v9 = 12LL;
  if ( !IsEnabled )
  {
    if ( v6 != 12 )
    {
      if ( v6 != 13 )
      {
        if ( v6 != 14 )
        {
          if ( v6 != 19 )
          {
            wil::details::in1diag3::FailFast_UnexpectedMsg(
              retaddr,
              (void *)0x934,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
              "Unsupported ShellView",
              *(const char **)v22);
          }
          goto LABEL_15;
        }
LABEL_13:
        v10 = L"EmojiAndMore";
        goto LABEL_16;
      }
LABEL_11:
      v10 = L"VoiceTyping";
      v9 = 11LL;
      goto LABEL_16;
    }
LABEL_9:
    v10 = L"PrimaryOnScreenInput";
    v9 = 20LL;
    goto LABEL_16;
  }
  switch ( v6 )
  {
    case 12:
      goto LABEL_9;
    case 13:
      goto LABEL_11;
    case 14:
      goto LABEL_13;
    case 19:
LABEL_15:
      v10 = L"SmartActions";
      goto LABEL_16;
  }
  if ( v6 != 28 )
  {
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x91D,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      "Unsupported ShellView",
      *(const char **)v22);
  }
  v10 = L"PrimaryOnScreenInputForSecureDesktop";
  v9 = 36LL;
LABEL_16:
  std::wstring::assign(v23, v10, v9);
  std::wstring::wstring(Src, L"ShellViewShowRequest_", v11);
  v12 = v23;
  if ( v25 >= 8 )
  {
    v12 = (void **)v23[0];
  }
  std::wstring::append(Src, v12, v24);
  std::operator+<unsigned short>((char *)v28, Src, L"_TelemetryId");
  std::operator+<unsigned short>((char *)v26, Src, L"_Context");
  *(_QWORD *)v22 = winrt::hstring::c_str(a3);
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)v22)[1].Reserved.Reserved1;
  v14 = v28;
  if ( v29 >= 8 )
  {
    v14 = *(int **)v28;
  }
  *(_QWORD *)v22 = v14;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)v22);
  v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(a1, (HSTRING)v15[1].Reserved.Reserved1, Reserved1);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2366LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v16);
  }
  *(_QWORD *)v22 = winrt::hstring::c_str((winrt::hstring *)a4);
  v17 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)v22)[1].Reserved.Reserved1;
  v18 = v26;
  if ( v27 >= 8 )
  {
    v18 = *(int **)v26;
  }
  *(_QWORD *)v22 = v18;
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)v22);
  v20 = KeyboardHosting::TabTipAdapter::SetShellPreference(a1, (HSTRING)v19[1].Reserved.Reserved1, v17);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2367LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v20);
  }
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v28);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return std::wstring::_Tidy_deallocate((__int64)v23);
}
