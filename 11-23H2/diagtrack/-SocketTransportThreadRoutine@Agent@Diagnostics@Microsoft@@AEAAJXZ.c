/*
 * XREFs of ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E0A58
 * Callers:
 *     ?StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801E0D90 (-StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801334C0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1801B66F0 (-WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     wil::scope_exit__lambda_efd069aee53cce239ab8701f7ac86964___ @ 0x1801DD2E0 (wil--scope_exit__lambda_efd069aee53cce239ab8701f7ac86964___.c)
 *     wil::details::lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___::_lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___ @ 0x1801DD8B0 (wil--details--lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___--_lambda_call__lambda_efd0.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801DDE30 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801DFC0C (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1801E21E0 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x1802105E8 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Microsoft::Diagnostics::SystemStateManager *v5; // rcx
  unsigned int v6; // eax
  unsigned int LastError; // eax
  unsigned int v8; // ebx
  int v9; // edi
  __int64 v10; // rdx
  DWORD i; // r9d
  DWORD v12; // eax
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20[4]; // [rsp+20h] [rbp-1D8h] BYREF
  WSAData WSAData; // [rsp+30h] [rbp-1C8h] BYREF
  HANDLE Handles[3]; // [rsp+1D0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  wil::scope_exit__lambda_efd069aee53cce239ab8701f7ac86964___((__int64)v20);
  Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v2,
    v3,
    v4);
  if ( !Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady(v5, *((void **)this + 29)) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x72,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0x4C6,
      v20[0]);
  v6 = WSAStartup(0x202u, &WSAData);
  if ( v6 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x77,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  (const char *)v6);
LABEL_5:
    v8 = LastError;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::reset((char *)this + 256);
    v9 = Microsoft::Diagnostics::Agent::ConnectToHost(this);
    if ( v9 >= 0 )
    {
      Handles[0] = *((HANDLE *)this + 29);
      Handles[1] = *((HANDLE *)this + 30);
      Handles[2] = *((HANDLE *)this + 31);
      while ( 2 )
      {
        for ( i = -1; ; i = *((_DWORD *)this + 47) )
        {
          v12 = WaitForMultipleObjects(3u, Handles, 0, i);
          if ( !v12 )
          {
            if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32784LL) )
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                v18,
                byte_1803E64BE);
            v19 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                    *((Microsoft::Diagnostics::AgentTransport **)this + 33),
                    1,
                    0,
                    1);
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x91,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                (const char *)(unsigned int)v19);
            BYTE1(v20[0]) = 0;
            wil::details::lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___::_lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___((__int64)v20);
            return 0LL;
          }
          if ( v12 != 1 )
            break;
          if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32784LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v14,
              byte_1803E6496);
        }
        if ( v12 == 2 )
        {
          if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32784LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              v15,
              byte_1803E64E0);
          v16 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                  *((Microsoft::Diagnostics::AgentTransport **)this + 33),
                  1,
                  0,
                  1);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAB,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v16);
          v8 = 0;
          goto LABEL_28;
        }
        if ( v12 != 258 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xBC,
                        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                        v13);
          goto LABEL_5;
        }
        v9 = Microsoft::Diagnostics::Agent::Reset((Microsoft::Diagnostics::AgentTransport **)this);
        if ( v9 >= 0 )
          continue;
        break;
      }
      v10 = 183LL;
    }
    else
    {
      v10 = 123LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v9);
    v8 = v9;
  }
LABEL_28:
  wil::details::lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___::_lambda_call__lambda_efd069aee53cce239ab8701f7ac86964___((__int64)v20);
  return v8;
}
