/*
 * XREFs of ?HideViewRequested@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UHideViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$from_com_ref@AEBUIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIViewCoordinator@Shell@UI@WindowsUdk@1@@Z
 *     ?HideViewRequested@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UHideViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::HideViewRequested(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rbx
  __int64 *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = *winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::HideViewRequested(
          a1,
          &v8,
          a4);
  *a2 = 0LL;
  winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::from_com_ref<winrt::WindowsUdk::UI::Shell::IViewCoordinator const &>(
    a2,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1);
  a2[1] = v6;
  return a2;
}
