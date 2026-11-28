/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x180125240
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800B2A20 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800E2F08 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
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
  _BYTE v14[24]; // [rsp+28h] [rbp-50h] BYREF
  __m128i v15; // [rsp+40h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-18h] BYREF

  v3 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v14,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v9 = &unk_180453898;
LABEL_8:
    std::wstring::wstring(a2, (__int64)v9);
    goto LABEL_9;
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
        + 864)
    || (v15 = *(__m128i *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion,
        v16 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v17),
        !std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v16, &v15)) )
  {
    v9 = (void *)((v3 << 6) + *(_QWORD *)(a1 + 120) + 32LL);
    goto LABEL_8;
  }
  std::wstring::wstring(a2, &Microsoft::Diagnostics::AsimovEndpointConfig::k_defaultUploadTicketTarget);
LABEL_9:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
  return a2;
}
