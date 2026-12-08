/*
 * XREFs of ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 * Callers:
 *     ?GetForWorkArea@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@impl@winrt@@UEAAHURect@Foundation@Windows@3@PEAPEAX@Z
 * Callees:
 *     ??$capture@UISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@winrt@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBUguid@6@@winrt@@YA?AUISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@AEBUguid@0@@Z
 *     ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$base_one@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@USnapLayoutManagerExtension@PlatformExtensions@3456@@impl@winrt@@QEBA?AUSnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@2@XZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?DesktopSnapLayoutManagerOutOfProc@CSnapComponentTelemetry@@SAXXZ
 *     ?GetForWorkArea@?$consume_Windows_Internal_Shell_PlatformExtensions_ISnapLayoutManagerExtensionStatics@UISnapLayoutManagerExtensionStatics@PlatformExtensions@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?GetInstance@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SAAEAV1234567@XZ
 *     ?GetOrCreateForWorkArea@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBURect@Foundation@67@@Z
 *     ?TryGetProcessImageName@SnapTipTestHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
volatile signed __int32 *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetForWorkArea(
        volatile signed __int32 *a1,
        float *a2)
{
  HWND ShellWindow; // rax
  __int64 v5; // rcx
  HANDLE CurrentProcess; // rax
  __int64 v7; // rdx
  void **v8; // rcx
  void **v9; // rdx
  int v10; // esi
  float v11; // xmm6_4
  int v12; // edi
  int v13; // ebx
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  PVOID Ptr; // rdi
  __int64 v18; // rdx
  IUnknown *v19; // rbx
  struct winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache *Instance; // rax
  winrt::Windows::Foundation::IUnknown *v21; // rax
  volatile signed __int32 *v23; // [rsp+28h] [rbp-79h] BYREF
  RTL_SRWLOCK v24; // [rsp+30h] [rbp-71h] BYREF
  DWORD dwProcessId; // [rsp+38h] [rbp-69h] BYREF
  IUnknown *pUnk[2]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v27[56]; // [rsp+50h] [rbp-51h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 v29; // [rsp+98h] [rbp-9h]
  unsigned __int64 v30; // [rsp+A0h] [rbp-1h]
  IID v31; // [rsp+A8h] [rbp+7h] BYREF

  v23 = a1;
  dwProcessId = 0;
  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    Instance = winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance();
    v21 = winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetOrCreateForWorkArea(
            (__int64)Instance,
            (winrt::Windows::Foundation::IUnknown *)&v23,
            a2);
    winrt::impl::base_one<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension>::operator winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension(
      (void (__fastcall ****)(_QWORD, void *, __int64 *))v21,
      a1);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v23);
  }
  else
  {
    CSnapComponentTelemetry::DesktopSnapLayoutManagerOutOfProc(v5);
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>>((struct wil::details::IFailureCallback *)v27);
    CurrentProcess = GetCurrentProcess();
    SnapTipTestHelpers::TryGetProcessImageName(Src, (__int64)CurrentProcess);
    if ( v29 )
    {
      v8 = (void **)(*tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::operator->(
                        (__int64)v27,
                        &v24)
                   + 264LL);
      if ( v8 != Src )
      {
        v9 = Src;
        if ( v30 >= 8 )
        {
          v9 = (void **)Src[0];
        }
        std::wstring::assign(v8, v9, v29);
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(
        (volatile signed __int32 **)&v24,
        v7);
    }
    v10 = (int)(float)(a2[1] + a2[3]);
    v11 = *a2;
    v12 = (int)(float)(*a2 + a2[2]);
    v13 = (int)a2[1];
    v14 = (_DWORD *)*tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::operator->(
                       (__int64)v27,
                       &v24);
    v14[75] = (int)v11;
    v14[76] = v13;
    v14[77] = v12;
    v14[78] = v10;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(
      (volatile signed __int32 **)&v24,
      v15);
    winrt::guid::convert<1,_GUID>((__int64)&v31, &CLSID_ImmersiveShell);
    winrt::create_instance<IServiceProvider>(&v24.Ptr, &v31);
    *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::operator->(
                  (__int64)v27,
                  pUnk)
             + 296LL) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(
      (volatile signed __int32 **)pUnk,
      v16);
    Ptr = v24.Ptr;
    v23 = (volatile signed __int32 *)v24.Ptr;
    winrt::capture<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,winrt::guid const &>(
      pUnk,
      (__int64 (__fastcall *)(_QWORD, __int64, __int128 *, __int64 *))IUnknown_QueryService,
      &v23,
      (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>);
    *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::operator->(
                  (__int64)v27,
                  &v23)
             + 297LL) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_data_control<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>(
      &v23,
      v18);
    v19 = pUnk[0];
    CoAllowSetForegroundWindow(pUnk[0], 0LL);
    winrt::impl::consume_Windows_Internal_Shell_PlatformExtensions_ISnapLayoutManagerExtensionStatics<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>::GetForWorkArea(
      (__int64 **)pUnk,
      &v23,
      (__int128 *)a2);
    tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::complete((__int64)v27);
    *(_QWORD *)a1 = v23;
    if ( v19 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)pUnk);
    }
    if ( Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v24);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::~test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>((__int64)v27);
  }
  return a1;
}
