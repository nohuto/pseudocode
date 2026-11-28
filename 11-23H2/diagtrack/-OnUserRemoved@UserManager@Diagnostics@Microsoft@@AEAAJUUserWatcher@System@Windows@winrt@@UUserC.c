/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801B0880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1801AC3BC (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UUser@System@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUUser@System@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1801AD290 (--$as@UUser@System@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@.c)
 *     ??$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_124488e13a3b2322a62aea901d785627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801AD800 (--$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_1.c)
 *     ??4User@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801AE824 (--4User@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801AFFB4 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801B0F84 (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@XZ.c)
 *     ?User@?$consume_Windows_System_IUserChangedEventArgs@UIUserChangedEventArgs@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801B100C (-User@-$consume_Windows_System_IUserChangedEventArgs@UIUserChangedEventArgs@System@Windows@winrt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved(
        __int64 a1,
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *a2,
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  __int64 (__fastcall ***v9)(); // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 i; // rcx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+50h] [rbp-98h] BYREF
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v17; // [rsp+60h] [rbp-88h]
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v18; // [rsp+68h] [rbp-80h]
  _BYTE v19[16]; // [rsp+70h] [rbp-78h] BYREF
  __int64 (__fastcall **v20)(); // [rsp+80h] [rbp-68h] BYREF
  __int128 v21; // [rsp+88h] [rbp-60h]
  __int64 (__fastcall ***v22)(); // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v17 = a2;
    v18 = a3;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v19,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    winrt::impl::consume_Windows_System_IUserChangedEventArgs<winrt::Windows::System::IUserChangedEventArgs>::User(
      a3,
      &v14);
    if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v14) - 2 <= 1 )
    {
      winrt::Windows::System::KnownUserProperties::GuestHost((_QWORD *)&v15 + 1);
      *(_QWORD *)&v16 = &v14;
      *((_QWORD *)&v16 + 1) = (char *)&v15 + 8;
      v20 = off_180375310;
      v21 = v16;
      v22 = &v20;
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        &v15,
        (__int64)&v20,
        v8,
        3u);
      if ( v22 )
      {
        v9 = &v20;
        LOBYTE(v9) = v22 != &v20;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v22)[4])(v22, v9);
        v22 = 0LL;
      }
      winrt::impl::as<winrt::Windows::System::User,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v16,
        (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v15);
      winrt::Windows::System::User::operator=(&v14, (__int64 *)&v16);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v16);
      *(_QWORD *)&v16 = &v14;
      v10 = winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_124488e13a3b2322a62aea901d785627_>(&v16);
      v11 = *(_QWORD *)(a1 + 256);
LABEL_7:
      if ( v11 == *(_QWORD *)(a1 + 264) )
      {
        if ( (_QWORD)v15 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
      }
      else
      {
        for ( i = *(_QWORD *)(v11 + 8); ; i += 112LL )
        {
          if ( i == *(_QWORD *)(v11 + 16) )
          {
            v11 += 32LL;
            goto LABEL_7;
          }
          if ( *(_QWORD *)i == v10 )
            break;
        }
        v13 = *(_DWORD *)(i + 104);
        if ( v13 )
          *(_DWORD *)(i + 104) = v13 - 1;
        if ( (_QWORD)v15 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v15 + 1);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v14);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a2);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a3);
      result = 0LL;
    }
    else
    {
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v14);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a2);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a3);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3E9,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                     v6);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v17);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v18);
    return (unsigned int)v14;
  }
  return result;
}
