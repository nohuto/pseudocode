/*
 * XREFs of ??$call@AEAV_lambda_124488e13a3b2322a62aea901d785627_@@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA_KAEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801ABA60
 * Callers:
 *     ??$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_124488e13a3b2322a62aea901d785627_@@@impl@winrt@@YA_K$$QEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801ABFD8 (--$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_1.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180183099 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801AC2F0 (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::call<_lambda_124488e13a3b2322a62aea901d785627_ &>(
        __int64 a1,
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v4; // rax
  char v5; // di
  _QWORD *v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  int v10; // eax
  _QWORD v12[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v13[40]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v14 = a1;
  v12[0] = L"Windows.System.Internal.UserManager";
  v12[1] = 35LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v12);
  winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v15, v13);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
  if ( !v15 )
  {
    v4 = 0LL;
    v16 = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  v14 = 0LL;
  (**v15)(v15, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14);
  v4 = v14;
  v16 = v14;
  if ( !v14 )
    goto LABEL_3;
  v5 = 1;
LABEL_4:
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v16);
  if ( v5 )
  {
    _InterlockedIncrement64(&qword_180403A58);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
            (signed __int64)v15,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180403A60);
    }
    v9 = (_QWORD *)*a2;
    v16 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>
                                                                + 136LL))(
            winrt::impl::factory_cache_entry_v<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>,
            *v9,
            &v16);
    winrt::check_hresult(v10);
    _InterlockedDecrement64(&qword_180403A58);
    v8 = v16;
  }
  else
  {
    v6 = (_QWORD *)*a2;
    v14 = 0LL;
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *))(*v3)[17])(v3, *v6, &v14);
    winrt::check_hresult(v7);
    v8 = v14;
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
  return v8;
}
