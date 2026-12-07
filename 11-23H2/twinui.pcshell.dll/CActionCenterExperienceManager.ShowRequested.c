/*
 * XREFs of ?ShowRequested@CActionCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_77717df91143810f3efaa3ae5c7b54e8___::Invoke
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     CActionCenterExperienceManager::ShowRequested$_InitCoro$2
 */

__int64 __fastcall CActionCenterExperienceManager::ShowRequested(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+2D8h] [rbp+10h] BYREF

  v6 = operator new(641LL);
  v8 = 0;
  CActionCenterExperienceManager::ShowRequested__InitCoro_2((__int64)&v8, (__int64)v6, a2, a3, a1);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a3);
  return a2;
}
