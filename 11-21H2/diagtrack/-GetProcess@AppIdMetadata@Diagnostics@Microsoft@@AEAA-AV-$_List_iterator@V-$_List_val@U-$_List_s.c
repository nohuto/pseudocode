/*
 * XREFs of ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180042CB0
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180043610 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x180060204 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x180060BC0 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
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
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetProcess(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 **v7; // r14
  _QWORD ***v8; // rdx
  _QWORD **i; // rcx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 *v17; // rcx
  __int64 *CacheEntry; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D8h]
  _BYTE v23[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+34h] [rbp-CCh]
  int v25; // [rsp+3Ch] [rbp-C4h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  _WORD v31[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  std::_Ref_count_base *v35[2]; // [rsp+90h] [rbp-70h]
  _DWORD v36[4]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  _WORD v38[8]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v39; // [rsp+D0h] [rbp-30h]
  _WORD v40[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp+0h]

  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v21, a3);
  if ( v21 == (_QWORD *)a1[40] )
  {
    v7 = (__int64 **)(a1 + 49);
    v8 = (_QWORD ***)a1[49];
    for ( i = *v8; i != v8; i = (_QWORD **)*i )
    {
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(_QWORD **)(a3 + 8) )
      {
        *i[1] = *i;
        (*i)[1] = i[1];
        --a1[50];
        operator delete(i, 0x20uLL);
        v15 = **v7;
        if ( a1[50] == 0x7FFFFFFFFFFFFFFLL )
          std::_Xlength_error("list too long");
        v21 = a1 + 49;
        v22 = 0LL;
        v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
        *(_OWORD *)(v16 + 16) = *(_OWORD *)a3;
        ++a1[50];
        v17 = *(__int64 **)(v15 + 8);
        *(_QWORD *)v16 = v15;
        *(_QWORD *)(v16 + 8) = v17;
        *(_QWORD *)(v15 + 8) = v16;
        *v17 = v16;
        *a2 = a1[40];
        return a2;
      }
    }
    v23[0] = 0;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v32 = 0LL;
    v33 = 7LL;
    v31[0] = 0;
    v34 = 0LL;
    *(_OWORD *)v35 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v36[0]) = 0;
    v39 = si128;
    v38[0] = 0;
    v41 = si128;
    v40[0] = 0;
    v42 = 0LL;
    if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
           (DWORD *)a3,
           (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v23,
           (struct Microsoft::Diagnostics::AppIdKey *)v36) )
    {
      CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 21, (__int64 *)&v21, v36);
      if ( &v29 != CacheEntry )
      {
        Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v29);
        v29 = *CacheEntry;
        *CacheEntry = 0LL;
        v30 = CacheEntry[1];
        CacheEntry[1] = 0LL;
      }
      if ( v21 )
        Microsoft::Diagnostics::AppIdCache::Dereference(v21, v22, v19, v20);
      *a2 = *Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)a1, (__int64 *)&v21, (__int64)v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
      if ( v35[1] )
        std::_Ref_count_base::_Decref(v35[1]);
    }
    else
    {
      v10 = **v7;
      if ( a1[50] == 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("list too long");
      v21 = a1 + 49;
      v22 = 0LL;
      v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
      *(_OWORD *)(v11 + 16) = *(_OWORD *)a3;
      ++a1[50];
      v12 = *(__int64 **)(v10 + 8);
      *(_QWORD *)v11 = v10;
      *(_QWORD *)(v11 + 8) = v12;
      *(_QWORD *)(v10 + 8) = v11;
      *v12 = v11;
      if ( a1[50] > 0x20uLL )
      {
        v13 = (__int64 *)(*v7)[1];
        v14 = *v13;
        --a1[50];
        *(_QWORD *)v13[1] = v14;
        *(_QWORD *)(v14 + 8) = v13[1];
        std::_Deallocate<16,0>(v13, 32LL);
      }
      *a2 = a1[40];
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
      if ( v35[1] )
        std::_Ref_count_base::_Decref(v35[1]);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v29);
  }
  else
  {
    *a2 = (__int64)v21;
  }
  return a2;
}
