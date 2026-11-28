/*
 * XREFs of ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004B638
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180127EDC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C680 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18004D4F8 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18004FB50 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180050158 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013B714 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18015AE98 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 **v3; // rbx
  struct _Mtx_internal_imp_t *v7; // r15
  int v8; // eax
  _QWORD *v9; // rbx
  _QWORD ***v10; // rdx
  _QWORD **i; // rcx
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 *v14; // rax
  char *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 *CacheEntry; // rbx
  __int64 **v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+28h] [rbp-D8h]
  _QWORD *v25; // [rsp+30h] [rbp-D0h] BYREF
  struct _Mtx_internal_imp_t *v26; // [rsp+40h] [rbp-C0h]
  char v27; // [rsp+48h] [rbp-B8h]
  _QWORD v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+64h] [rbp-9Ch]
  int v31; // [rsp+6Ch] [rbp-94h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  __int128 v40; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v41[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-20h]
  _QWORD v43[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v44; // [rsp+100h] [rbp+0h]
  _QWORD v45[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+30h]

  v25 = a2;
  v7 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v26 = (struct _Mtx_internal_imp_t *)(a1 + 408);
  v27 = 0;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
LABEL_18:
    *i[1] = *i;
    (*i)[1] = i[1];
    --*(_QWORD *)(a1 + 400);
    operator delete(i, 0x20uLL);
    v19 = **v3;
    if ( v3[1] == (__int64 *)0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v23 = v3;
    v20 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    v24 = v20;
    *(_OWORD *)(v20 + 16) = *(_OWORD *)a3;
    v3[1] = (__int64 *)((char *)v3[1] + 1);
    v21 = *(__int64 **)(v19 + 8);
    *(_QWORD *)v20 = v19;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)(v19 + 8) = v20;
    *v21 = v20;
    v9 = *(_QWORD **)(a1 + 320);
  }
  else
  {
    v27 = 1;
    Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v25, a3);
    v9 = v25;
    if ( v25 != *(_QWORD **)(a1 + 320) )
      goto LABEL_10;
    v3 = (__int64 **)(a1 + 392);
    v10 = *(_QWORD ****)(a1 + 392);
    for ( i = *v10; i != v10; i = (_QWORD **)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD **)(a3 + 8) )
        goto LABEL_18;
    }
    v29[0] = 0;
    v30 = 0LL;
    v31 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 7LL;
    WORD4(v36) = 0;
    v39 = 0LL;
    v40 = 0LL;
    v41[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v43[0] = 0LL;
    v44 = si128;
    v45[0] = 0LL;
    v46 = si128;
    v47 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (const struct ProcessKey *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v29,
           (struct Microsoft::Diagnostics::AppIdKey *)v41) )
    {
      CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 168, v28, v41);
      if ( &v35 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v35);
        v35 = *CacheEntry;
        *CacheEntry = 0LL;
        *(_QWORD *)&v36 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v28[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v28[0], v28[1]);
      v9 = *(_QWORD **)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, &v23, v29);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v40);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v36 + 8));
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v35);
    }
    else
    {
      v12 = **v3;
      if ( *(_QWORD *)(a1 + 400) == 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("list too long");
      v23 = (__int64 **)(a1 + 392);
      v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
      v24 = v13;
      *(_OWORD *)(v13 + 16) = *(_OWORD *)a3;
      ++*(_QWORD *)(a1 + 400);
      v14 = *(__int64 **)(v12 + 8);
      *(_QWORD *)v13 = v12;
      *(_QWORD *)(v13 + 8) = v14;
      *(_QWORD *)(v12 + 8) = v13;
      *v14 = v13;
      if ( *(_QWORD *)(a1 + 400) > 0x20uLL )
      {
        v15 = (char *)(*v3)[1];
        v16 = *(_QWORD *)v15;
        --*(_QWORD *)(a1 + 400);
        **((_QWORD **)v15 + 1) = v16;
        *(_QWORD *)(v16 + 8) = *((_QWORD *)v15 + 1);
        std::_Deallocate<16,0>(v15, 0x20uLL);
      }
      v9 = *(_QWORD **)(a1 + 320);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v40);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v36 + 8));
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v35);
    }
  }
  if ( v9 == *(_QWORD **)(a1 + 320) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    goto LABEL_13;
  }
LABEL_10:
  *a2 = 0LL;
  a2[1] = 0LL;
  v17 = v9[16];
  if ( v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    v7 = v26;
  }
  *a2 = v9[15];
  a2[1] = v9[16];
LABEL_13:
  _Mtx_unlock(v7);
  return a2;
}
