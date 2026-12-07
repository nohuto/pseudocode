/*
 * XREFs of ?OnUINavigationControllerAdded@GamingOverlayExperienceManager@@AEAAXUIInspectable@Foundation@Windows@winrt@@AEBUUINavigationController@Input@Gaming@45@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$as@UIGameController@Input@Gaming@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIGameController@Input@Gaming@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@AEAV_lambda_825b5c2f3834d6ddb55fa03d184e4233_@@@?$factory_cache_entry@URawGameController@Input@Gaming@Windows@winrt@@UIRawGameControllerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_825b5c2f3834d6ddb55fa03d184e4233_@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?FromGameController@?$consume_Windows_Gaming_Input_IRawGameControllerStatics@UIRawGameControllerStatics@Input@Gaming@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGameController@Input@Gaming@Windows@3@@Z
 *     ?HardwareProductId@?$consume_Windows_Gaming_Input_IRawGameController@UIRawGameController@Input@Gaming@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HardwareVendorId@?$consume_Windows_Gaming_Input_IRawGameController@UIRawGameController@Input@Gaming@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsWireless@?$consume_Windows_Gaming_Input_IGameController@UIUINavigationController@Input@Gaming@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SignalGamepadConnect@GamingOverlayExperienceManager@@AEAAXUhstring@winrt@@0@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
void __fastcall GamingOverlayExperienceManager::OnUINavigationControllerAdded(
        GamingOverlayExperienceManager *this,
        struct IInspectable a2,
        const struct winrt::Windows::Gaming::Input::UINavigationController *a3)
{
  double v3; // xmm0_8
  struct winrt::impl::hstring_header *v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  _WORD *v11; // rax
  _QWORD *v12; // rax
  unsigned __int16 v13; // ax
  _WORD *v14; // rax
  _QWORD *v15; // rax
  struct winrt::impl::hstring_header *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h] BYREF
  __time64_t Time; // [rsp+38h] [rbp-D0h] BYREF
  winrt::impl *v21; // [rsp+40h] [rbp-C8h] BYREF
  winrt::impl *v22; // [rsp+48h] [rbp-C0h] BYREF
  struct winrt::impl::hstring_header *v23; // [rsp+50h] [rbp-B8h] BYREF
  struct winrt::impl::hstring_header *v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-A0h]
  _QWORD v27[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v28[3]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v29[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v30[9]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD v31[24]; // [rsp+102h] [rbp-6h] BYREF
  _WORD v32[3]; // [rsp+132h] [rbp+2Ah] BYREF

  v28[2] = a2.lpVtbl;
  Time = 0LL;
  _time64(&Time);
  _o__difftime64(Time, *((_QWORD *)this + 178));
  *((_QWORD *)this + 178) = Time;
  if ( v3 > (double)(winrt::impl::consume_Windows_Gaming_Input_IGameController<winrt::Windows::Gaming::Input::IUINavigationController>::IsWireless((__int64 *)a3) != 0
                   ? 6
                   : 2) )
  {
    v22 = 0LL;
    v21 = 0LL;
    winrt::impl::as<winrt::Windows::Gaming::Input::IGameController,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v19,
      *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3);
    if ( v19 )
    {
      v25 = &v19;
      v26 = &qword_180990CA8;
      _InterlockedIncrement64(&qword_180990CA8);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Gaming::Input::RawGameController,winrt::Windows::Gaming::Input::IRawGameControllerStatics> )
      {
        winrt::impl::consume_Windows_Gaming_Input_IRawGameControllerStatics<winrt::Windows::Gaming::Input::IRawGameControllerStatics>::FromGameController(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Gaming::Input::RawGameController,winrt::Windows::Gaming::Input::IRawGameControllerStatics>,
          &v18,
          &v19);
        _InterlockedDecrement64(&qword_180990CA8);
      }
      else
      {
        _InterlockedDecrement64(&qword_180990CA8);
        winrt::impl::factory_cache_entry<winrt::Windows::Gaming::Input::RawGameController,winrt::Windows::Gaming::Input::IRawGameControllerStatics>::call<_lambda_825b5c2f3834d6ddb55fa03d184e4233_ &>(
          v8,
          &v18,
          &v25);
      }
      v9 = v18;
      if ( v18 )
      {
        v10 = winrt::impl::consume_Windows_Gaming_Input_IRawGameController<winrt::Windows::Gaming::Input::IRawGameController>::HardwareProductId(&v18);
        v11 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v31, v10);
        std::wstring::wstring((__int64)v29, v11, v31);
        v12 = v29;
        if ( v29[3] >= 8uLL )
        {
          v12 = (_QWORD *)v29[0];
        }
        v27[0] = v12;
        v27[1] = v29[2];
        winrt::hstring::operator=((volatile signed __int32 **)&v22, (__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)v29);
        v13 = winrt::impl::consume_Windows_Gaming_Input_IRawGameController<winrt::Windows::Gaming::Input::IRawGameController>::HardwareVendorId(&v18);
        v14 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v32, v13);
        std::wstring::wstring((__int64)v30, v14, v32);
        v15 = v30;
        if ( v30[3] >= 8uLL )
        {
          v15 = (_QWORD *)v30[0];
        }
        v28[0] = v15;
        v28[1] = v30[2];
        winrt::hstring::operator=((volatile signed __int32 **)&v21, (__int64)v28);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      if ( v9 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
      }
    }
    if ( v19 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
    }
    v26 = (__int64 *)&v23;
    v23 = winrt::impl::duplicate_hstring(v22, v7);
    v24 = winrt::impl::duplicate_hstring(v21, v16);
    GamingOverlayExperienceManager::SignalGamepadConnect(v17, &v24, &v23);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
  }
  if ( a2.lpVtbl->QueryInterface )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a2.lpVtbl);
  }
}
