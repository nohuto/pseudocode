/*
 * XREFs of ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D54E4
 * Callers:
 *     ?StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801D5810 (-StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1801B4610 (-WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     _lambda_d099510b46f90d92e34bf1410343dd35_::operator() @ 0x1801D20E4 (_lambda_d099510b46f90d92e34bf1410343dd35_--operator().c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D23D0 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D44C0 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1801D6D10 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x180207424 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SystemStateManager *v5; // rcx
  unsigned int v6; // eax
  unsigned int LastError; // eax
  unsigned int v8; // ebx
  int v9; // edi
  __int64 v10; // rdx
  DWORD i; // r9d
  DWORD v12; // eax
  const char *v13; // r9
  int v14; // eax
  int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-1D8h]
  WSAData WSAData; // [rsp+30h] [rbp-1C8h] BYREF
  HANDLE Handles[3]; // [rsp+1D0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  BYTE1(v17) = 1;
  Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  if ( !Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady(v5, *((void **)this + 29)) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x76,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0x4C6,
      v17);
  v6 = WSAStartup(0x202u, &WSAData);
  if ( v6 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x7B,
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
            if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32784LL) )
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                (__int64)&dword_1803FB270,
                byte_18039FC35);
            v16 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                    *((Microsoft::Diagnostics::AgentTransport **)this + 33),
                    1,
                    0,
                    1);
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x95,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                (const char *)(unsigned int)v16);
            return 0LL;
          }
          if ( v12 != 1 )
            break;
          if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32784LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_1803FB270,
              byte_18039FC57);
        }
        if ( v12 == 2 )
        {
          if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32784LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_1803FB270,
              byte_18039FBDD);
          v14 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                  *((Microsoft::Diagnostics::AgentTransport **)this + 33),
                  1,
                  0,
                  1);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAF,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)(unsigned int)v14);
          v8 = 0;
          goto LABEL_28;
        }
        if ( v12 != 258 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xC0,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                        v13);
          goto LABEL_5;
        }
        v9 = Microsoft::Diagnostics::Agent::Reset((Microsoft::Diagnostics::AgentTransport **)this);
        if ( v9 >= 0 )
          continue;
        break;
      }
      v10 = 187LL;
    }
    else
    {
      v10 = 127LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v9);
    v8 = v9;
  }
LABEL_28:
  lambda_d099510b46f90d92e34bf1410343dd35_::operator()();
  return v8;
}
