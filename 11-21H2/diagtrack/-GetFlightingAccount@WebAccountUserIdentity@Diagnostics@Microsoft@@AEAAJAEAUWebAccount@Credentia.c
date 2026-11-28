/*
 * XREFs of ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800F6A20
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800F54EC (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1800F6810 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800F5348 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800F5BBC (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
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
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int64 *ppv; // [rsp+38h] [rbp-80h] BYREF
  __int128 v16; // [rsp+40h] [rbp-78h] BYREF
  __int128 v17; // [rsp+50h] [rbp-68h]
  __int64 (__fastcall **v18)(); // [rsp+60h] [rbp-58h] BYREF
  __int128 v19; // [rsp+68h] [rbp-50h]
  __int64 (__fastcall ***v20)(); // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  ppv = 0LL;
  Instance = CoCreateInstance(
               &CLSID_FlightSettingsAPIBroker,
               0LL,
               1u,
               &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
               (LPVOID *)&ppv);
  try
  {
    v5 = Instance;
    if ( Instance >= 0 )
    {
      pv = 0LL;
      v8 = *ppv;
      pv = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v8 + 176))(ppv, &pv);
      v11 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9C,
          (int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
          (const char *)(unsigned int)v9);
        if ( pv )
          CoTaskMemFree(pv);
        if ( ppv )
          (*(void (__fastcall **)(__int64 *))(*ppv + 16))(ppv);
        result = v11;
      }
      else
      {
        *(_QWORD *)&v17 = this;
        *((_QWORD *)&v17 + 1) = &pv;
        v18 = off_180335840;
        v19 = v17;
        v20 = &v18;
        Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Credentials::WebAccount>(
          &v16,
          (__int64)&v18,
          v10,
          1u);
        if ( v20 )
        {
          v12 = &v18;
          LOBYTE(v12) = v20 != &v18;
          ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v20)[4])(v20, v12);
        }
        v13 = v16;
        if ( (_QWORD)v16 )
        {
          if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)&v16 )
          {
            if ( *(_QWORD *)a2 )
            {
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a2);
              v13 = v16;
            }
            *(_QWORD *)a2 = v13;
            winrt::Windows::Foundation::IUnknown::add_ref(a2);
            v13 = v16;
          }
          if ( v13 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v16);
          if ( pv )
            CoTaskMemFree(pv);
          if ( ppv )
            (*(void (**)(void))(*ppv + 16))();
          result = 0LL;
        }
        else
        {
          if ( pv )
            CoTaskMemFree(pv);
          if ( ppv )
            (*(void (**)(void))(*ppv + 16))();
          result = 2147943717LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (int)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
        (const char *)(unsigned int)Instance);
      if ( ppv )
        (*(void (**)(void))(*ppv + 16))();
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
