/*
 * XREFs of ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801AA624
 * Callers:
 *     _lambda_1b34dd164eb668ba11ea321e306d9388_::operator() @ 0x1801A83CC (_lambda_1b34dd164eb668ba11ea321e306d9388_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z @ 0x1801A6DD8 (--$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundatio.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUserIdentity@2345@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A718C (--$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIU.c)
 *     ??0?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@1234@Upermission@01234@@Z @ 0x1801A80D8 (--0-$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Defaul.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801AA8F4 (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x1801AAAD4 (-_LoadRequest@CAuthenticationManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAuthenticationManager::_GetAuthContext(CAuthenticationManager *this, unsigned __int16 **a2)
{
  PVOID Reserved1; // rbx
  int Request; // edi
  __int64 v6; // rax
  void *v7; // rbx
  void *v8; // rax
  char *v9; // rax
  char *v10; // rsi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, char *, __int64, _QWORD ***); // rdi
  _QWORD **v13; // rbx
  __int64 (__fastcall *v14)(_QWORD **, GUID *, char *); // rsi
  RTL_SRWLOCK *v15; // rcx
  _QWORD **v17; // [rsp+30h] [rbp-29h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-21h] BYREF
  void *v19; // [rsp+40h] [rbp-19h] BYREF
  RTL_SRWLOCK *v20; // [rsp+48h] [rbp-11h] BYREF
  RTL_SRWLOCK *v21[2]; // [rsp+50h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  Reserved1 = hstringHeader.Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  Request = Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
              (__int64)Reserved1,
              &v18);
  if ( Request >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 6);
    v21[0] = (RTL_SRWLOCK *)((char *)this + 48);
    v6 = *v18;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = CAuthenticationManager::c_AppId;
    Request = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *))(v6 + 72))(v18, &hstringHeader);
    if ( Request >= 0 )
    {
      Request = CAuthenticationManager::_LoadRequest(this);
      if ( Request >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v7 = 0LL;
        hstringHeader.Reserved.Reserved1 = 0LL;
        Request = 0;
        v19 = 0LL;
        v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v8
          && (v9 = (char *)Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>((__int64)v8),
              hstringHeader.Reserved.Reserved1 = v9,
              (v10 = v9) != 0LL) )
        {
          hstringHeader.Reserved.Reserved1 = 0LL;
          v7 = v9;
          v19 = v9;
        }
        else
        {
          Request = -2147024882;
          v10 = 0LL;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hstringHeader);
        if ( Request >= 0 )
        {
          Request = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v7 + 104LL))(v7, *((_QWORD *)this + 5));
          if ( Request >= 0 )
          {
            v11 = (__int64)v18;
            v12 = *(__int64 (__fastcall **)(__int64, char *, __int64, _QWORD ***))(*v18 + 56);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
            Request = v12(v11, v10 + 16, 2LL, &v17);
            if ( Request >= 0 )
            {
              v13 = v17;
              v14 = (__int64 (__fastcall *)(_QWORD **, GUID *, char *))**v17;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
              Request = v14(v13, &GUID_00000036_0000_0000_c000_000000000046, (char *)this + 24);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v21);
    if ( Request >= 0 )
    {
      Request = BlockOnCompletionAndGetResults<Windows::Security::Authentication::OnlineId::UserIdentity *,Windows::Security::Authentication::OnlineId::IUserIdentity>(
                  (__int64)v17,
                  (__int64 *)&v20);
      AcquireSRWLockExclusive((PSRWLOCK)this + 6);
      hstringHeader.Reserved.Reserved1 = (char *)this + 48;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
      if ( Request >= 0 )
      {
        v15 = v20;
        v21[0] = v20;
        if ( v20 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v20->Ptr + 1))(v20);
        Request = CAuthenticationManager::_GetTicketFromUserId(v15, v21, a2);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&hstringHeader);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return (unsigned int)Request;
}
