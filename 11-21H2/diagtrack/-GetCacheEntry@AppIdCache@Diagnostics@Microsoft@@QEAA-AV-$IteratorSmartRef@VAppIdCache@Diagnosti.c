/*
 * XREFs of ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10
 * Callers:
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180029DA0 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041E98 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042324 (-QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180042724 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042CB0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180211328 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x18001B510 (--$emplace@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x18001CAA8 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18001D2E0 (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A5E8 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z @ 0x18005DB78 (-IsEquivalent@AppIdKey@Diagnostics@Microsoft@@QEBA_NAEBV123@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180101D54 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180129964 (-CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014540C (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::AppIdCache::GetCacheEntry(_QWORD *a1, __int64 *a2, _DWORD *a3)
{
  const wchar_t *v6; // r12
  const wchar_t *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  const wchar_t *v14; // rsi
  const wchar_t *v15; // rbx
  const wchar_t *v16; // rax
  bool v17; // zf
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char v19; // cl
  int v20; // eax
  int v21; // eax
  __int64 *v22; // rax
  __int64 i; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v24; // rax
  const wchar_t *v26; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h]
  __int64 *v29; // [rsp+48h] [rbp-B8h]
  _WORD v30[8]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  _WORD v32[8]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v33; // [rsp+80h] [rbp-80h]
  _WORD v34[8]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  char v40; // [rsp+D0h] [rbp-30h]
  const wchar_t *v41; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v42[136]; // [rsp+E8h] [rbp-18h] BYREF

  v29 = a2;
  v28 = 0;
  v6 = (const wchar_t *)Microsoft::Diagnostics::AppIdKey::CalculateHash((Microsoft::Diagnostics::AppIdKey *)a3);
  v26 = v6;
  v7 = (const wchar_t *)a1[1];
  v9 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
         v8,
         (__int64)&v26);
  v12 = 2 * (v9 & a1[6]);
  v13 = a1[3];
  v14 = *(const wchar_t **)(v13 + 16 * (v9 & a1[6]));
  if ( v14 == v7 )
  {
LABEL_2:
    v15 = v7;
    v14 = v7;
    goto LABEL_9;
  }
  while ( *((const wchar_t **)v14 + 2) != v6 )
  {
    if ( v14 == *(const wchar_t **)(v13 + 16 * (v9 & a1[6]) + 8) )
      goto LABEL_2;
    v14 = *(const wchar_t **)v14;
  }
  v15 = v14;
  do
  {
    v16 = *(const wchar_t **)v14;
    v17 = v14 == *(const wchar_t **)(v13 + 8 * v12 + 8);
    v14 = *(const wchar_t **)v14;
  }
  while ( !v17 && v6 == *((const wchar_t **)v16 + 2) );
LABEL_9:
  while ( v15 != v14 )
  {
    if ( *((const wchar_t **)v15 + 2) != v6 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v26 = (const wchar_t *)"GetCacheEntry";
        v27 = (const wchar_t *)"foundItr->first == hash";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v12,
          (unsigned __int8 *)&unk_18039A1E5,
          v10,
          v11,
          &v27,
          &v26);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( Microsoft::Diagnostics::AppIdKey::IsEquivalent(
           (Microsoft::Diagnostics::AppIdKey *)a3,
           (const struct Microsoft::Diagnostics::AppIdKey *)(v15 + 12)) )
    {
      v7 = v15;
      v19 = 0;
      if ( !*((_DWORD *)v15 + 30) )
      {
        v20 = a3[24];
        if ( v20 )
        {
          *((_DWORD *)v15 + 30) = v20;
          v19 = 1;
        }
      }
      if ( *((_DWORD *)v15 + 31) || (v21 = a3[25]) == 0 )
      {
        if ( !v19 )
          break;
      }
      else
      {
        *((_DWORD *)v15 + 31) = v21;
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v15 + 64);
      *((_BYTE *)v15 + 152) = 0;
      break;
    }
    v15 = *(const wchar_t **)v15;
  }
  if ( v7 == (const wchar_t *)a1[1] )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v30[0] = 0;
    v33 = si128;
    v32[0] = 0;
    v35 = si128;
    v34[0] = 0;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0;
    std::wstring::operator=(v30, a3);
    std::wstring::operator=(v32, a3 + 8);
    std::wstring::operator=(v34, a3 + 16);
    v36 = *((_QWORD *)a3 + 12);
    v41 = v6;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry((__int64)v42, (__int64)v30);
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
      a1,
      &v27,
      &v41);
    v7 = v27;
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v42);
    Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)v30);
  }
  else if ( !*((_QWORD *)v7 + 18) )
  {
    v22 = (__int64 *)a1[8];
    for ( i = *v22; (__int64 *)i != v22; i = *(_QWORD *)i )
    {
      if ( *(const wchar_t **)(i + 16) == v7 )
      {
        **(_QWORD **)(i + 8) = *(_QWORD *)i;
        *(_QWORD *)(*(_QWORD *)i + 8LL) = *(_QWORD *)(i + 8);
        --a1[9];
        std::_Deallocate<16,0>(i, 24LL);
        goto LABEL_38;
      }
    }
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v27 = (const wchar_t *)"GetCacheEntry";
      v26 = (const wchar_t *)"fRemovedFromLru";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        i,
        (unsigned __int8 *)&unk_18039A1E5,
        v10,
        v11,
        &v26,
        &v27);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v24 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v24);
    }
  }
LABEL_38:
  ++*((_QWORD *)v7 + 18);
  *a2 = 0LL;
  a2[1] = 0LL;
  v28 = 1;
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a2);
  *a2 = (__int64)a1;
  a2[1] = (__int64)v7;
  return a2;
}
