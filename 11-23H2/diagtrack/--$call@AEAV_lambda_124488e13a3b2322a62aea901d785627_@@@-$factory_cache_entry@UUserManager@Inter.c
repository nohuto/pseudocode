/*
 * XREFs of ??$call@AEAV_lambda_124488e13a3b2322a62aea901d785627_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801AD2F8
 * Callers:
 *     ??$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_124488e13a3b2322a62aea901d785627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801AD800 (--$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_1.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F73D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180172399 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801ADB14 (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_124488e13a3b2322a62aea901d785627_ &>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  _QWORD *v4; // rdx
  signed int v5; // eax
  _QWORD *v7; // rdx
  signed int v8; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-20h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  v12 = a1;
  v10[0] = L"Windows.System.Internal.UserManager";
  v10[1] = 35LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, (__int64)v10);
  winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v12, v11);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
  if ( v12 && (v13 = 0LL, (**v12)(v12, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v13), (v14 = v13) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
    v9[1] = &qword_180454C58;
    _InterlockedIncrement64(&qword_180454C58);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
            (signed __int64)v12,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180454C60);
    }
    v4 = (_QWORD *)*a2;
    v9[0] = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>
                                                              + 136LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
           *v4,
           v9);
    if ( v5 < 0 )
      winrt::throw_hresult(v5);
    _InterlockedDecrement64(&qword_180454C58);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v12);
    return v9[0];
  }
  else
  {
    v7 = (_QWORD *)*a2;
    v13 = 0LL;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *))(*v3)[17])(v3, *v7, &v13);
    if ( v8 < 0 )
      winrt::throw_hresult(v8);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v12);
    return v13;
  }
}
