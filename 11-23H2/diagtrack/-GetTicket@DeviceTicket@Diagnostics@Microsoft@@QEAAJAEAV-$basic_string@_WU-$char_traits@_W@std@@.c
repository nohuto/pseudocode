/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180126BC8
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180191378 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801BC99C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C33B0 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x180219D90 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180005D68 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800537A4 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010DF40 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Value@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicket@UIOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015AA14 (-Value@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicket@UIOnlineIdServi.c)
 *     ?Identity@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemTicketResult@UIOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015AB10 (-Identity@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemTicketResult@UIOnlin.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015AC60 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdSystemAuthenticatorStatics@23456@@Z@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@AEBUIOnlineIdSystemAuthenticatorStatics@45672@@Z@Z @ 0x1801E504C (--$call@P6A-AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket(__int64 *a1, void **a2)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 *v9; // rax
  int v10; // eax
  char v11; // r8
  __int16 v12; // dx
  __int16 v13; // cx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 (__fastcall ***v17)(); // rdx
  int v18; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v25; // [rsp+48h] [rbp-E0h] BYREF
  void *v26; // [rsp+58h] [rbp-D0h] BYREF
  __int64 *v27; // [rsp+60h] [rbp-C8h] BYREF
  int v28[4]; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+90h] [rbp-98h]
  void *Src[4]; // [rsp+A0h] [rbp-88h] BYREF
  char *v32[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 (__fastcall **v33)(); // [rsp+D0h] [rbp-58h] BYREF
  __int128 v34; // [rsp+D8h] [rbp-50h]
  __int64 (__fastcall ***v35)(); // [rsp+108h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 256LL) )
  {
    v32[0] = (char *)(a1 + 8);
    v8 = a1 + 4;
    if ( (unsigned __int64)a1[7] >= 8 )
      v8 = (_QWORD *)*v8;
    v26 = v8;
    v9 = a1;
    if ( (unsigned __int64)a1[3] >= 8 )
      v9 = (__int64 *)*a1;
    *(_QWORD *)v28 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>>(
      v5,
      (int)&unk_1803E6C27,
      v6,
      v7,
      (const WCHAR **)v28,
      (const WCHAR **)&v26,
      (__int64 *)v32);
  }
  try
  {
    Src[2] = &qword_180454B78;
    _InterlockedIncrement64(&qword_180454B78);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics> )
    {
      v27 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>
                                                           + 48LL))(
              winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>,
              &v27);
      if ( v10 < 0 )
        winrt::throw_hresult((unsigned int)v10);
      v24 = v27;
      _InterlockedDecrement64(&qword_180454B78);
    }
    else
    {
      _InterlockedDecrement64(&qword_180454B78);
      *(_QWORD *)v28 = _lambda_7bdbfe8ce82647896344c1e51888d720_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::call<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticatorForUser (*)(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics const &)>(
        0LL,
        &v24,
        v28);
    }
    v11 = *((_BYTE *)a1 + 72);
    v12 = *((_WORD *)a1 + 35);
    v13 = *((_WORD *)a1 + 34);
    LODWORD(v32[0]) = *((_DWORD *)a1 + 16);
    WORD2(v32[0]) = v13;
    HIWORD(v32[0]) = v12;
    LOBYTE(v32[1]) = v11;
    *(_DWORD *)((char *)&v32[1] + 1) = *(_DWORD *)((char *)a1 + 73);
    *(_WORD *)((char *)&v32[1] + 5) = *(_WORD *)((char *)a1 + 77);
    HIBYTE(v32[1]) = *((_BYTE *)a1 + 79);
    v14 = *v24;
    *(_OWORD *)v28 = *(_OWORD *)v32;
    v15 = (*(__int64 (__fastcall **)(__int64 *, int *))(v14 + 56))(v24, v28);
    if ( v15 < 0 )
      winrt::throw_hresult((unsigned int)v15);
    *(_QWORD *)&v30 = &v24;
    *((_QWORD *)&v30 + 1) = a1;
    v33 = off_180374388;
    v34 = v30;
    v35 = &v33;
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
      &v25,
      (__int64)&v33,
      v16,
      4u);
    if ( v35 )
    {
      v17 = &v33;
      LOBYTE(v17) = v35 != &v33;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v35)[4])(v35, v17);
      v35 = 0LL;
    }
    LODWORD(v32[0]) = 0;
    v18 = (*(__int64 (__fastcall **)(_QWORD, char **))(*(_QWORD *)v25 + 64LL))(v25, v32);
    if ( v18 < 0 )
      winrt::throw_hresult((unsigned int)v18);
    v19 = (unsigned int)v32[0];
    if ( SLODWORD(v32[0]) >= 0 )
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemTicketResult<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemTicketResult>::Identity(
        &v25,
        (char *)&v25 + 8);
      if ( *((_QWORD *)&v25 + 1) )
      {
        v22 = winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
                (char *)&v25 + 8,
                v29);
        v23 = (__int64 *)winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicket<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicket>::Value(
                           v22,
                           &v26);
        winrt::hstring::operator std::wstring_view(v23, Src);
        std::wstring::assign(a2, Src[0], (unsigned __int64)Src[1]);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v29);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)((char *)&v25 + 8));
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v25);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v24);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)0x87C51026LL);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)((char *)&v25 + 8));
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v25);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v24);
        result = 2277838886LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)LODWORD(v32[0]));
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v25);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v24);
      result = v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                           v20);
  }
  return result;
}
