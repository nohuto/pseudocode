/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttached
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 * Callees:
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?PrivateProperties@?$consume_Windows_ApplicationModel_Core_ICoreApplicationPrivate@UICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync
 *     IsDesktopExplorerProcess
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 *     winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_
 *     winrt::make_self__anonymous_namespace_::AccountStatusMonitor_
 */

// Hidden C++ exception states: #wind=8
char anonymous_namespace_::GetIsAadAccountAttached()
{
  __int64 *v0; // rax
  volatile signed __int32 *v1; // rdi
  winrt *v2; // rax
  volatile __int64 *v3; // rbx
  volatile __int64 **v4; // rax
  struct IInspectableVtbl *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char IsAadAccountAttached; // bl
  __int64 *v9; // rcx
  __int64 *IsAadAccountAttachedFromTokenBrokerAsync; // rax
  volatile __int64 *v12; // [rsp+20h] [rbp-60h] BYREF
  volatile __int64 *v13; // [rsp+28h] [rbp-58h] BYREF
  void (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  volatile __int64 *v15; // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp-18h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v0 = (__int64 *)winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((winrt::Windows::Foundation::IInspectable *)&v15);
    winrt::impl::consume_Windows_ApplicationModel_Core_ICoreApplicationPrivate<winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>::PrivateProperties(
      v0,
      &v14);
    if ( v15 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v15);
    }
    v13 = 0LL;
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&unk_180828750, &v16);
    winrt::hstring::hstring((winrt::hstring *)&v18, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC");
    v1 = v18;
    v17[0] = v18;
    v2 = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
           &v14,
           (winrt *)&v12,
           v17);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      (__int64 *)&v15,
      *(__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))v2);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(&v13, &v15);
    if ( v15 )
    {
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v15);
    }
    if ( v12 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v12);
    }
    v3 = v13;
    if ( !v13 )
    {
      v4 = (volatile __int64 **)winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v12);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(&v13, v4);
      if ( v12 )
      {
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v12);
      }
      v5 = (struct IInspectableVtbl *)winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_(
                                        &v13,
                                        &v12);
      v17[0] = v1;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        (__int64 *)&v14,
        v17,
        v5);
      if ( v12 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v12);
      }
      v3 = v13;
      anonymous_namespace_::AccountStatusMonitor::Start((__int64)v13, v6, v7);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
    if ( v3 )
    {
      IsAadAccountAttached = anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached((__int64)v3);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v13);
      if ( v14 )
      {
        v9 = (__int64 *)&v14;
LABEL_21:
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v9);
        return IsAadAccountAttached;
      }
      return IsAadAccountAttached;
    }
    if ( v14 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v14);
    }
  }
  IsAadAccountAttachedFromTokenBrokerAsync = (__int64 *)anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync((winrt::Windows::Foundation::IInspectable *)&v18);
  IsAadAccountAttached = winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>(IsAadAccountAttachedFromTokenBrokerAsync);
  if ( v18 )
  {
    v9 = (__int64 *)&v18;
    goto LABEL_21;
  }
  return IsAadAccountAttached;
}
