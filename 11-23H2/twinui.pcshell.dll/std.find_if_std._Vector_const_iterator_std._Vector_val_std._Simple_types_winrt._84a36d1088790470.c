/*
 * XREFs of std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem_______lambda_dac3b76ab7a726297b89406c03dbf98a___
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_4bd855e1dd94d2f8892f0782f15ffa49___::Invoke
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Id@?$consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs@UIRemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Item@?$consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs@UIEvaluateItemEventArgs@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem_______lambda_dac3b76ab7a726297b89406c03dbf98a___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *i; // rbp
  __int64 *v8; // rax
  __int64 *v9; // rsi
  _QWORD *v10; // rax
  bool v11; // si
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+18h] BYREF

  for ( i = a2; i != a3; ++i )
  {
    v8 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs<winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs>::Item(
           a4,
           &v13);
    v9 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Id(
           v8,
           &v15);
    v10 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Id(
            i,
            &v14);
    v11 = winrt::operator==((__int64)v10, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    if ( v13 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    }
    if ( v11 )
    {
      break;
    }
  }
  *a1 = i;
  return a1;
}
