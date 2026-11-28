/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041E98
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x180028D70 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A5E8 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A618 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180043010 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  const char *v2; // r9
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 **v8; // rbx
  _QWORD *v9; // rax
  _QWORD *i; // rcx
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 *v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 *v18; // rcx
  __int64 *CacheEntry; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  __int128 v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  _QWORD *v30[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v31[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+94h] [rbp-6Ch]
  int v33; // [rsp+9Ch] [rbp-64h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  _WORD v39[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  std::_Ref_count_base *v43[2]; // [rsp+F0h] [rbp-10h]
  _DWORD v44[4]; // [rsp+100h] [rbp+0h] BYREF
  __m128i si128; // [rsp+110h] [rbp+10h]
  _WORD v46[8]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v47; // [rsp+130h] [rbp+30h]
  _WORD v48[8]; // [rsp+140h] [rbp+40h] BYREF
  __m128i v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( RtlIsMultiSessionSku() )
  {
    if ( (*((_BYTE *)this + 641) & 4) != 0 )
    {
LABEL_7:
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x64,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v2);
      return *(unsigned int *)(xmmword_180404AD0 + 280);
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A70, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x58,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v2);
    v3 = *(_QWORD *)(xmmword_180404A70 + 64);
    LODWORD(v22) = *((_DWORD *)this + 156);
    *((_QWORD *)&v22 + 1) = *((_QWORD *)this + 77);
    v24[1] = v3 + 408;
    v25 = 0;
    v4 = _Mtx_lock((_Mtx_t)(v3 + 408));
    if ( v4 )
    {
      std::_Throw_C_error(v4);
LABEL_31:
      CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)(v3 + 168), (__int64 *)v30, v44);
      if ( &v37 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v37);
        v37 = *CacheEntry;
        *CacheEntry = 0LL;
        v38 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v30[0] )
        Microsoft::Diagnostics::AppIdCache::Dereference(v30[0], (__int64)v30[1], v20, v21);
      v5 = *Microsoft::Diagnostics::AppIdMetadata::AddProcess(v3, v24, (__int64)v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      if ( v43[1] )
        std::_Ref_count_base::_Decref(v43[1]);
    }
    else
    {
      v25 = 1;
      Microsoft::Diagnostics::AppIdMetadata::FindProcess(v3, &v23, &v22);
      v5 = v23;
      if ( v23 != *(_QWORD *)(v3 + 320) )
        goto LABEL_6;
      v8 = (__int64 **)(v3 + 392);
      v9 = *(_QWORD **)(v3 + 392);
      for ( i = (_QWORD *)*v9; i != v9; i = (_QWORD *)*i )
      {
        if ( *((_DWORD *)i + 4) == (_DWORD)v22 && i[3] == *((_QWORD *)&v22 + 1) )
        {
          *(_QWORD *)i[1] = *i;
          *(_QWORD *)(*i + 8LL) = i[1];
          --*(_QWORD *)(v3 + 400);
          std::_Deallocate<16,0>(i, 32LL);
          v16 = **v8;
          if ( *(_QWORD *)(v3 + 400) == 0x7FFFFFFFFFFFFFFLL )
            std::_Xlength_error("list too long");
          v26 = v3 + 392;
          v27 = 0LL;
          v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
          v27 = v17;
          *(_OWORD *)(v17 + 16) = v22;
          ++*(_QWORD *)(v3 + 400);
          v18 = *(__int64 **)(v16 + 8);
          *(_QWORD *)v17 = v16;
          *(_QWORD *)(v17 + 8) = v18;
          *(_QWORD *)(v16 + 8) = v17;
          *v18 = v17;
          v5 = *(_QWORD *)(v3 + 320);
          goto LABEL_28;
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
             (DWORD *)&v22,
             (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v31,
             (struct Microsoft::Diagnostics::AppIdKey *)v44) )
      {
        goto LABEL_31;
      }
      v11 = **v8;
      if ( *(_QWORD *)(v3 + 400) == 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("list too long");
      v28 = v3 + 392;
      v29 = 0LL;
      v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
      v29 = v12;
      *(_OWORD *)(v12 + 16) = v22;
      ++*(_QWORD *)(v3 + 400);
      v13 = *(__int64 **)(v11 + 8);
      *(_QWORD *)v12 = v11;
      *(_QWORD *)(v12 + 8) = v13;
      *(_QWORD *)(v11 + 8) = v12;
      *v13 = v12;
      if ( *(_QWORD *)(v3 + 400) > 0x20uLL )
      {
        v14 = (__int64 *)(*v8)[1];
        v15 = *v14;
        --*(_QWORD *)(v3 + 400);
        *(_QWORD *)v14[1] = v15;
        *(_QWORD *)(v15 + 8) = v14[1];
        std::_Deallocate<16,0>(v14, 32LL);
      }
      v5 = *(_QWORD *)(v3 + 320);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      if ( v43[1] )
        std::_Ref_count_base::_Decref(v43[1]);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v37);
LABEL_28:
    if ( v5 == *(_QWORD *)(v3 + 320) )
    {
      _Mtx_unlock((_Mtx_t)(v3 + 408));
      return (unsigned int)-1;
    }
LABEL_6:
    v6 = *(_DWORD *)(*(_QWORD *)(v5 + 112) + 24LL);
    _Mtx_unlock((_Mtx_t)(v3 + 408));
    if ( !v6 )
      goto LABEL_7;
    return v6;
  }
  if ( (*((_BYTE *)this + 641) & 4) != 0 )
    goto LABEL_7;
  return 0LL;
}
