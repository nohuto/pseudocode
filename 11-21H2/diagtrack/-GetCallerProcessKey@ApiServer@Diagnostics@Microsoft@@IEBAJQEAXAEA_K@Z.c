/*
 * XREFs of ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x18029FD94
 * Callers:
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801E094C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 * Callees:
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x1800290E0 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801E8FE4 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetCallerProcessKey(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        unsigned __int64 *a3)
{
  const char *v4; // r9
  unsigned int LastError; // ebx
  _BYTE *v6; // rdi
  HANDLE CurrentProcess; // rax
  ULONG v8; // r8d
  int TelemetryProcessInformation; // eax
  unsigned int Pid; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v12; // [rsp+28h] [rbp-D8h] BYREF
  HANDLE v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+768h]

  Pid = 0;
  I_RpcBindingInqLocalClientPID(a2, &Pid);
  v13[0] = OpenProcess(0x1000u, 0, Pid);
  if ( v13[0] )
  {
    v12 = 0LL;
    v6 = ProcessInformation;
    CurrentProcess = GetCurrentProcess();
    TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                    CurrentProcess,
                                    ProcessInformation,
                                    v8,
                                    (PVOID *)&v12);
    LastError = TelemetryProcessInformation;
    if ( TelemetryProcessInformation >= 0 )
    {
      if ( v12 )
        v6 = v12;
      *a3 = *((_QWORD *)v6 + 1);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v12);
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        (const char *)(unsigned int)TelemetryProcessInformation);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&v12);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x23C,
                  (__int64)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                  v4);
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((__int64 *)v13);
  return LastError;
}
