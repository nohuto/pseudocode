/*
 * XREFs of UtcApi_SendTraceLogging @ 0x18027FF60
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x1800782D0 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801E094C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_SendTraceLogging(
        void *a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int128 *a9,
        __int128 *a10,
        __int64 a11,
        unsigned int a12)
{
  _CONTEXT *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  int v21; // eax
  unsigned int v22; // ebx
  const char *v23; // r9
  __int64 result; // rax
  __int128 v25; // [rsp+80h] [rbp-38h] BYREF
  __int128 v26; // [rsp+90h] [rbp-28h] BYREF
  _BYTE v27[16]; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v16);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v27, 0x493E0u, 0, (const char *)v16);
    ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v17,
                   v18,
                   v19);
    v25 = *a9;
    v26 = *a2;
    v21 = Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging(
            (__int64)ApiManager,
            a1,
            &v26,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            (__int64 *)&v25,
            a10,
            a11,
            a12);
    v22 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v27);
    result = v22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v23);
  }
  return result;
}
