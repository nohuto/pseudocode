/*
 * XREFs of ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1InputAppPreloader@KeyboardHosting@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr@UTabTipAdapter@KeyboardHosting@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?close@?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@details@tip@@@std@@XZ
 *     ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UnInitialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?UnsubscribeTouchKeyboardWnfNotifications@TouchKeyboardExperienceManager@@AEAAXXZ
 *     _tlgKeywordOn
 */

__int64 __fastcall TouchKeyboardExperienceManager::ShutdownServices(
        TouchKeyboardExperienceManager *this,
        struct IProfferService *a2)
{
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  KeyboardHosting::InputAppPreloader *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  KeyboardHosting::TabTipAdapter *v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  std::_Ref_count_base *v19; // rax
  __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v23; // [rsp+38h] [rbp-10h]
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF
  __int64 v25; // [rsp+60h] [rbp+18h] BYREF

  v3 = TouchKeyboardExperienceTraceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u && tlgKeywordOn((__int64)v3, 16LL) )
  {
    v25 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v4,
      byte_18085DC61,
      0LL,
      v5,
      (__int64)&v25);
  }
  v6 = (KeyboardHosting::InputAppPreloader *)*((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = 0LL;
  if ( v6 )
  {
    KeyboardHosting::InputAppPreloader::~InputAppPreloader(v6);
    operator delete(v6);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
    (HWINEVENTHOOK *)this + 73,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
    (HWINEVENTHOOK *)this + 72,
    0LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9) )
  {
    TouchKeyboardExperienceManager::UnsubscribeTouchKeyboardWnfNotifications((wil::details **)this - 6, v10, v11, v12);
  }
  v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 67);
  if ( v13 )
  {
    KeyboardHosting::TabTipAdapter::UnInitialize(v13);
    v24 = 0LL;
    winrt::com_ptr<KeyboardHosting::TabTipAdapter>::operator=((__int64 *)this + 67, &v24);
    if ( v24 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v24);
    }
  }
  *((_QWORD *)this + 91) = 0LL;
  v14 = (__int64 *)((char *)this + 2128);
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  v15 = *((_QWORD *)this + 266);
  if ( v15 && tip::details::test_common_data<0>::is_running(v15 + 8) )
  {
    v16 = tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::ensure_data((_QWORD *)this + 266);
    v17 = v16[1];
    if ( v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    }
    v18 = *v16;
    v19 = (std::_Ref_count_base *)v16[1];
    v22 = v18;
    v23 = v19;
    tip::details::test_common_data<0>::begin_update(v18 + 8);
    v20 = v18 + 199;
    if ( !v18 )
    {
      v20 = 23LL;
    }
    *(_BYTE *)v20 = 1;
    tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(&v22);
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
    tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete(v14);
  }
  return 0LL;
}
