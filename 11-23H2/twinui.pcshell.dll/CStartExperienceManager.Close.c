/*
 * XREFs of ?Close@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0IViewWrapper@ViewManagerInterop@Shell@Internal@Windows@winrt@@QEAA@$$T@Z
 *     ??1ProtocolLauncherInfo@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ??4DockedStartController@Implementation@StartScreen@UI@WindowsUdk@winrt@@QEAAAEAU012345@$$QEAU012345@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartExperienceManager::Close(CStartExperienceManager *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  v5 = (__int64 *)((char *)this + 504);
  if ( *((_DWORD *)this + 120) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 120) = 0;
  }
  if ( *((_DWORD *)this + 121) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 121) = 0;
  }
  if ( *((_DWORD *)this + 122) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
    *((_DWORD *)this + 122) = 0;
  }
  v6 = *((unsigned int *)this + 123);
  if ( (_DWORD)v6 )
  {
    v7 = *((_QWORD *)this + 65);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      *((_DWORD *)this + 123) = 0;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
         v6,
         a3,
         a4) )
  {
    if ( *((_DWORD *)this + 124) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
      *((_DWORD *)this + 124) = 0;
    }
    if ( *((_DWORD *)this + 125) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 32LL))(*v5);
      *((_DWORD *)this + 125) = 0;
    }
    winrt::Windows::Internal::Shell::ViewManagerInterop::IViewWrapper::IViewWrapper(&v16);
    winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController::operator=(
      (CStartExperienceManager *)((char *)this + 528),
      (winrt::Windows::Foundation::IUnknown *)&v16);
    winrt::Windows::Internal::StateRepository::ProtocolLauncherInfo::~ProtocolLauncherInfo((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  v15 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 30);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  v10 = v9(v8, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v15);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      376LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v13);
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 48LL))(v15);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      377LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  return 0LL;
}
