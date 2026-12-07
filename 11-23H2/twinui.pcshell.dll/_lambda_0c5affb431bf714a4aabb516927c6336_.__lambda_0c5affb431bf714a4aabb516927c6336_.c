/*
 * XREFs of _lambda_0c5affb431bf714a4aabb516927c6336_::__lambda_0c5affb431bf714a4aabb516927c6336_
 * Callers:
 *     _std::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)_::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)___lambda_0c5affb431bf714a4aabb516927c6336__0__::_1_::dtor$0
 *     std::_Func_impl_no_alloc__lambda_0c5affb431bf714a4aabb516927c6336__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this
 *     std::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)_::function_void___cdecl(winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension)___lambda_0c5affb431bf714a4aabb516927c6336__0_
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall lambda_0c5affb431bf714a4aabb516927c6336_::__lambda_0c5affb431bf714a4aabb516927c6336_(__int64 a1)
{
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 144));
  std::wstring::_Tidy_deallocate(a1 + 80);
  return std::wstring::_Tidy_deallocate(a1 + 48);
}
