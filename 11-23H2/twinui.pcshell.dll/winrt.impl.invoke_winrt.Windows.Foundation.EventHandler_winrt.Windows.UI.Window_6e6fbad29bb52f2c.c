/*
 * XREFs of ??$invoke@U?$EventHandler@UWindowId@UI@Windows@winrt@@@Foundation@Windows@winrt@@UWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@impl@winrt@@YA_NAEBU?$EventHandler@UWindowId@UI@Windows@winrt@@@Foundation@Windows@1@AEBUWindowsTracker@implementation@Shell@Internal@41@AEBUWindowId@UI@41@@Z
 * Callers:
 *     ??$?RUWindowsTracker@implementation@Shell@Internal@Windows@winrt@@UWindowId@UI@45@@?$event@U?$EventHandler@UWindowId@UI@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUWindowsTracker@implementation@Shell@Internal@Windows@1@AEBUWindowId@UI@61@@Z
 * Callees:
 *     ??R?$EventHandler@UWindowId@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@AEBUWindowId@UI@23@@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::WindowId>,winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::UI::WindowId>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  struct IUnknown *v5; // rax
  void *v6; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  v5 = (struct IUnknown *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
  winrt::copy_from_abi((winrt *)&v11, v5, v6);
  try
  {
    winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::WindowId>::operator()(a1, &v11, a3);
    if ( v11 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
    }
  }
  catch ( ... )
  {
    v8 = *winrt::to_hresult(&v11);
    ___load_runtime_function_P6AHHHPEAX__EP6AHHH0__E_impl_winrt__YAXPEBGPEBDAEAP6AHHHPEAX__EP6AHHH2__E_Z(
      v10,
      v9,
      &`winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::WindowId>,winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::UI::WindowId>'::`4'::handler);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))`winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::WindowId>,winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::UI::WindowId>'::`4'::handler)(
      v8,
      0LL,
      0LL);
    return v8 != -2147417848 && v8 != -2147023174 && v8 != -1996357631;
  }
  return 1;
}
