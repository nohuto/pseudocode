/*
 * XREFs of ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180053C9C
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x180053AE0 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800543F8 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180054B04 (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x18010EBC4 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        struct winrt::Windows::Security::Credentials::WebAccount *a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // esi
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 (__fastcall ***v12)(); // rdx
  __int64 v13; // rax
  int ppv; // [rsp+20h] [rbp-98h]
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v18; // [rsp+50h] [rbp-68h]
  __int64 (__fastcall **v19)(); // [rsp+60h] [rbp-58h] BYREF
  __int128 v20; // [rsp+68h] [rbp-50h]
  __int64 (__fastcall ***v21)(); // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_FlightSettingsAPIBroker,
               0LL,
               1u,
               &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
               (LPVOID *)&v16);
  try
  {
    v5 = Instance;
    if ( Instance >= 0 )
    {
      pv = 0LL;
      v8 = *v16;
      pv = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v8 + 176))(v16, &pv);
      v11 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v9,
          ppv);
        if ( pv )
          CoTaskMemFree(pv);
        if ( v16 )
          (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
        result = v11;
      }
      else
      {
        *(_QWORD *)&v18 = this;
        *((_QWORD *)&v18 + 1) = &pv;
        v19 = off_18036FE60;
        v20 = v18;
        v21 = &v19;
        Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
          v17,
          &v19,
          v10,
          1LL);
        if ( v21 )
        {
          v12 = &v19;
          LOBYTE(v12) = v21 != &v19;
          ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v21)[4])(v21, v12);
        }
        v13 = v17[0];
        if ( v17[0] )
        {
          if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)v17 )
          {
            if ( *(_QWORD *)a2 )
            {
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
              v13 = v17[0];
            }
            *(_QWORD *)a2 = v13;
            winrt::Windows::Foundation::IUnknown::add_ref(a2);
            v13 = v17[0];
          }
          if ( v13 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v17);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v16 )
            (*(void (**)(void))(*v16 + 16))();
          result = 0LL;
        }
        else
        {
          if ( pv )
            CoTaskMemFree(pv);
          if ( v16 )
            (*(void (**)(void))(*v16 + 16))();
          result = 2147943717LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      if ( v16 )
        (*(void (**)(void))(*v16 + 16))();
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v6);
  }
  return result;
}
