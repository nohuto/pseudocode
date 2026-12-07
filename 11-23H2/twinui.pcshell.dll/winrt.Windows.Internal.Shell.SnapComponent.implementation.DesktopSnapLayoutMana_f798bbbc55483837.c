/*
 * XREFs of winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUDashboardManager@implementation@Shell@Internal@34@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUDashboardManager@implementation@Shell@Internal@34@@experimental@std@@@experimental@std@@@Z
 *     ??$capture@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU7@@winrt@@YA?AU?$com_ptr@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 *     ??$emplace_back@$$V@?$vector@HV?$allocator@H@std@@@std@@QEAA?A_TXZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@2@AEBUCRect@Geometry@@I@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?reserve@?$vector@HV?$allocator@H@std@@@std@@QEAAX_K@Z
 *     ?size@?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@QEBA_KXZ
 *     ?TryLaunchWithRegisteredAumidAndSnapId@SnapLauncher@@YA_NAEBUhstring@winrt@@0H@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync_::_34_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync__ResumeCoro_1(
        char *a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // r15
  int v5; // r8d
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  void (__fastcall *v9)(_QWORD, _QWORD, __int64); // rax
  __int64 v10; // r8
  __int64 v11; // r12
  __int64 (__fastcall *v12)(__int64, char *, char *); // r13
  char *v13; // rax
  int v14; // eax
  __int64 v15; // r15
  unsigned int *i; // rsi
  __int64 v17; // rsi
  __int64 v18; // r15
  unsigned __int64 v19; // rax
  wil::details::in1diag3 *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  const char *v25; // r9
  __int64 v26; // rsi
  __int64 v27; // r14
  unsigned int v28; // r13d
  int v29; // ecx
  __int64 v30; // r12
  __int64 v31; // r9
  int v32; // eax
  int j; // r15d
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_39;
    case 2:
      *((_QWORD *)a1 + 2) = *(_QWORD *)(a1 + 217);
      winrt::capture<Windows::Internal::Shell::WindowSnapping::ISnapComponent2,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
        (_QWORD *)a1 + 3,
        (__int64 (__fastcall *)(_QWORD, GUID *, void *, __int64 *))IUnknown_QueryService,
        (_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 4) = 0LL;
      *((_QWORD *)a1 + 5) = 0LL;
      *((_QWORD *)a1 + 6) = 0LL;
      v2 = std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::size(a1 + 193);
      std::vector<int>::reserve((_QWORD *)a1 + 4, v2);
      v3 = *(_QWORD *)(a1 + 193);
      v4 = *(_QWORD *)(a1 + 201);
      break;
    case 4:
      goto LABEL_43;
    case 5:
      std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)(a1 + 32));
      if ( *((_QWORD *)a1 + 3) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
      }
      goto LABEL_39;
    default:
      __debugbreak();
      return;
  }
  while ( v3 != v4 )
  {
    v5 = (int)(float)(*(float *)(v3 + 28) + *(float *)(v3 + 36));
    v6 = (int)(float)(*(float *)(v3 + 24) + *(float *)(v3 + 32));
    v7 = (int)*(float *)(v3 + 28);
    v8 = (int)*(float *)(v3 + 24);
    *((float *)a1 + 18) = (float)v8;
    *((float *)a1 + 19) = (float)v7;
    *((float *)a1 + 20) = (float)(v6 - v8);
    *((float *)a1 + 21) = (float)(v5 - v7);
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(a1 + 72);
    if ( *(_DWORD *)v3 == 1 )
    {
      *((_QWORD *)a1 + 11) = 0LL;
      winrt::hstring::operator=((volatile signed __int32 **)a1 + 11, (winrt::impl **)(v3 + 8));
      v9 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 3) + 96LL);
      v10 = *(unsigned int *)(a1 + 233);
      *((_OWORD *)a1 + 10) = *(_OWORD *)(a1 + 56);
      v9(*((_QWORD *)a1 + 3), *((_QWORD *)a1 + 11), v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>((HSTRING *)a1 + 11);
    }
    v11 = *((_QWORD *)a1 + 3);
    v12 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v11 + 72LL);
    v13 = std::vector<int>::emplace_back<>((__int64)(a1 + 32));
    *((_OWORD *)a1 + 11) = *(_OWORD *)(a1 + 56);
    v14 = v12(v11, a1 + 176, v13);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        452LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
        (const char *)(unsigned int)v14);
      v15 = *((_QWORD *)a1 + 5) - 4LL;
      *((_QWORD *)a1 + 5) = v15;
      for ( i = (unsigned int *)*((_QWORD *)a1 + 4); i != (unsigned int *)v15; ++i )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)a1 + 3) + 80LL))(
          *((_QWORD *)a1 + 3),
          *i,
          a1 + 96);
      }
      v17 = *(_QWORD *)(a1 + 193);
      v18 = *(_QWORD *)(a1 + 201);
      while ( v17 != v18 )
      {
        if ( *(_DWORD *)v17 == 1 )
        {
          *((_QWORD *)a1 + 14) = 0LL;
          winrt::hstring::operator=((volatile signed __int32 **)a1 + 14, (winrt::impl **)(v17 + 8));
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 112LL))(
            *((_QWORD *)a1 + 3),
            *((_QWORD *)a1 + 14),
            *(unsigned int *)(a1 + 233));
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>((HSTRING *)a1 + 14);
        }
        v17 += 40LL;
      }
      std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)(a1 + 32));
      if ( *((_QWORD *)a1 + 3) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
      }
      goto LABEL_38;
    }
    v3 += 40LL;
  }
  v19 = std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::size(a1 + 193);
  if ( v19 != v21 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      v20,
      482LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
      (const char *)v20);
  }
  a1[120] = 0;
  *((_QWORD *)a1 + 16) = a1 + 120;
  if ( !winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready((__int64)(a1 + 128)) )
  {
    *((_WORD *)a1 + 4) = 4;
    ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAUDashboardManager_implementation_Shell_Internal_34__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAUDashboardManager_implementation_Shell_Internal_34__experimental_std___experimental_std___Z(
      v22,
      a1);
    return;
  }
LABEL_43:
  _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(a1 + 128));
  for ( j = 0; ; ++j )
  {
    v23 = std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::size(a1 + 193);
    if ( v24 >= v23 )
    {
      break;
    }
    v26 = 5 * v24;
    v27 = *(_QWORD *)(a1 + 193);
    v28 = *(_DWORD *)(*((_QWORD *)a1 + 4) + 4 * v24);
    v29 = *(_DWORD *)(v27 + 40 * v24);
    if ( v29 )
    {
      if ( v29 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          514LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
          v25);
      }
      v30 = v27 + 40 * v24;
      if ( SnapLauncher::TryLaunchWithRegisteredAumidAndSnapId(
             (SnapLauncher *)(v30 + 8),
             (const struct winrt::hstring *)(v27 + 16 + 40 * v24),
             (const struct winrt::hstring *)v28) )
      {
        v31 = *(unsigned int *)(v27 + 8 * v26);
        LOBYTE(v31) = (_DWORD)v31 == 1;
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 3) + 88LL))(
                *((_QWORD *)a1 + 3),
                v28,
                *(unsigned int *)(a1 + 233),
                v31);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            519LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
            (const char *)(unsigned int)v32);
        }
      }
      else
      {
        *((_QWORD *)a1 + 17) = 0LL;
        winrt::hstring::operator=((volatile signed __int32 **)a1 + 17, (winrt::impl **)(v30 + 8));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 112LL))(
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 17),
          *(unsigned int *)(a1 + 233));
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>((HSTRING *)a1 + 17);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        510LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\desktopsnaplayoutmanager.cpp",
        (const char *)0x80004001LL);
    }
  }
  std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)(a1 + 32));
  if ( *((_QWORD *)a1 + 3) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
  }
LABEL_38:
  std::experimental::coroutine_traits<winrt::fire_and_forget,std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>,winrt::com_ptr<IServiceProvider>,Geometry::CRect const &,unsigned int>::promise_type::final_suspend(
    (__int64)a1,
    a1 + 144);
LABEL_39:
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync_::_34_::_parameters_::__parameters_((__int64)(a1 + 193));
  if ( *((_WORD *)a1 + 5) )
  {
    operator delete(a1);
  }
}
