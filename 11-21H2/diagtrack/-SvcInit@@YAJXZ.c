/*
 * XREFs of ?SvcInit@@YAJXZ @ 0x18018A474
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180189A50 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1801788C4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801886A0 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180188A90 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180188B1C (-EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180188BBC (-EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180188C58 (-EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180188D18 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180189364 (-RegisterStopCallback@@YAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3CC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SvcInit(void)
{
  signed int DiagTrackShutdownEvent; // eax
  int v1; // ebx
  int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rdx
  int v6; // eax
  int v7[4]; // [rsp+28h] [rbp-79h] BYREF
  __int64 v8; // [rsp+38h] [rbp-69h]
  __int64 v9; // [rsp+40h] [rbp-61h]
  __int16 v10; // [rsp+48h] [rbp-59h]
  __int64 v11; // [rsp+58h] [rbp-49h]
  __int64 v12; // [rsp+60h] [rbp-41h]
  char v13; // [rsp+68h] [rbp-39h]
  __int64 v14; // [rsp+6Ch] [rbp-35h]
  __int16 v15; // [rsp+78h] [rbp-29h]
  __int64 v16; // [rsp+88h] [rbp-19h]
  __int64 v17; // [rsp+90h] [rbp-11h]
  __int16 v18; // [rsp+98h] [rbp-9h]
  __int64 v19; // [rsp+A8h] [rbp+7h]
  __int64 v20; // [rsp+B0h] [rbp+Fh]
  __int16 v21; // [rsp+B8h] [rbp+17h]
  __int64 v22; // [rsp+C8h] [rbp+27h]
  __int64 v23; // [rsp+D0h] [rbp+2Fh]
  __int128 v24; // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(0);
  v1 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v2 = ReportSvcStatus(1u, DiagTrackShutdownEvent, 0);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x289,
        (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    return (unsigned int)v1;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableSignatureMitigation();
  if ( v1 < 0 )
  {
    v5 = 654LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableDynamicCodeMitigation();
  if ( v1 < 0 )
  {
    v5 = 657LL;
    goto LABEL_6;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableRuntimeControlFlowGuard();
  if ( v1 < 0 )
  {
    v5 = 660LL;
    goto LABEL_6;
  }
  std::set_new_handler((void (*)(void))FailFast);
  qword_180404B88 = (__int64)g_stopEvent;
  v24 = 0LL;
  v8 = 0LL;
  v9 = 7LL;
  LOWORD(v7[0]) = 0;
  v11 = 0LL;
  v12 = 7LL;
  v10 = 0;
  v13 = 0;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 7LL;
  v15 = 0;
  v19 = 0LL;
  v20 = 7LL;
  v18 = 0;
  v22 = 0LL;
  v23 = 7LL;
  v21 = 0;
  v6 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, v7);
  if ( v6 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x29D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v6,
      v7[0]);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v7);
  v1 = RegisterStopCallback();
  if ( v1 < 0 )
  {
    v5 = 673LL;
    goto LABEL_6;
  }
  v1 = ReportSvcStatus(4u, 0, 0);
  if ( v1 < 0 )
  {
    v5 = 676LL;
    goto LABEL_6;
  }
  return 0LL;
}
