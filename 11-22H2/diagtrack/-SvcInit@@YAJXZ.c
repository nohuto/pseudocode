/*
 * XREFs of ?SvcInit@@YAJXZ @ 0x18017B5A0
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x18017A600 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18001FB28 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180167554 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179258 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180179620 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801796AC (-EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18017974C (-EnableRuntimeControlFlowGuard@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801797E8 (-EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801798A8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterStopCallback@@YAJXZ @ 0x180179EE4 (-RegisterStopCallback@@YAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A4AA0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SvcInit(void)
{
  signed int DiagTrackShutdownEvent; // eax
  int v1; // ebx
  int v2; // eax
  unsigned int v3; // edi
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v12[5]; // [rsp+60h] [rbp-A8h]
  __int128 v13; // [rsp+88h] [rbp-80h]
  char v14; // [rsp+98h] [rbp-70h]
  __int64 v15; // [rsp+9Ch] [rbp-6Ch]
  __int64 v16; // [rsp+A8h] [rbp-60h]
  __int128 v17; // [rsp+B8h] [rbp-50h]
  __int64 v18; // [rsp+C8h] [rbp-40h]
  __int128 v19; // [rsp+D8h] [rbp-30h]
  __int64 v20; // [rsp+E8h] [rbp-20h]
  __int128 v21; // [rsp+F8h] [rbp-10h]
  __int128 v22; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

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
  LOBYTE(v8) = 0;
  v9 = *(_OWORD *)&off_18037EAD8;
  v10 = *(_OWORD *)&off_18037EAC8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v10, &v9, (bool *)&v8) >= 0
    && (_BYTE)v8 )
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v5,
        byte_1803E31DF);
  }
  else
  {
    v1 = Microsoft::Diagnostics::Utils::Os::EnableSignatureMitigation();
    if ( v1 < 0 )
    {
      v6 = 670LL;
      goto LABEL_13;
    }
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableDynamicCodeMitigation();
  if ( v1 < 0 )
  {
    v6 = 674LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = Microsoft::Diagnostics::Utils::Os::EnableRuntimeControlFlowGuard();
  if ( v1 < 0 )
  {
    v6 = 677LL;
    goto LABEL_13;
  }
  std::set_new_handler((void (*)(void))FailFast);
  qword_1804592B8 = (__int64)g_stopEvent;
  v22 = 0LL;
  v11 = 0LL;
  *(__m128i *)&v12[1] = _mm_load_si128((const __m128i *)&_xmm);
  v12[3] = 0LL;
  v13 = *(_OWORD *)&v12[1];
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = *(_OWORD *)&v12[1];
  v18 = 0LL;
  v19 = *(_OWORD *)&v12[1];
  v20 = 0LL;
  v21 = *(_OWORD *)&v12[1];
  v7 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, &v11);
  if ( v7 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      686LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)v7,
      v8);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)&v11);
  v1 = RegisterStopCallback();
  if ( v1 < 0 )
  {
    v6 = 690LL;
    goto LABEL_13;
  }
  v1 = ReportSvcStatus(4u, 0, 0);
  if ( v1 < 0 )
  {
    v6 = 693LL;
    goto LABEL_13;
  }
  return 0LL;
}
