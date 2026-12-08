/*
 * XREFs of ?EnableSystemResourceManagerForCurrentProcess_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@YAXXZ
 * Callers:
 *     ??0XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$as@UISystemResourceManagerExtensions2@Internal@Core@Resources@ApplicationModel@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UISystemResourceManagerExtensions2@Internal@Core@Resources@ApplicationModel@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@AEAV_lambda_c88db0dbc366a6ea415c26622dd26c45_@@@?$factory_cache_entry@UResourceManager@Core@Resources@ApplicationModel@Windows@winrt@@UIResourceManagerStaticInternal@Internal@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c88db0dbc366a6ea415c26622dd26c45_@@@Z
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::EnableSystemResourceManagerForCurrentProcess_WASDK(
        winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation *this)
{
  PVOID Ptr; // rbx
  __int64 (__fastcall *v2)(PVOID, __int64 (__fastcall ****)(_QWORD, void *, _QWORD **)); // rdi
  int v3; // eax
  PVOID v4; // rdi
  int v5; // eax
  RTL_SRWLOCK v6; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK v7; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD **); // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v8 = 0LL;
  _InterlockedIncrement64(&qword_18098E878);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal> )
  {
    v6.Ptr = (PVOID)winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>
                                    + 8LL))(winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>);
    _InterlockedDecrement64(&qword_18098E878);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E878);
    winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>::call<_lambda_c88db0dbc366a6ea415c26622dd26c45_ &>(
      0LL,
      &v6);
  }
  Ptr = v6.Ptr;
  v2 = *(__int64 (__fastcall **)(PVOID, __int64 (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)v6.Ptr + 56LL);
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  }
  v3 = v2(Ptr, &v8);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      53LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlApplication_WASDK.cpp",
      (const char *)(unsigned int)v3,
      (int)v6.Ptr);
  }
  winrt::impl::as<Windows::ApplicationModel::Resources::Core::Internal::ISystemResourceManagerExtensions2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v7,
    v8);
  pv = 0LL;
  wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
    &pv,
    (__int64)L"%SystemRoot%\\SystemResources\\ShellComponents\\ShellComponents.pri");
  v4 = v7.Ptr;
  v5 = (*(__int64 (__fastcall **)(PVOID, LPVOID))(*(_QWORD *)v7.Ptr + 48LL))(v7.Ptr, pv);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\xamlexplorerhost\\lib\\XamlApplication_WASDK.cpp",
      (const char *)(unsigned int)v5,
      (int)v6.Ptr);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v4 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v7);
  }
  if ( Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v6);
  }
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  }
}
