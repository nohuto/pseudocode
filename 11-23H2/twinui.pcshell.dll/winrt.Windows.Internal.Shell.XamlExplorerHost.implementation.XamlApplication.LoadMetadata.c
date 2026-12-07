/*
 * XREFs of ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$as@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@UIObjMgr@@$0A@@impl@winrt@@YA?AUIXamlMetadataProvider@Markup@Xaml@UI@Windows@1@PEAUIObjMgr@@@Z
 *     ??$call@P6A?AUXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@AEBUIXamlExtensionsStatics@2345@@Z@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@2@AEBUIXamlExtensionsStatics@4562@@Z@Z
 *     ??$capture@UIObjMgr@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIObjMgr@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?Current@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensionsStatics@UIXamlExtensionsStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DefaultProviders@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AU?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@56@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UIXamlMetadataProvider@Markup@Xaml@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?XamlMetadataProvider@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::LoadMetadata(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  void **v5; // r9
  unsigned int v6; // edi
  signed int v7; // eax
  __int64 v8; // rcx
  LPVOID v9; // rbx
  LPVOID v10; // rdi
  __int64 v11; // rbx
  IID v12; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v13[2]; // [rsp+40h] [rbp-40h] BYREF
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall *v14)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF

  v12 = CLSID_XamlRuntimeSiteAggregator;
  v14 = 0LL;
  LODWORD(v15) = 1;
  ___capture_UIObjMgr__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIObjMgr___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    v13,
    a2,
    &v12,
    (IUnknown **)&v14,
    (DWORD *)&v15);
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::DefaultProviders(&v18, v3, v4, v5);
  v6 = 0;
  LODWORD(v17) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v9 = v13[0];
  while ( v6 != (_DWORD)v17 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>::GetAt(
      &v18,
      &v16,
      v6);
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v9 + 24LL))(v9, v16);
    if ( v16 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
    }
    ++v6;
  }
  v13[1] = &qword_18098E248;
  _InterlockedIncrement64(&qword_18098E248);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensionsStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>::Current(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>,
      &v15);
    _InterlockedDecrement64(&qword_18098E248);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E248);
    v14 = _lambda_fbc83b1fe666e9204d492b54b5fecab0_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics>::call<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions (*)(winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics const &)>(
      v8,
      (__int64)&v15,
      (void (__fastcall **)(__int64, __int64 *))&v14);
  }
  v10 = v13[0];
  if ( v15 )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions<winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensions>::XamlMetadataProvider(
      &v15,
      &v17);
    v11 = v17;
    (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 24LL))(v10, v17);
    if ( v11 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
    }
  }
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  }
  winrt::impl::as<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,IObjMgr,0>(
    &v16,
    (__int64 (__fastcall ***)(_QWORD, _QWORD *, _QWORD **))v10);
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *)((char *)this + 64),
    (winrt::Windows::Foundation::IUnknown *)&v16);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  if ( v18 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  }
  if ( v10 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v13);
  }
}
