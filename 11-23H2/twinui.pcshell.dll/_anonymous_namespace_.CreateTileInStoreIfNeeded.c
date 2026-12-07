/*
 * XREFs of _anonymous_namespace_::CreateTileInStoreIfNeeded
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$as@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISecondaryTilePrivate@StartScreen@UI@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TileId@?$consume_Windows_UI_StartScreen_ISecondaryTile@UISecondaryTile@StartScreen@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_f6e53e493654d1a4a6ac1f77113909cc_::__lambda_f6e53e493654d1a4a6ac1f77113909cc_
 *     wil::scope_exit__lambda_f6e53e493654d1a4a6ac1f77113909cc___
 */

// Hidden C++ exception states: #wind=5
volatile signed __int32 *__fastcall anonymous_namespace_::CreateTileInStoreIfNeeded(
        volatile signed __int32 *a1,
        void **a2,
        volatile signed __int32 *a3)
{
  winrt::impl **v6; // rax
  winrt::impl *v7; // rbx
  volatile signed __int32 *v8; // rbx
  signed int v9; // eax
  signed int v10; // eax
  __int64 v11; // rax
  winrt::impl *v13; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v14[3]; // [rsp+28h] [rbp-31h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v16[8]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v17[72]; // [rsp+68h] [rbp+Fh] BYREF

  v14[0] = a1;
  v14[2] = a3;
  v13 = 0LL;
  if ( *(_QWORD *)a3 )
  {
    v6 = (winrt::impl **)winrt::impl::consume_Windows_UI_StartScreen_ISecondaryTile<winrt::Windows::UI::StartScreen::ISecondaryTile>::TileId(
                           (__int64 *)a3,
                           v14);
    if ( &v13 != v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
      v13 = v7;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v14);
    winrt::impl::as<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      v14,
      *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a3);
    v8 = v14[0];
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14[0] + 96LL))(v14[0]);
    if ( v9 < 0 )
    {
      winrt::throw_hresult(v9);
    }
    v10 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 104LL))(v8);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10);
    }
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v14);
  }
  v11 = std::wstring::wstring((__int64)v17, a2);
  v15[0] = *(_OWORD *)v11;
  v15[1] = *(_OWORD *)(v11 + 16);
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 24) = 7LL;
  *(_WORD *)v11 = 0;
  winrt::hstring::hstring((winrt::hstring *)v16, &v13);
  wil::scope_exit__lambda_f6e53e493654d1a4a6ac1f77113909cc___((__int64)a1, (__int64)v15);
  lambda_f6e53e493654d1a4a6ac1f77113909cc_::__lambda_f6e53e493654d1a4a6ac1f77113909cc_((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v17);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
  if ( *(_QWORD *)a3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a3);
  }
  return a1;
}
