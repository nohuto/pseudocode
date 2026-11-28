/*
 * XREFs of ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18004BE3C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x1800882AC (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1801426A0 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AAFA0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C650 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9C4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18004D4C8 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18004FB20 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180050128 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18005127C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013AFE4 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18015A7E8 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  struct _Mtx_internal_imp_t *v7; // r15
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 **v10; // rbx
  void **v11; // rdx
  void **i; // rcx
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 *v15; // rax
  char *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 *AppDataFromAppInfo; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 (__fastcall ***v27)(); // rcx
  __int64 *CacheEntry; // rbx
  __int64 v29; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+28h] [rbp-D8h]
  _QWORD *v31; // [rsp+30h] [rbp-D0h] BYREF
  struct _Mtx_internal_imp_t *v32; // [rsp+40h] [rbp-C0h]
  char v33; // [rsp+48h] [rbp-B8h]
  _QWORD v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v35[8]; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v36; // [rsp+68h] [rbp-98h]
  _BYTE v37[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+74h] [rbp-8Ch]
  int v39; // [rsp+7Ch] [rbp-84h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int64 v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int128 v48; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  _QWORD v51[2]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v52; // [rsp+110h] [rbp+10h]
  _QWORD v53[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+140h] [rbp+40h]

  v31 = a2;
  v7 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v32 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v33 = 0;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
LABEL_25:
    *(_BYTE *)(a3 + 152) = 1;
    AppDataFromAppInfo = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(a1, v35, a3 + 24);
    v25 = *AppDataFromAppInfo;
    v26 = AppDataFromAppInfo[1];
    *AppDataFromAppInfo = 0LL;
    AppDataFromAppInfo[1] = 0LL;
    *v3 = v25;
    v27 = (__int64 (__fastcall ***)())v3[1];
    v3[1] = v26;
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
    if ( v36 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v36);
    goto LABEL_13;
  }
  v33 = 1;
  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v31, a3);
  v9 = v31;
  if ( v31 == *(_QWORD **)(a1 + 320) )
  {
    v10 = (__int64 **)(a1 + 392);
    v11 = *(void ***)(a1 + 392);
    for ( i = (void **)*v11; ; i = (void **)*i )
    {
      if ( i == v11 )
      {
        v37[0] = 0;
        v38 = 0LL;
        v39 = 0;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        v45 = 0LL;
        v46 = 7LL;
        WORD4(v44) = 0;
        v47 = 0LL;
        v48 = 0LL;
        v49[0] = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v51[0] = 0LL;
        v52 = si128;
        v53[0] = 0LL;
        v54 = si128;
        v55 = 0LL;
        if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
               (const struct ProcessKey *)a3,
               (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v37,
               (struct Microsoft::Diagnostics::AppIdKey *)v49) )
        {
          CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 168, v34, v49);
          if ( &v43 != CacheEntry )
          {
            Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v43);
            v43 = *CacheEntry;
            *CacheEntry = 0LL;
            *(_QWORD *)&v44 = CacheEntry[1];
            CacheEntry[1] = 0LL;
          }
          if ( v34[0] )
            Microsoft::Diagnostics::AppIdCache::Dereference(v34[0], v34[1]);
          v9 = *(_QWORD **)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, &v29, v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v48);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v44 + 8));
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v43);
        }
        else
        {
          v13 = **v10;
          if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
            std::_Xlength_error("list too long");
          v29 = a1 + 392;
          v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
          v30 = v14;
          *(_OWORD *)(v14 + 16) = *(_OWORD *)a3;
          ++*(_QWORD *)(a1 + 400);
          v15 = *(__int64 **)(v13 + 8);
          *(_QWORD *)v14 = v13;
          *(_QWORD *)(v14 + 8) = v15;
          *(_QWORD *)(v13 + 8) = v14;
          *v15 = v14;
          if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
          {
            v16 = (char *)(*v10)[1];
            v17 = *(_QWORD *)v16;
            --*(_QWORD *)(a1 + 400);
            **((_QWORD **)v16 + 1) = v17;
            *(_QWORD *)(v17 + 8) = *((_QWORD *)v16 + 1);
            std::_Deallocate<16,0>(v16, 0x20uLL);
          }
          v9 = *(_QWORD **)(a1 + 320);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v48);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v44 + 8));
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v43);
        }
        goto LABEL_18;
      }
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(void **)(a3 + 8) )
        break;
    }
    *(_QWORD *)i[1] = *i;
    *((_QWORD *)*i + 1) = i[1];
    --*(_QWORD *)(a1 + 400);
    operator delete(i, 0x20uLL);
    v20 = **v10;
    if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v29 = a1 + 392;
    v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    v30 = v21;
    *(_OWORD *)(v21 + 16) = *(_OWORD *)a3;
    ++*(_QWORD *)(a1 + 400);
    v22 = *(__int64 **)(v20 + 8);
    *(_QWORD *)v21 = v20;
    *(_QWORD *)(v21 + 8) = v22;
    *(_QWORD *)(v20 + 8) = v21;
    *v22 = v21;
    v9 = *(_QWORD **)(a1 + 320);
LABEL_18:
    if ( v9 == *(_QWORD **)(a1 + 320) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      goto LABEL_20;
    }
  }
  a3 = v9[9];
  v3 = (_QWORD *)(a3 + 128);
  v18 = *(_QWORD *)(a3 + 128);
  if ( v18 && *(_QWORD *)(v18 + 104) && GetTickCount64() > *(_QWORD *)(*v3 + 104LL) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a3 + 128);
    *(_BYTE *)(a3 + 152) = 0;
  }
  if ( !*(_BYTE *)(a3 + 152) )
    goto LABEL_25;
LABEL_13:
  *a2 = 0LL;
  a2[1] = 0LL;
  v19 = v3[1];
  if ( v19 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    v7 = v32;
  }
  *a2 = *v3;
  a2[1] = v3[1];
LABEL_20:
  _Mtx_unlock(v7);
  return a2;
}
