/*
 * XREFs of ?GetSuggestedWindowPositions@SnapFlyoutHost@@QEAA?AV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@XZ
 * Callers:
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAAPEAUSuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??_GRegistrationData@Shell@Internal@Windows@winrt@@QEAAPEAXI@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?SuggestedWindowPositions@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult2@UWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SnapFlyoutHost::GetSuggestedWindowPositions(__int64 a1, __int64 a2)
{
  PVOID Ptr; // rbx
  winrt::Windows::Internal::Shell::RegistrationData *v4; // r14
  __int64 v5; // rbp
  RTL_SRWLOCK *i; // rdi
  winrt::Windows::Internal::Shell::RegistrationData *j; // rdi
  struct tagRECT pv; // [rsp+28h] [rbp-30h] BYREF
  RTL_SRWLOCK v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h]

  v11 = a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v10.Ptr = *(PVOID *)(*(_QWORD *)(a1 + 112) + 56LL);
  Ptr = v10.Ptr;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  if ( Ptr
    && (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction(&v10) == 1 )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult2<winrt::WindowsUdk::UI::Shell::WindowDragHitTestResult>::SuggestedWindowPositions(
      (__int64 *)&v10,
      &pv);
    v4 = *(winrt::Windows::Internal::Shell::RegistrationData **)&pv.left;
    v5 = *(_QWORD *)&pv.left + 8LL * (unsigned int)pv.right;
    for ( i = *(RTL_SRWLOCK **)&pv.left; i != (RTL_SRWLOCK *)v5; ++i )
    {
      if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a2 + 16) )
      {
        std::vector<winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition>::_Emplace_reallocate<winrt::WindowsUdk::UI::Shell::SuggestedWindowPosition const &>(
          (__int64 **)a2,
          *(__int64 **)(a2 + 8),
          i);
      }
      else
      {
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
          *(winrt::Windows::Foundation::IUnknown **)(a2 + 8),
          i);
        *(_QWORD *)(a2 + 8) += 8LL;
      }
    }
    if ( v4 )
    {
      for ( j = v4;
            j != (winrt::Windows::Internal::Shell::RegistrationData *)v5;
            j = (winrt::Windows::Internal::Shell::RegistrationData *)((char *)j + 8) )
      {
        winrt::Windows::Internal::Shell::RegistrationData::`scalar deleting destructor'(j);
      }
      CoTaskMemFree_0(v4);
    }
  }
  if ( Ptr )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
  return a2;
}
