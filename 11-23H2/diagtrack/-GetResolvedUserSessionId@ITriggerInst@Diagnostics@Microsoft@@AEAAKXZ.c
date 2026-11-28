/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004BA10
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C650 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18004D4C8 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18004FB20 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180050128 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Emplace@AEBUProcessKey@@@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@QEAU21@AEBUProcessKey@@@Z @ 0x1800EC104 (--$_Emplace@AEBUProcessKey@@@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAAPEAU-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013AFE4 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18015A7E8 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  __int64 **v1; // rbx
  const char *v3; // r9
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // r15d
  _QWORD *v8; // r14
  int v9; // eax
  __int64 v10; // rbx
  _QWORD ***v11; // rax
  _QWORD **i; // rcx
  char *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 *v17; // rcx
  __int64 *CacheEntry; // rbx
  __int128 v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  char v23; // [rsp+48h] [rbp-B8h]
  __int64 **v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  _QWORD v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+84h] [rbp-7Ch]
  int v29; // [rsp+8Ch] [rbp-74h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int64 v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int128 v38; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v39[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  _QWORD v41[2]; // [rsp+110h] [rbp+10h] BYREF
  __m128i v42; // [rsp+120h] [rbp+20h]
  _QWORD v43[2]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( !RtlIsMultiSessionSku() && (*((_BYTE *)this + 697) & 4) == 0 )
    return 0LL;
  if ( (*((_BYTE *)this + 697) & 4) != 0 )
    goto LABEL_12;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456150 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v3);
  v6 = *((_QWORD *)*(&xmmword_180456150 + 1) + 8);
  v7 = *((_DWORD *)this + 170);
  LODWORD(v19) = v7;
  v8 = (_QWORD *)*((_QWORD *)this + 84);
  *((_QWORD *)&v19 + 1) = v8;
  v22 = v6 + 408;
  v23 = 0;
  v9 = _Mtx_lock((_Mtx_t)(v6 + 408));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
LABEL_24:
    *i[1] = *i;
    (*i)[1] = i[1];
    --*(_QWORD *)(v6 + 400);
    operator delete(i, 0x20uLL);
    v15 = **v1;
    if ( v1[1] == (__int64 *)0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v24 = v1;
    v25 = 0LL;
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    v25 = v16;
    *(_OWORD *)(v16 + 16) = v19;
    v1[1] = (__int64 *)((char *)v1[1] + 1);
    v17 = *(__int64 **)(v15 + 8);
    *(_QWORD *)v16 = v15;
    *(_QWORD *)(v16 + 8) = v17;
    *(_QWORD *)(v15 + 8) = v16;
    *v17 = v16;
    v10 = *(_QWORD *)(v6 + 320);
  }
  else
  {
    v23 = 1;
    Microsoft::Diagnostics::AppIdMetadata::FindProcess(v6, &v20, &v19);
    v10 = v20;
    if ( v20 != *(_QWORD *)(v6 + 320) )
      goto LABEL_11;
    v1 = (__int64 **)(v6 + 392);
    v11 = *(_QWORD ****)(v6 + 392);
    for ( i = *v11; i != v11; i = (_QWORD **)*i )
    {
      if ( *((_DWORD *)i + 4) == v7 && i[3] == v8 )
        goto LABEL_24;
    }
    v27[0] = 0;
    v28 = 0LL;
    v29 = 0;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 7LL;
    WORD4(v34) = 0;
    v37 = 0LL;
    v38 = 0LL;
    v39[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v41[0] = 0LL;
    v42 = si128;
    v43[0] = 0LL;
    v44 = si128;
    v45 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (const struct ProcessKey *)&v19,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v27,
           (struct Microsoft::Diagnostics::AppIdKey *)v39) )
    {
      CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(v6 + 168, v26, v39);
      if ( &v33 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v33);
        v33 = *CacheEntry;
        *CacheEntry = 0LL;
        *(_QWORD *)&v34 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v26[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v26[0], v26[1]);
      v10 = *(_QWORD *)Microsoft::Diagnostics::AppIdMetadata::AddProcess(v6, v21, v27);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v38);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v34 + 8));
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v33);
    }
    else
    {
      std::list<ProcessKey>::_Emplace<ProcessKey const &>(v6 + 392, **v1, &v19);
      if ( *(_QWORD *)(v6 + 400) > 0x20uLL )
      {
        v13 = (char *)(*v1)[1];
        v14 = *(_QWORD *)v13;
        --*(_QWORD *)(v6 + 400);
        **((_QWORD **)v13 + 1) = v14;
        *(_QWORD *)(v14 + 8) = *((_QWORD *)v13 + 1);
        std::_Deallocate<16,0>(v13, 0x20uLL);
      }
      v10 = *(_QWORD *)(v6 + 320);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v38);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v34 + 8));
      Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v33);
    }
  }
  if ( v10 == *(_QWORD *)(v6 + 320) )
  {
    _Mtx_unlock((_Mtx_t)(v6 + 408));
    return (unsigned int)-1;
  }
LABEL_11:
  v5 = *(_DWORD *)(*(_QWORD *)(v10 + 112) + 24LL);
  _Mtx_unlock((_Mtx_t)(v6 + 408));
  if ( !v5 )
  {
LABEL_12:
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804561B0 + 1, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v3);
    return *(unsigned int *)(*((_QWORD *)&xmmword_1804561B0 + 1) + 280LL);
  }
  return v5;
}
