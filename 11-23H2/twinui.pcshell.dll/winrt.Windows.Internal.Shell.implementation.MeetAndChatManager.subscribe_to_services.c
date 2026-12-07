/*
 * XREFs of ?subscribe_to_services@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$get_weak@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@?$root_implements@Uimmersive_shell_component@winrt@@UIObjectWithSite@@UIServiceProvider@@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@2@@impl@winrt@@IEAA?AU?$weak_ref@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MainKey_ChatCompliance@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveChat@@@details@wil@@QEAA_NXZ
 *     ?add@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@2@@Z
 *     ?RegisterHotKeys@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?Start@ListenerWindow@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // r15
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v6; // eax
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v8; // eax
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  RTL_SRWLOCK *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  LSTATUS DWORD; // eax
  unsigned int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  char IsEnabled; // al
  __int64 v24; // rdx
  __int64 v25; // r8
  int *v26; // r9
  int v27; // [rsp+20h] [rbp-88h]
  __int128 v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  __int128 v30; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v32; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+10h] BYREF
  __int64 *v34; // [rsp+C0h] [rbp+18h] BYREF
  PVOID v35; // [rsp+C8h] [rbp+20h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  QueryService = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 18);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         (char *)this + 144);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      411LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
      (const char *)(unsigned int)v6,
      v27);
  }
  v7 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 20);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
         a2,
         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
         &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
         (char *)this + 160);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      414LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
      (const char *)(unsigned int)v8,
      v27);
  }
  v9 = a2->lpVtbl->QueryService;
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)this + 21);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v9)(
          a2,
          &SID_InputHostLayout,
          &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
          (char *)this + 168);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      417LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
      (const char *)(unsigned int)v10,
      v27);
  }
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::RegisterHotKeys(
    (winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *)((char *)this - 16),
    v11,
    v12,
    v13);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveChat>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_RemoveChat>::GetImpl'::`2'::impl,
                v20,
                v21,
                v22);
  if ( !IsEnabled
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::GetImpl'::`2'::impl,
          v24,
          v25,
          v26) )
  {
    ListenerWindow::Start(*((ListenerWindow **)this + 11));
    v14 = (RTL_SRWLOCK *)*((_QWORD *)this + 11);
    winrt::impl::root_implements<winrt::immersive_shell_component,IObjectWithSite,IServiceProvider,IImmersiveShellComponent,winrt::Windows::Foundation::IInspectable>::get_weak<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager>(
      (volatile signed __int64 *)this + 4,
      &v33);
    *(_QWORD *)&v28 = winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::OnListenerWindowMessage;
    DWORD2(v28) = 0;
    v15 = v33;
    v33 = 0LL;
    v29 = v15;
    v30 = v28;
    v34 = &v29;
    v16 = operator new(40LL);
    v17 = v29;
    v29 = 0LL;
    v16[1] = v17;
    *((_OWORD *)v16 + 1) = v30;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v16 + 8) = 1;
    *v16 = &winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>,_lambda_7d98499c6cec3547b2371cefd2f8849f_>::`vftable';
    v34 = v16;
    if ( v29 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v29);
    }
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::add(
      v14 + 4,
      &v35,
      (__int64 *)&v34);
    *((_QWORD *)this + 33) = v35;
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    if ( v33 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v33);
    }
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Communications",
            L"LastInstallTimestamp",
            &v32);
  v19 = v32;
  if ( DWORD < 0 )
  {
    v19 = 0;
  }
  v32 = v19;
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
}
