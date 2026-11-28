/*
 * XREFs of ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180042724
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800504F8 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180060BC0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 * Callees:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180028D70 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A5E8 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A618 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180043010 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180101D54 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, DWORD *a3)
{
  __int64 v3; // rbx
  struct _Mtx_internal_imp_t *v7; // r12
  int v8; // eax
  __int64 v9; // rbx
  __int64 **v10; // rbx
  void **v11; // rdx
  void **i; // rcx
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 *AppDataFromAppInfo; // rax
  __int64 *CacheEntry; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+28h] [rbp-D8h]
  _QWORD *v30; // [rsp+30h] [rbp-D0h] BYREF
  struct _Mtx_internal_imp_t *v31; // [rsp+38h] [rbp-C8h]
  char v32; // [rsp+40h] [rbp-C0h]
  _QWORD *v33[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v35; // [rsp+60h] [rbp-A0h]
  _BYTE v36[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+74h] [rbp-8Ch]
  int v38; // [rsp+7Ch] [rbp-84h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h]
  _WORD v44[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-48h]
  __int64 v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  std::_Ref_count_base *v48[2]; // [rsp+D0h] [rbp-30h]
  _DWORD v49[4]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  _WORD v51[8]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v52; // [rsp+110h] [rbp+10h]
  _WORD v53[8]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+140h] [rbp+40h]

  v30 = a2;
  v7 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v31 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v32 = 0;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
LABEL_29:
    *(_BYTE *)(v3 + 152) = 1;
    AppDataFromAppInfo = Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(a1, &v34, (__int64 *)(v3 + 24));
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a3,
      AppDataFromAppInfo);
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    goto LABEL_15;
  }
  v32 = 1;
  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v30, a3);
  v9 = (__int64)v30;
  if ( v30 == *(_QWORD **)(a1 + 320) )
  {
    v10 = (__int64 **)(a1 + 392);
    v11 = *(void ***)(a1 + 392);
    for ( i = (void **)*v11; ; i = (void **)*i )
    {
      if ( i == v11 )
      {
        v36[0] = 0;
        v37 = 0LL;
        v38 = 0;
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        v45 = 0LL;
        v46 = 7LL;
        v44[0] = 0;
        v47 = 0LL;
        *(_OWORD *)v48 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v49[0]) = 0;
        v52 = si128;
        v51[0] = 0;
        v54 = si128;
        v53[0] = 0;
        v55 = 0LL;
        if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
               a3,
               (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v36,
               (struct Microsoft::Diagnostics::AppIdKey *)v49) )
        {
          CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), (__int64 *)v33, v49);
          if ( &v42 != CacheEntry )
          {
            Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v42);
            v42 = *CacheEntry;
            *CacheEntry = 0LL;
            v43 = CacheEntry[1];
            CacheEntry[1] = 0LL;
          }
          if ( v33[0] )
            Microsoft::Diagnostics::AppIdCache::Dereference(v33[0], (__int64)v33[1], v26, v27);
          v9 = *Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, &v28, (__int64)v36);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
          if ( v48[1] )
            std::_Ref_count_base::_Decref(v48[1]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v42);
        }
        else
        {
          v13 = **v10;
          if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
            std::_Xlength_error("list too long");
          v28 = a1 + 392;
          v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
          v29 = v14;
          *(_OWORD *)(v14 + 16) = *(_OWORD *)a3;
          ++*(_QWORD *)(a1 + 400);
          v15 = *(__int64 **)(v13 + 8);
          *(_QWORD *)v14 = v13;
          *(_QWORD *)(v14 + 8) = v15;
          *(_QWORD *)(v13 + 8) = v14;
          *v15 = v14;
          if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
          {
            v16 = (__int64 *)(*v10)[1];
            v17 = *v16;
            --*(_QWORD *)(a1 + 400);
            *(_QWORD *)v16[1] = v17;
            *(_QWORD *)(v17 + 8) = v16[1];
            std::_Deallocate<16,0>(v16, 32LL);
          }
          v9 = *(_QWORD *)(a1 + 320);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v49);
          if ( v48[1] )
            std::_Ref_count_base::_Decref(v48[1]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v42);
        }
        goto LABEL_20;
      }
      if ( *((_DWORD *)i + 4) == *a3 && i[3] == *((void **)a3 + 1) )
        break;
    }
    *(_QWORD *)i[1] = *i;
    *((_QWORD *)*i + 1) = i[1];
    --*(_QWORD *)(a1 + 400);
    operator delete(i, 0x20uLL);
    v20 = **v10;
    if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v28 = a1 + 392;
    v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    v29 = v21;
    *(_OWORD *)(v21 + 16) = *(_OWORD *)a3;
    ++*(_QWORD *)(a1 + 400);
    v22 = *(__int64 **)(v20 + 8);
    *(_QWORD *)v21 = v20;
    *(_QWORD *)(v21 + 8) = v22;
    *(_QWORD *)(v20 + 8) = v21;
    *v22 = v21;
    v9 = *(_QWORD *)(a1 + 320);
LABEL_20:
    if ( v9 == *(_QWORD *)(a1 + 320) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      goto LABEL_22;
    }
  }
  v3 = *(_QWORD *)(v9 + 72);
  a3 = (DWORD *)(v3 + 128);
  v18 = *(_QWORD *)(v3 + 128);
  if ( v18 && *(_QWORD *)(v18 + 104) && GetTickCount64() > *(_QWORD *)(*(_QWORD *)a3 + 104LL) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v3 + 128);
    *(_BYTE *)(v3 + 152) = 0;
  }
  if ( !*(_BYTE *)(v3 + 152) )
    goto LABEL_29;
LABEL_15:
  *a2 = 0LL;
  a2[1] = 0LL;
  v19 = *(_QWORD *)(v3 + 136);
  if ( v19 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    v7 = v31;
  }
  *a2 = *(_QWORD *)a3;
  a2[1] = *(_QWORD *)(v3 + 136);
LABEL_22:
  _Mtx_unlock(v7);
  return a2;
}
