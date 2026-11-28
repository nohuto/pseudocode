/*
 * XREFs of ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042324
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180028D70 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A5E8 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A618 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180043010 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // r15
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 **v11; // rbx
  _QWORD *v12; // rdx
  _QWORD *i; // rcx
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 *CacheEntry; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h]
  _QWORD *v27; // [rsp+30h] [rbp-D0h] BYREF
  struct _Mtx_internal_imp_t *v28; // [rsp+38h] [rbp-C8h]
  char v29; // [rsp+40h] [rbp-C0h]
  _QWORD *v30[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v31[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+64h] [rbp-9Ch]
  int v33; // [rsp+6Ch] [rbp-94h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  _WORD v39[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  std::_Ref_count_base *v43[2]; // [rsp+C0h] [rbp-40h]
  _DWORD v44[4]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-20h]
  _WORD v46[8]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v47; // [rsp+100h] [rbp+0h]
  _WORD v48[8]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+30h]

  v27 = a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v28 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v29 = 0;
  v7 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
LABEL_24:
    CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(a1 + 168), (__int64 *)v30, v44);
    if ( &v37 != CacheEntry )
    {
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v37);
      v37 = *CacheEntry;
      *CacheEntry = 0LL;
      v38 = CacheEntry[1];
      CacheEntry[1] = 0LL;
    }
    if ( v30[0] )
      Microsoft::Diagnostics::AppIdCache::Dereference(v30[0], (__int64)v30[1], v23, v24);
    v8 = *Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, &v25, (__int64)v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    if ( v43[1] )
      std::_Ref_count_base::_Decref(v43[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v37);
  }
  else
  {
    v29 = 1;
    Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v27, a3);
    v8 = (__int64)v27;
    if ( v27 != *(_QWORD **)(a1 + 320) )
      goto LABEL_3;
    v11 = (__int64 **)(a1 + 392);
    v12 = *(_QWORD **)(a1 + 392);
    for ( i = (_QWORD *)*v12; i != v12; i = (_QWORD *)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD *)(a3 + 8) )
      {
        *(_QWORD *)i[1] = *i;
        *(_QWORD *)(*i + 8LL) = i[1];
        --*(_QWORD *)(a1 + 400);
        std::_Deallocate<16,0>(i, 32LL);
        v19 = **v11;
        if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
          std::_Xlength_error("list too long");
        v25 = a1 + 392;
        v20 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
        v26 = v20;
        *(_OWORD *)(v20 + 16) = *(_OWORD *)a3;
        ++*(_QWORD *)(a1 + 400);
        v21 = *(__int64 **)(v19 + 8);
        *(_QWORD *)v20 = v19;
        *(_QWORD *)(v20 + 8) = v21;
        *(_QWORD *)(v19 + 8) = v20;
        *v21 = v20;
        v8 = *(_QWORD *)(a1 + 320);
        goto LABEL_21;
      }
    }
    v31[0] = 0;
    v32 = 0LL;
    v33 = 0;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v40 = 0LL;
    v41 = 7LL;
    v39[0] = 0;
    v42 = 0LL;
    *(_OWORD *)v43 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v44[0]) = 0;
    v47 = si128;
    v46[0] = 0;
    v49 = si128;
    v48[0] = 0;
    v50 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (DWORD *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v31,
           (struct Microsoft::Diagnostics::AppIdKey *)v44) )
    {
      goto LABEL_24;
    }
    v14 = **v11;
    if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v25 = a1 + 392;
    v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    v26 = v15;
    *(_OWORD *)(v15 + 16) = *(_OWORD *)a3;
    ++*(_QWORD *)(a1 + 400);
    v16 = *(__int64 **)(v14 + 8);
    *(_QWORD *)v15 = v14;
    *(_QWORD *)(v15 + 8) = v16;
    *(_QWORD *)(v14 + 8) = v15;
    *v16 = v15;
    if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
    {
      v17 = (__int64 *)(*v11)[1];
      v18 = *v17;
      --*(_QWORD *)(a1 + 400);
      *(_QWORD *)v17[1] = v18;
      *(_QWORD *)(v18 + 8) = v17[1];
      std::_Deallocate<16,0>(v17, 32LL);
    }
    v8 = *(_QWORD *)(a1 + 320);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    if ( v43[1] )
      std::_Ref_count_base::_Decref(v43[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v37);
  }
LABEL_21:
  if ( v8 == *(_QWORD *)(a1 + 320) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    goto LABEL_6;
  }
LABEL_3:
  *a2 = 0LL;
  a2[1] = 0LL;
  v9 = *(_QWORD *)(v8 + 128);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v6 = v28;
  }
  *a2 = *(_QWORD *)(v8 + 120);
  a2[1] = *(_QWORD *)(v8 + 128);
LABEL_6:
  _Mtx_unlock(v6);
  return a2;
}
