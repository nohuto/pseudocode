/*
 * XREFs of ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801E094C
 * Callers:
 *     UtcApi_SendTraceLogging @ 0x18027FF60 (UtcApi_SendTraceLogging.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18007F170 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18008064C (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     atexit @ 0x180179720 (atexit.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 *     ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x18029FD94 (-GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging(
        __int64 a1,
        void *a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 *a10,
        __int128 *a11,
        __int64 a12,
        unsigned int a13)
{
  Microsoft::Diagnostics::ApiServer *v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int CallerProcessKey; // eax
  __int16 v20; // ax
  unsigned __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  __int128 *v23; // [rsp+30h] [rbp-D0h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+38h] [rbp-C8h]
  __int16 v25; // [rsp+40h] [rbp-C0h] BYREF
  void *v26; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v27; // [rsp+50h] [rbp-B0h]
  _BYTE *v28; // [rsp+58h] [rbp-A8h]
  int v29[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v31; // [rsp+74h] [rbp-8Ch]
  char *v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+88h] [rbp-78h]
  char v34; // [rsp+9Bh] [rbp-65h]
  char v35; // [rsp+9Ch] [rbp-64h]
  char v36; // [rsp+9Dh] [rbp-63h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int128 v38; // [rsp+B0h] [rbp-50h]
  __int16 v39; // [rsp+C4h] [rbp-3Ch]
  __int16 v40; // [rsp+C6h] [rbp-3Ah]
  _BYTE *v41; // [rsp+C8h] [rbp-38h]
  __int64 v42; // [rsp+D0h] [rbp-30h]
  _BYTE v43[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v44; // [rsp+E2h] [rbp-1Eh]
  __int16 v45; // [rsp+E6h] [rbp-1Ah]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int16 v47; // [rsp+F2h] [rbp-Eh]
  __int16 v48; // [rsp+F6h] [rbp-Ah]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  __int16 v50; // [rsp+102h] [rbp+2h]
  __int16 v51; // [rsp+106h] [rbp+6h]
  unsigned __int64 *v52; // [rsp+108h] [rbp+8h]
  __int16 v53; // [rsp+112h] [rbp+12h]
  __int16 v54; // [rsp+116h] [rbp+16h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v23 = a3;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v15 = (Microsoft::Diagnostics::ApiServer *)((a13 >> 1) & 1);
  if ( (a13 & 1) == (_DWORD)v15 )
  {
    v16 = -2147023892;
    v17 = 61LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanagerbase.cpp",
      (const char *)v16);
    return v16;
  }
  if ( a8 > 0x100000 )
  {
    v16 = -2147024362;
    v17 = 68LL;
    goto LABEL_3;
  }
  v22 = (unsigned __int64)(unsigned int)MEMORY[0x7FFE02C4] << 48;
  CallerProcessKey = Microsoft::Diagnostics::ApiServer::GetCallerProcessKey(v15, a2, &v22);
  if ( CallerProcessKey < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanagerbase.cpp",
      (const char *)(unsigned int)CallerProcessKey);
  memset_0(v30, 0, 0x70uLL);
  v31 = 32 * (!(a13 & 1) + 1);
  v37 = *a10;
  v35 = *((_BYTE *)a10 + 8);
  v36 = *((_BYTE *)a10 + 9);
  v34 = *((_BYTE *)a10 + 10);
  v33 = *v23;
  if ( a11 )
    v38 = *a11;
  memset_0(v43, 0, 0x40uLL);
  v44 = 11;
  v46 = a7;
  v45 = a6;
  v47 = 12;
  v49 = a5;
  v48 = a4;
  v20 = 3;
  v50 = 13;
  v52 = &v22;
  v51 = 8;
  if ( a12 )
  {
    v20 = 4;
    v53 = 1;
    v55 = a12;
    v54 = 16;
  }
  v39 = v20;
  v41 = v43;
  v42 = a9;
  v40 = a8;
  if ( a8 > 0xFFFF )
    v40 = 0;
  if ( dword_180408368 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180408368);
    if ( dword_180408368 == -1 )
    {
      UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)&unk_180408370);
      atexit(Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_2_::_dynamic_atexit_destructor_for__rpcReader__);
      Init_thread_footer(&dword_180408368);
    }
  }
  v25 = 2;
  v26 = &unk_180408370;
  v27 = CurrentThreadCycleTime;
  v28 = v30;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v29, 0);
  v29[1] = a8;
  if ( !BYTE4(qword_180404B6A) )
  {
    v16 = -2147024875;
    v17 = 136LL;
    goto LABEL_3;
  }
  if ( !byte_180404318 )
  {
    v16 = -2147024875;
    v17 = 139LL;
    goto LABEL_3;
  }
  v32 = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  (*(void (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 632LL))(a1, &v25);
  return 0LL;
}
