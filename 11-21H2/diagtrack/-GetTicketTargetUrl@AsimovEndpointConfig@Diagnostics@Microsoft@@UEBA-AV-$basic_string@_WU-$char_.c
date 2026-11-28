/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1801A31F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F4F10 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18012E824 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  void *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _BYTE v16[16]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v18; // [rsp+40h] [rbp-18h] BYREF

  v3 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v16,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v9 = &unk_180402578;
LABEL_10:
    std::wstring::wstring(a2, (__int64)v9);
    goto LABEL_11;
  }
  LOBYTE(v10) = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v6,
                             v7,
                             v8)
                + 856);
  if ( !(_BYTE)v10
    || !*((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v10,
                     v11,
                     v12)
        + 864) )
  {
    goto LABEL_9;
  }
  v13 = (_QWORD *)(a1 + 128);
  v14 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v13 = (_QWORD *)*v13;
  v17[0] = v13;
  v17[1] = v14;
  v18 = *(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
  if ( !std::operator!=<wchar_t,std::char_traits<wchar_t>>(v17, &v18) )
  {
LABEL_9:
    v9 = (void *)((v3 << 6) + *(_QWORD *)(a1 + 120) + 32LL);
    goto LABEL_10;
  }
  std::wstring::wstring(a2, (__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_defaultUploadTicketTarget);
LABEL_11:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  return a2;
}
