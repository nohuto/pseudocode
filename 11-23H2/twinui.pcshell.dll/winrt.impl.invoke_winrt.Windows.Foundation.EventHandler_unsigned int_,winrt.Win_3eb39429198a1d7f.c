/*
 * XREFs of ??$invoke@U?$EventHandler@I@Foundation@Windows@winrt@@UProcessTracker@implementation@Shell@Internal@34@I@impl@winrt@@YA_NAEBU?$EventHandler@I@Foundation@Windows@1@AEBUProcessTracker@implementation@Shell@Internal@41@AEBI@Z
 * Callers:
 *     ??$?RUProcessTracker@implementation@Shell@Internal@Windows@winrt@@I@?$event@U?$EventHandler@I@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUProcessTracker@implementation@Shell@Internal@Windows@1@AEBI@Z
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??R?$EventHandler@I@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@AEBI@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<unsigned int>,winrt::Windows::Internal::Shell::implementation::ProcessTracker,unsigned int>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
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
    winrt::Windows::Foundation::EventHandler<unsigned int>::operator()(a1, &v11, a3);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v11);
  }
  catch ( ... )
  {
    v8 = *winrt::to_hresult(&v11);
    ___load_runtime_function_P6AHHHPEAX__EP6AHHH0__E_impl_winrt__YAXPEBGPEBDAEAP6AHHHPEAX__EP6AHHH2__E_Z(
      v10,
      v9,
      &`winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<unsigned int>,winrt::Windows::Internal::Shell::implementation::ProcessTracker,unsigned int>'::`4'::handler);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))`winrt::impl::invoke<winrt::Windows::Foundation::EventHandler<unsigned int>,winrt::Windows::Internal::Shell::implementation::ProcessTracker,unsigned int>'::`4'::handler)(
      v8,
      0LL,
      0LL);
    return v8 != -2147417848 && v8 != -2147023174 && v8 != -1996357631;
  }
  return 1;
}
