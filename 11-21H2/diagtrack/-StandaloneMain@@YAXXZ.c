/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180189FFC
 * Callers:
 *     RunDll32Main @ 0x18018AB70 (RunDll32Main.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180188468 (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 *     ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801886A0 (--1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_95c921286c41d92a6d2e8c5e3f1d54c2_::operator() @ 0x1801887A4 (_lambda_95c921286c41d92a6d2e8c5e3f1d54c2_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180188A90 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x180188F88 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18018A76C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3CC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void StandaloneMain(void)
{
  unsigned __int64 v0; // r9
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // rcx
  signed int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int *v6; // [rsp+28h] [rbp-D8h] BYREF
  char v7; // [rsp+30h] [rbp-D0h]
  _WORD v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  __int16 v11; // [rsp+60h] [rbp-A0h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  char v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+84h] [rbp-7Ch]
  __int16 v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  __int16 v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int16 v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+E0h] [rbp-20h]
  __int64 v24; // [rsp+E8h] [rbp-18h]
  __int128 v25; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_180399E2C);
  v5 = 0;
  v6 = &v5;
  v7 = 1;
  if ( !MarkDiagTrackActive() )
  {
    v5 = 183;
    goto LABEL_14;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) < 0 )
    goto LABEL_14;
  qword_180404B88 = (__int64)g_stopEvent;
  v25 = 0LL;
  v9 = 0LL;
  v10 = 7LL;
  v8[0] = 0;
  v12 = 0LL;
  v13 = 7LL;
  v11 = 0;
  v14 = 0;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 7LL;
  v16 = 0;
  v20 = 0LL;
  v21 = 7LL;
  v19 = 0;
  v23 = 0LL;
  v24 = 7LL;
  v22 = 0;
  v5 = Microsoft::Diagnostics::LifetimeManager::InitializeComponent(&gs_lifetimeManager, 0LL, v8);
  Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)v8);
  v0 = v5;
  if ( (v5 & 0x80000000) != 0 )
  {
    v1 = 782LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v1,
      (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)v0);
    goto LABEL_14;
  }
  WaitForDiagTrackShutdownEvent();
  if ( !std::timed_mutex::try_lock_for<__int64,std::ratio<1,1>>(v3, v2) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x317,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)0x46B,
      v5);
  v4 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = v4;
  if ( v4 < 0 )
  {
    v0 = (unsigned int)v4;
    v1 = 797LL;
    goto LABEL_13;
  }
LABEL_14:
  v7 = 0;
  lambda_95c921286c41d92a6d2e8c5e3f1d54c2_::operator()((int **)&v6);
}
