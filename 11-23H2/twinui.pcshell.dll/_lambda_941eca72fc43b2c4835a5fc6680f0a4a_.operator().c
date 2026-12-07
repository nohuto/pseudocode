/*
 * XREFs of _lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Xaml::UIElement_winrt::Windows::UI::Xaml::DragStartingEventArgs___lambda_941eca72fc43b2c4835a5fc6680f0a4a___::Invoke
 * Callees:
 *     ??$from_com_ref@AEBUDragStartingEventArgs@Xaml@UI@Windows@winrt@@@?$weak_ref@UDragStartingEventArgs@Xaml@UI@Windows@winrt@@@winrt@@AEAAXAEBUDragStartingEventArgs@Xaml@UI@Windows@1@@Z
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()(
        struct IWeakReference **a1,
        winrt::Windows::Foundation::IUnknown *a2,
        winrt::Windows::Foundation::IUnknown *a3)
{
  __int64 v5; // rbx
  int v6; // r15d
  __int64 v7; // [rsp+70h] [rbp+38h] BYREF
  winrt::Windows::Foundation::IUnknown *v8; // [rsp+78h] [rbp+40h]
  winrt::Windows::Foundation::IUnknown *v9; // [rsp+80h] [rbp+48h]
  __int64 v10; // [rsp+88h] [rbp+50h] BYREF

  v9 = a3;
  v8 = a2;
  wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(a1, (void **)&v10);
  if ( v10 )
  {
    v5 = (v10 - 8) & -(__int64)(v10 != 0);
    v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((v5 + 32) & -(__int64)(v5 != 0), 1);
    *(_BYTE *)(v5 + 458) = 1;
    v7 = 0LL;
    winrt::weak_ref<winrt::Windows::UI::Xaml::DragStartingEventArgs>::from_com_ref<winrt::Windows::UI::Xaml::DragStartingEventArgs const &>(
      &v7,
      (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a3);
    winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)(v5 + 296), &v7);
    if ( v7 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v7);
    }
    if ( v6 >= 0 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((v5 + 32) & -(__int64)(v5 != 0)));
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
  if ( *(_QWORD *)a3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a3);
  }
}
