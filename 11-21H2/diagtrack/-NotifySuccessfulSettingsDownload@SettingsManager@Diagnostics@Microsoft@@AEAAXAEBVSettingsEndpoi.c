/*
 * XREFs of ?NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoint@23@AEB_K@Z @ 0x1801BC194
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifySuccessfulSettingsDownload(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        const unsigned __int64 *a3)
{
  _QWORD *v6; // rdi
  _QWORD *i; // rbx
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, _QWORD *, __int128 *, _QWORD); // r11
  __int128 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // r8
  __int128 v13; // [rsp+30h] [rbp-48h]
  _QWORD v14[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v6 = (_QWORD *)*((_QWORD *)this + 1);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i[6];
    v9 = *(void (__fastcall **)(__int64, _QWORD *, __int128 *, _QWORD))(*(_QWORD *)v8 + 32LL);
    *(_QWORD *)&v10 = (char *)a2 + 136;
    if ( *((_QWORD *)a2 + 20) >= 8uLL )
      *(_QWORD *)&v10 = *(_QWORD *)v10;
    *((_QWORD *)&v10 + 1) = *((_QWORD *)a2 + 19);
    v13 = v10;
    v11 = (_QWORD *)((char *)a2 + 104);
    v12 = *((_QWORD *)a2 + 15);
    if ( *((_QWORD *)a2 + 16) >= 8uLL )
      v11 = (_QWORD *)*v11;
    v15 = v13;
    v14[0] = v11;
    v14[1] = v12;
    v9(v8, v14, &v15, *a3);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
}
