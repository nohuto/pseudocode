/*
 * XREFs of ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleInputPaneTryShow@PEBDPEBD_NH_NAEA_NAEAU?$atomic@_N@std@@AEAU12@PEBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBD0$$QEA_N$$QEAH1AEA_NAEAU?$atomic@_N@std@@40@Z
 *     ??$HandleInputPaneTryShow@PEBDPEBDAEAU?$atomic@_N@std@@HAEAU12@AEA_NAEAU12@AEAU12@PEBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBD0AEAU?$atomic@_N@std@@$$QEAH1AEA_N110@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GamepadInvocation@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?IsHardwareKeyboardAvailable@TabTipAdapterPolicy@KeyboardHosting@@AEBA_NXZ
 *     ?IsPrimaryViewTryShowAllowed@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 *     ?IsViewShownInternal@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NI@Z
 *     ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 *     ?StringifyCoreInputViewKind@@YAPEBDW4CoreInputViewKind@Core@ViewManagement@UI@Windows@@@Z
 *     ?StringifyCoreKeyboardModality@@YAPEBDW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@Z
 *     ?StringifyShellRequestType@@YAPEBDW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleInputPaneTryShow(
        KeyboardHosting::TabTipAdapterPolicy *this,
        __int64 a2,
        enum Windows::Internal::Shell::Text::ShellRequestType *a3,
        int *a4)
{
  int v5; // r13d
  int v7; // r14d
  __int64 v8; // rdx
  char IsPrimaryViewTryShowAllowed; // bl
  __int64 v10; // r8
  int *v11; // r9
  bool v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  bool v16; // cc
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  HSTRING v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  int *v29; // r9
  bool v31; // [rsp+50h] [rbp-49h] BYREF
  char v32[3]; // [rsp+51h] [rbp-48h] BYREF
  int v33; // [rsp+54h] [rbp-45h] BYREF
  const char *v34; // [rsp+58h] [rbp-41h] BYREF
  const char *v35; // [rsp+60h] [rbp-39h] BYREF
  const char *v36; // [rsp+68h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-29h] BYREF
  HSTRING v38; // [rsp+88h] [rbp-11h]
  HSTRING_HEADER v39; // [rsp+90h] [rbp-9h] BYREF
  HSTRING v40; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v5 = a2;
  *(_DWORD *)a3 = 0;
  v7 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         a2,
         (__int64)a3,
         a4) )
  {
    IsPrimaryViewTryShowAllowed = KeyboardHosting::TabTipAdapterPolicy::IsPrimaryViewTryShowAllowed(this);
  }
  else
  {
    if ( KeyboardHosting::TabTipAdapterPolicy::IsViewShownInternal((RTL_SRWLOCK *)this, *((_DWORD *)this + 164))
      || *((_DWORD *)this + 157) != 2 && *((_DWORD *)this + 157) != 16 )
    {
      goto LABEL_16;
    }
    v12 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
            v8,
            v10,
            v11) != 0;
    if ( v12 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        355LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\TabTipAdapterPolicy.h",
        (const char *)v11);
    }
    if ( *((_BYTE *)this + 606) || *((_BYTE *)this + 607) )
    {
      v12 = 1;
    }
    if ( (v12 || *((_BYTE *)this + 603))
      && !KeyboardHosting::TabTipAdapterPolicy::IsHardwareKeyboardAvailable(this, v8, v10, v11)
      && !*((_BYTE *)this + 625)
      && *((_BYTE *)this + 661) )
    {
      IsPrimaryViewTryShowAllowed = 1;
    }
    else
    {
LABEL_16:
      IsPrimaryViewTryShowAllowed = 0;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamepadInvocation>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_GamepadInvocation>::GetImpl'::`2'::impl,
         v8,
         v10,
         v11) )
  {
    if ( !IsPrimaryViewTryShowAllowed )
    {
      v16 = (unsigned int)(v5 - 1) <= 6;
      goto LABEL_22;
    }
  }
  else if ( !IsPrimaryViewTryShowAllowed )
  {
    v16 = (unsigned int)(v5 - 1) <= 5;
LABEL_22:
    if ( !v16 )
    {
      goto LABEL_24;
    }
  }
  *(_DWORD *)a3 = 1;
LABEL_24:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         v13,
         v14,
         v15) )
  {
    v34 = StringifyShellRequestType(*(_DWORD *)a3);
    v33 = *((_DWORD *)this + 153);
    v35 = StringifyCoreKeyboardModality(*((_DWORD *)this + 157), v17, v18, v19);
    v36 = StringifyCoreInputViewKind(v5, v20, v21, v22);
    TouchKeyboardExperienceTelemetryLogger::HandleInputPaneTryShow<char const *,char const *,std::atomic<bool> &,int,std::atomic<bool> &,bool &,std::atomic<bool> &,std::atomic<bool> &,char const *>(
      &v36,
      &v35,
      (char *)this + 608,
      &v33,
      (bool *)this + 609,
      (bool *)this + 602,
      (bool *)this + 625,
      (bool *)this + 661,
      &v34);
  }
  else
  {
    if ( IsPrimaryViewTryShowAllowed || (unsigned int)(v5 - 1) <= 1 )
    {
      v38 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
      v23 = v38;
      v40 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v39, L"TRYSHOW2", 9u, 8u);
      KeyboardHosting::TabTipAdapterPolicy::LogPrimaryViewShowRequestInfo(
        (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 16),
        v40,
        v23);
    }
    v36 = StringifyShellRequestType(*(_DWORD *)a3);
    v31 = 0;
    if ( !*((_BYTE *)this + 606) && !*((_BYTE *)this + 607) )
    {
      v7 = 0;
    }
    v33 = v7;
    v32[0] = 0;
    v35 = StringifyCoreKeyboardModality(*((_DWORD *)this + 157), v24, v25, v26);
    v34 = StringifyCoreInputViewKind(v5, v27, v28, v29);
    TouchKeyboardExperienceTelemetryLogger::HandleInputPaneTryShow<char const *,char const *,bool,int,bool,bool &,std::atomic<bool> &,std::atomic<bool> &,char const *>(
      &v34,
      &v35,
      v32,
      &v33,
      &v31,
      (bool *)this + 602,
      (bool *)this + 625,
      (bool *)this + 661,
      &v36);
  }
  return 0LL;
}
