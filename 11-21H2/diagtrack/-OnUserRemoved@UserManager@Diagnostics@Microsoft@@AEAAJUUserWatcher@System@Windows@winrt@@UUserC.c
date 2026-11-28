/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1801AF690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1801AAB18 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UUser@System@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUUser@System@23@XZ @ 0x1801AB9FC (--$as@UUser@System@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AUUser@System@23@XZ.c)
 *     ??$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_124488e13a3b2322a62aea901d785627_@@@impl@winrt@@YA_K$$QEAV_lambda_124488e13a3b2322a62aea901d785627_@@@Z @ 0x1801ABFD8 (--$call_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@V_lambda_1.c)
 *     ??4User@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801AD86C (--4User@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801AEDA0 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x1801AFDA4 (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 *     ?User@?$consume_Windows_System_IUserChangedEventArgs@UIUserChangedEventArgs@System@Windows@winrt@@@impl@winrt@@QEBA?AU0System@Windows@3@XZ @ 0x1801AFE2C (-User@-$consume_Windows_System_IUserChangedEventArgs@UIUserChangedEventArgs@System@Windows@winrt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 i; // rcx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v16; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-98h] BYREF
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v18; // [rsp+60h] [rbp-88h]
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v19; // [rsp+68h] [rbp-80h]
  _BYTE v20[16]; // [rsp+70h] [rbp-78h] BYREF
  __int64 (__fastcall **v21)(); // [rsp+80h] [rbp-68h] BYREF
  __int128 v22; // [rsp+88h] [rbp-60h]
  __int64 (__fastcall ***v23)(); // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v18 = a2;
    v19 = a3;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v20,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    winrt::impl::consume_Windows_System_IUserChangedEventArgs<winrt::Windows::System::IUserChangedEventArgs>::User(
      a3,
      &v15);
    if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v15) - 2 <= 1 )
    {
      winrt::Windows::System::KnownUserProperties::GuestHost((_QWORD *)&v16 + 1);
      *(_QWORD *)&v17 = &v15;
      *((_QWORD *)&v17 + 1) = (char *)&v16 + 8;
      v21 = off_1803384C0;
      v22 = v17;
      v23 = &v21;
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        &v16,
        (__int64)&v21,
        v8,
        3u);
      if ( v23 )
      {
        v9 = &v21;
        LOBYTE(v9) = v23 != &v21;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v23)[4])(v23, v9);
        v23 = 0LL;
      }
      v10 = winrt::Windows::Foundation::IUnknown::as<winrt::Windows::System::User>(
              (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))&v16,
              &v17);
      winrt::Windows::System::User::operator=(&v15, v10);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v17);
      *(_QWORD *)&v17 = &v15;
      v11 = winrt::impl::call_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager,_lambda_124488e13a3b2322a62aea901d785627_>(&v17);
      v12 = *(_QWORD *)(a1 + 256);
LABEL_7:
      if ( v12 == *(_QWORD *)(a1 + 264) )
      {
        if ( (_QWORD)v16 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
      }
      else
      {
        for ( i = *(_QWORD *)(v12 + 8); ; i += 112LL )
        {
          if ( i == *(_QWORD *)(v12 + 16) )
          {
            v12 += 32LL;
            goto LABEL_7;
          }
          if ( *(_QWORD *)i == v11 )
            break;
        }
        v14 = *(_DWORD *)(i + 104);
        if ( v14 )
          *(_DWORD *)(i + 104) = v14 - 1;
        if ( (_QWORD)v16 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v16 + 1);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a2);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a3);
      result = 0LL;
    }
    else
    {
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v15);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v20);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a2);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a3);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3DE,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                     v6);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v18);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v19);
    return (unsigned int)v15;
  }
  return result;
}
