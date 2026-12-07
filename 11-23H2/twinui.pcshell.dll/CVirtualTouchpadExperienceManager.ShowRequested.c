/*
 * XREFs of ?ShowRequested@CVirtualTouchpadExperienceManager@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_341c9eb6bde2f5519c2c695a2218853a___::Invoke
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     CVirtualTouchpadExperienceManager::ShowRequested$_InitCoro$2
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::ShowRequested(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+C8h] [rbp+10h] BYREF

  v6 = operator new(113LL);
  v8 = 0;
  CVirtualTouchpadExperienceManager::ShowRequested__InitCoro_2((__int64)&v8, (__int64)v6, a2, a3, a1);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a3);
  return a2;
}
