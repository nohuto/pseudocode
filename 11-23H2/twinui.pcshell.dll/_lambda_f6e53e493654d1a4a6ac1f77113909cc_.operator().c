/*
 * XREFs of _lambda_f6e53e493654d1a4a6ac1f77113909cc_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_f6e53e493654d1a4a6ac1f77113909cc___::_lambda_call__lambda_f6e53e493654d1a4a6ac1f77113909cc___
 * Callees:
 *     ??$get_activation_factory@USecondaryTile@StartScreen@UI@Windows@winrt@@UISecondaryTileStaticsPrivate@23Internal@45@@winrt@@YA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f6e53e493654d1a4a6ac1f77113909cc_::operator()(
        __int64 a1,
        __int64 a2,
        void (__fastcall ***a3)(_QWORD, __int64 *, __int64 *))
{
  __int64 v4; // rbx
  signed int v5; // eax
  const char *v6; // r9
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 32) )
  {
    try
    {
      winrt::get_activation_factory<winrt::Windows::UI::StartScreen::SecondaryTile,winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>(
        (winrt::Windows::Foundation::IUnknown *)&v9,
        a2,
        a3);
      v4 = *(_QWORD *)(a1 + 32);
      winrt::param::hstring::hstring((winrt::param::hstring *)v7, (const unsigned __int16 *)a1);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 72LL))(v9, v7[0], v4);
      if ( v5 < 0 )
      {
        winrt::throw_hresult(v5);
      }
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v9);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x27C,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        v6);
    }
  }
}
