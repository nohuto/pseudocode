/*
 * XREFs of UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18027DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x1800782D0 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_DownloadLatestSettingsForNamespaceAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6)
{
  _CONTEXT *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // r11
  int v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  _BYTE v18[24]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v9);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v18, 0x493E0u, 0, (const char *)v9);
    ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v10,
                   v11,
                   v12);
    v14 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::UtcApiManagerBase *, __int64, __int64, _QWORD, int, int))(*(_QWORD *)ApiManager + 152LL))(
            ApiManager,
            a2,
            a3,
            a4,
            a5,
            a6);
    v15 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18);
    result = v15;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v16);
  }
  return result;
}
