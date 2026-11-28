/*
 * XREFs of ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180162080
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198ED0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x18004D82C (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _BYTE *v1; // rbx
  HANDLE CurrentProcess; // rax
  ULONG v3; // r8d
  int TelemetryProcessInformation; // eax
  __int64 v6; // rbx
  void *v7[2]; // [rsp+20h] [rbp-828h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+30h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+0h]

  v7[0] = 0LL;
  v1 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                  CurrentProcess,
                                  ProcessInformation,
                                  v3,
                                  v7);
  if ( TelemetryProcessInformation >= 0 )
  {
    if ( v7[0] )
      v1 = v7[0];
    v6 = *((_QWORD *)v1 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v7);
    return v6;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x59C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)TelemetryProcessInformation);
    if ( v7[0] )
      operator delete[](v7[0]);
    return 0LL;
  }
}
