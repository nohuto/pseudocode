/*
 * XREFs of ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801AF6FC
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008F3E8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008FF5C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180302B14 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r13
  _QWORD *ThreadLocalStoragePointer; // rax
  _QWORD *v8; // r14
  _QWORD *v9; // r15
  _CONTEXT *v10; // rbx
  _BYTE v12[16]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-18h] BYREF
  void *v14; // [rsp+80h] [rbp+30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v13,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v4 = *(_QWORD *)(a1 + 256);
  v5 = *(_QWORD *)(a1 + 264);
  v6 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
LABEL_2:
  if ( v4 == v5 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v14 = 0LL;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
  }
  else
  {
    v8 = *(_QWORD **)(v4 + 8);
    v9 = *(_QWORD **)(v4 + 16);
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        v4 += 32LL;
        goto LABEL_2;
      }
      v10 = (_CONTEXT *)(ThreadLocalStoragePointer[v6] + 48LL);
      RtlCaptureContext(v10);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v12, 0x3A980u, 2u, (const char *)v10);
      v14 = 0LL;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v14,
        0LL);
      if ( (int)UMgrQueryUserToken(*v8, &v14) >= 0 )
        break;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v12);
      v8 += 14;
      ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    }
    *a2 = *v8;
    a2[1] = v14;
    v14 = 0LL;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v12);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
  return a2;
}
