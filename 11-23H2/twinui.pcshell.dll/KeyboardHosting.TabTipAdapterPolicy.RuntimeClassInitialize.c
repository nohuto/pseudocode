/*
 * XREFs of ?RuntimeClassInitialize@TabTipAdapterPolicy@KeyboardHosting@@QEAAJAEBUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VTabTipAdapterPolicy@KeyboardHosting@@V12@$$T@Details@WRL@Microsoft@@YAJPEAPEAVTabTipAdapterPolicy@KeyboardHosting@@$$QEA$$T@Z
 *     ??$MakeAndInitialize@VTabTipAdapterPolicy@KeyboardHosting@@V12@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVTabTipAdapterPolicy@KeyboardHosting@@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VPositionAndSizeOptionsProvider@KeyboardHosting@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVPositionAndSizeOptionsProvider@KeyboardHosting@@@Z
 *     ??0ViewRectProvider@KeyboardHosting@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GetAppIdFromWindow@TouchKeyboardExperienceManager@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHWND__@@@Z
 *     ?InitializeMonitors@TabTipAdapterPolicy@KeyboardHosting@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VPositionAndSizeOptionsProvider@KeyboardHosting@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?UpdatePinState@TabTipAdapterPolicy@KeyboardHosting@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::RuntimeClassInitialize(
        KeyboardHosting::TabTipAdapterPolicy *this,
        const struct winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider *a2)
{
  volatile int **v4; // rbx
  int v5; // ebx
  KeyboardHosting::ViewRectProvider *v6; // rax
  KeyboardHosting::ViewRectProvider *v7; // rax
  volatile int *v8; // rdx
  KeyboardHosting::ViewRectProvider *v9; // r8
  int updated; // eax
  CallerIdentity *ForegroundWindow; // rax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  KeyboardHosting::ViewRectProvider *v22; // [rsp+50h] [rbp+18h] BYREF

  v4 = (volatile int **)((char *)this + 216);
  Microsoft::WRL::ComPtr<KeyboardHosting::PositionAndSizeOptionsProvider>::InternalRelease((volatile int **)this + 27);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::PositionAndSizeOptionsProvider,KeyboardHosting::PositionAndSizeOptionsProvider,>(v4);
  if ( v5 < 0 )
  {
    v16 = 146LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::ComPtr<KeyboardHosting::PositionAndSizeOptionsProvider>::InternalRelease((volatile int **)this + 28);
  *((_QWORD *)this + 28) = 0LL;
  v6 = (KeyboardHosting::ViewRectProvider *)operator new(280LL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v22);
    v5 = -2147024882;
    v16 = 147LL;
    goto LABEL_14;
  }
  v7 = KeyboardHosting::ViewRectProvider::ViewRectProvider(v6);
  v9 = v7;
  v22 = v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((KeyboardHosting::ViewRectProvider *)((char *)v7 + 12), v8);
  }
  *((_QWORD *)this + 28) = v9;
  Microsoft::WRL::ComPtr<KeyboardHosting::PositionAndSizeOptionsProvider>::InternalRelease((volatile int **)&v22);
  v5 = KeyboardHosting::TabTipAdapterPolicy::InitializeMonitors(this);
  if ( v5 < 0 )
  {
    v16 = 148LL;
    goto LABEL_14;
  }
  updated = KeyboardHosting::TabTipAdapterPolicy::UpdatePinState(this);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      149LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)updated);
  }
  ForegroundWindow = (CallerIdentity *)GetForegroundWindow();
  TouchKeyboardExperienceManager::GetAppIdFromWindow(&pv, ForegroundWindow, v12, v13);
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( *((_WORD *)pv + v14) );
  std::wstring::assign((void **)this + 83, pv, v14);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         v17,
         v18,
         v19) )
  {
    winrt::Windows::Foundation::IUnknown::operator=((KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 616), a2);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return 0LL;
}
