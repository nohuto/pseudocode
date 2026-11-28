/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F92D0
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180198824 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801B831C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1802CC470 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B4030 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F7F44 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800F8504 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ??$call_factory_cast@P6A?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdSystemAuthenticatorStatics@23456@@ZUOnlineIdSystemAuthenticator@23456@U723456@V_lambda_7bdbfe8ce82647896344c1e51888d720_@@@impl@winrt@@YA?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@1@$$QEAV_lambda_7bdbfe8ce82647896344c1e51888d720_@@@Z @ 0x1800F8F6C (--$call_factory_cast@P6A-AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@W.c)
 *     ?Value@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicket@UIOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801760C0 (-Value@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicket@UIOnlineIdServi.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket(__int64 a1, char *a2)
{
  int v4; // ecx
  __int64 v5; // r8
  __int64 (__fastcall ***v6)(); // rdx
  int v7; // ecx
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // ecx
  int v12; // ecx
  char *v13; // rbx
  __int64 v14; // rax
  WCHAR *v15; // rdx
  unsigned __int64 v16; // r8
  char *v17; // [rsp+30h] [rbp-98h] BYREF
  __int128 v18; // [rsp+38h] [rbp-90h] BYREF
  char *v19; // [rsp+48h] [rbp-80h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v21; // [rsp+60h] [rbp-68h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+70h] [rbp-58h] BYREF
  __int128 v23; // [rsp+78h] [rbp-50h]
  __int64 (__fastcall ***v24)(); // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    winrt::impl::call_factory_cast<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticatorForUser (*)(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics const &),winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics,_lambda_7bdbfe8ce82647896344c1e51888d720_>((_QWORD *)&v18 + 1);
    v21 = *(_OWORD *)(a1 + 64);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)&v18 + 1) + 56LL))(*((_QWORD *)&v18 + 1), &v21);
    winrt::check_hresult(v4);
    *(_QWORD *)&v21 = (char *)&v18 + 8;
    *((_QWORD *)&v21 + 1) = a1;
    v22 = off_180335870;
    v23 = v21;
    v24 = &v22;
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
      &v18,
      (__int64)&v22,
      v5,
      4u);
    if ( v24 )
    {
      v6 = &v22;
      LOBYTE(v6) = v24 != &v22;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v24)[4])(v24, v6);
      v24 = 0LL;
    }
    LODWORD(v17) = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, char **))(*(_QWORD *)v18 + 64LL))(v18, &v17);
    winrt::check_hresult(v7);
    v8 = (unsigned int)v17;
    if ( (int)v17 >= 0 )
    {
      v17 = 0LL;
      v11 = (*(__int64 (__fastcall **)(_QWORD, char **))(*(_QWORD *)v18 + 48LL))(v18, &v17);
      winrt::check_hresult(v11);
      v20[0] = (__int64)v17;
      if ( v17 )
      {
        v19 = 0LL;
        v12 = (*(__int64 (__fastcall **)(char *, char **))(*(_QWORD *)v17 + 48LL))(v17, &v19);
        winrt::check_hresult(v12);
        v13 = v19;
        v17 = v19;
        v14 = *(_QWORD *)winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicket<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicket>::Value(
                           &v17,
                           &v21);
        if ( v14 )
        {
          v15 = *(WCHAR **)(v14 + 16);
          v16 = *(unsigned int *)(v14 + 4);
        }
        else
        {
          v15 = (WCHAR *)&LocaleName;
          v16 = 0LL;
        }
        std::wstring::assign(a2, v15, v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v21);
        if ( v13 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v20);
        if ( (_QWORD)v18 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18);
        if ( *((_QWORD *)&v18 + 1) )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18 + 1);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)0x87C51026LL);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v20);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v18);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)((char *)&v18 + 8));
        result = 2277838886LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v17);
      if ( (_QWORD)v18 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18);
      if ( *((_QWORD *)&v18 + 1) )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18 + 1);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                           v9);
  }
  return result;
}
