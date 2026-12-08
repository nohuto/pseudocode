/*
 * XREFs of ?GetGuidedSnapAssistRegions@SnapFlyoutHost@@QEAA?AV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@XZ
 * Callers:
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ??$emplace_back@AEBURect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA?A_TAEBURect@Foundation@Windows@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?SnapAssistPositions@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall SnapFlyoutHost::GetGuidedSnapAssistRegions(__int64 a1, _QWORD *a2)
{
  PVOID Ptr; // rbx
  __int128 *v4; // rdi
  __int128 *i; // r15
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-20h]
  __int128 v9; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK v10; // [rsp+70h] [rbp+20h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+28h]

  v11 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v10.Ptr = *(PVOID *)(*(_QWORD *)(a1 + 112) + 56LL);
  Ptr = v10.Ptr;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  if ( Ptr )
  {
    if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction(&v10) == 1 )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::SnapAssistPositions(
        (__int64 *)&v10,
        (__int64)&pv);
      v4 = (__int128 *)((char *)pv + 16 * v8);
      for ( i = (__int128 *)pv; i != v4; ++i )
      {
        v9 = *i;
        std::vector<Windows::Foundation::Rect>::emplace_back<Windows::Foundation::Rect const &>((__int64)a2, &v9);
      }
      if ( pv )
      {
        CoTaskMemFree_0(pv);
      }
    }
  }
  if ( Ptr )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
  return a2;
}
