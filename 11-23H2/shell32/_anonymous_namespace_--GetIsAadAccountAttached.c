/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698
 * Callers:
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180144324 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800632E0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18009469C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800946E4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     IsDesktopExplorerProcess @ 0x1800B91B0 (IsDesktopExplorerProcess.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180131188 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_ @ 0x18013BAA4 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--as_winrt--Windows--Foundation--IIns.c)
 *     winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_ @ 0x18013BB18 (winrt--impl--as__anonymous_namespace_--AccountStatusMonitor_winrt--impl--abi_winrt--Windows--Fou.c)
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x18013C0DC (--$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicatio.c)
 *     winrt::make_self__anonymous_namespace_::AccountStatusMonitor_ @ 0x18013C3AC (winrt--make_self__anonymous_namespace_--AccountStatusMonitor_.c)
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x18013C700 (--$wait_get@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBU-$IAsyncOpera.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x18013CCAC (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--operator_.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync @ 0x180144DB0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync.c)
 *     _anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached @ 0x180144FD4 (_anonymous_namespace_--AccountStatusMonitor--IsAadAccountAttached.c)
 *     ?PrivateProperties@?$consume_Windows_ApplicationModel_Core_ICoreApplicationPrivate@UICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014531C (-PrivateProperties@-$consume_Windows_ApplicationModel_Core_ICoreApplicationPrivate@UICoreApplica.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x180145630 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180145A34 (-TryLookup@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Wi.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x180146CD4 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

// Hidden C++ exception states: #wind=8
char anonymous_namespace_::GetIsAadAccountAttached()
{
  winrt::Windows::Foundation::IInspectable *v0; // rax
  void *v1; // rdi
  __int64 (__fastcall ****v2)(_QWORD, __int64 *, __int64 **); // rax
  __int64 v3; // rbx
  __int64 *v4; // rax
  _QWORD *v5; // rax
  char IsAadAccountAttached; // bl
  __int64 *v7; // rcx
  __int64 *IsAadAccountAttachedFromTokenBrokerAsync; // rax
  __int64 v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-38h] BYREF
  void *v16; // [rsp+68h] [rbp-18h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v0 = winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>((winrt::Windows::Foundation::IInspectable *)&v13);
    winrt::impl::consume_Windows_ApplicationModel_Core_ICoreApplicationPrivate<winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>::PrivateProperties(
      v0,
      &v12);
    if ( v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
    v11 = 0LL;
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&unk_180828750, &v14);
    winrt::hstring::hstring((winrt::hstring *)&v16, (winrt::impl *)L"109AC4C8-3A39-4C99-AE27-0A8DAF7B66FC");
    v1 = v16;
    v15[0] = v16;
    v2 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 **))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                                     &v12,
                                                                     &v10,
                                                                     v15);
    winrt::impl::as__anonymous_namespace_::AccountStatusMonitor_winrt::impl::abi_winrt::Windows::Foundation::IUnknown_void_::type_0_(
      &v13,
      *v2);
    winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(&v11, &v13);
    if ( v13 )
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v13);
    if ( v10 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v10);
    v3 = v11;
    if ( !v11 )
    {
      v4 = winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(&v10);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(&v11, v4);
      if ( v10 )
        winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v10);
      v5 = winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::as_winrt::Windows::Foundation::IInspectable_(
             &v11,
             &v10);
      v15[0] = v1;
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        &v12,
        v15,
        v5);
      if ( v10 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v10);
      v3 = v11;
      anonymous_namespace_::AccountStatusMonitor::Start(v11);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
    if ( v3 )
    {
      IsAadAccountAttached = anonymous_namespace_::AccountStatusMonitor::IsAadAccountAttached(v3);
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(&v11);
      if ( v12 )
      {
        v7 = &v12;
LABEL_21:
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
        return IsAadAccountAttached;
      }
      return IsAadAccountAttached;
    }
    if ( v12 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  }
  IsAadAccountAttachedFromTokenBrokerAsync = (__int64 *)anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync(&v16);
  IsAadAccountAttached = winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>(IsAadAccountAttachedFromTokenBrokerAsync);
  if ( v16 )
  {
    v7 = (__int64 *)&v16;
    goto LABEL_21;
  }
  return IsAadAccountAttached;
}
