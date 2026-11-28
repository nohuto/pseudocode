/*
 * XREFs of ?NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoint@23@AEB_K@Z @ 0x1801C0810
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C33B0 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifySuccessfulSettingsDownload(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        const unsigned __int64 *a3)
{
  __int64 ***v6; // rdi
  __int64 **i; // rbx
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF
  __int128 v11; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v6 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v6; i != (__int64 **)v6; i = (__int64 **)*i )
  {
    std::wstring::operator std::wstring_view((_QWORD *)a2 + 17, &v8);
    std::wstring::operator std::wstring_view((_QWORD *)a2 + 13, &v9);
    v10 = v8;
    v11 = v9;
    (*(void (__fastcall **)(__int64 *, __int128 *, __int128 *, _QWORD))(*i[6] + 32))(i[6], &v11, &v10, *a3);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
}
