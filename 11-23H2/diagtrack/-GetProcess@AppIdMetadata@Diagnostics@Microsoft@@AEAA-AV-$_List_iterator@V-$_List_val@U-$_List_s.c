/*
 * XREFs of ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C2F0
 * Callers:
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004B254 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18004B4E0 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x18004B55C (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C650 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18004D4C8 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18004FB20 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180050128 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013AFE4 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18015A7E8 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetProcess(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 **v6; // r14
  void **v7; // rdx
  void **i; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 *v11; // rcx
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 *v17; // rcx
  __int64 *CacheEntry; // rdi
  _QWORD *v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-D8h]
  _BYTE v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+34h] [rbp-CCh]
  int v23; // [rsp+3Ch] [rbp-C4h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int128 v32; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  _QWORD v35[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v36; // [rsp+D0h] [rbp-30h]
  _QWORD v37[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp+0h]

  Microsoft::Diagnostics::AppIdMetadata::FindProcess(a1, &v19, a3);
  if ( v19 == (_QWORD *)a1[40] )
  {
    v6 = (__int64 **)(a1 + 49);
    v7 = (void **)a1[49];
    for ( i = (void **)*v7; ; i = (void **)*i )
    {
      if ( i == v7 )
      {
        v21[0] = 0;
        v22 = 0LL;
        v23 = 0;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 7LL;
        WORD4(v28) = 0;
        v31 = 0LL;
        v32 = 0LL;
        v33[0] = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v35[0] = 0LL;
        v36 = si128;
        v37[0] = 0LL;
        v38 = si128;
        v39 = 0LL;
        if ( Microsoft::Diagnostics::AppIdMetadata::QueryRunningProcessInfo(
               (const struct ProcessKey *)a3,
               (struct Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v21,
               (struct Microsoft::Diagnostics::AppIdKey *)v33) )
        {
          CacheEntry = (__int64 *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry(a1 + 21, &v19, v33);
          if ( &v27 != CacheEntry )
          {
            Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v27);
            v27 = *CacheEntry;
            *CacheEntry = 0LL;
            *(_QWORD *)&v28 = CacheEntry[1];
            CacheEntry[1] = 0LL;
          }
          if ( v19 )
            Microsoft::Diagnostics::AppIdCache::Dereference(v19, v20);
          *a2 = *(_QWORD *)Microsoft::Diagnostics::AppIdMetadata::AddProcess(a1, &v19, v21);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v28 + 8));
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v27);
        }
        else
        {
          v9 = **v6;
          if ( a1[50] == 0x7FFFFFFFFFFFFFFLL )
            std::_Xlength_error("list too long");
          v19 = a1 + 49;
          v20 = 0LL;
          v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
          *(_OWORD *)(v10 + 16) = *(_OWORD *)a3;
          ++a1[50];
          v11 = *(__int64 **)(v9 + 8);
          *(_QWORD *)v10 = v9;
          *(_QWORD *)(v10 + 8) = v11;
          *(_QWORD *)(v9 + 8) = v10;
          *v11 = v10;
          if ( a1[50] > 0x20uLL )
          {
            v12 = (char *)(*v6)[1];
            v13 = *(_QWORD *)v12;
            --a1[50];
            **((_QWORD **)v12 + 1) = v13;
            *(_QWORD *)(v13 + 8) = *((_QWORD *)v12 + 1);
            std::_Deallocate<16,0>(v12, 0x20uLL);
          }
          *a2 = a1[40];
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)&v28 + 8));
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v27);
        }
        return a2;
      }
      if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 && i[3] == *(void **)(a3 + 8) )
        break;
    }
    *(_QWORD *)i[1] = *i;
    *((_QWORD *)*i + 1) = i[1];
    --a1[50];
    operator delete(i, 0x20uLL);
    v15 = **v6;
    if ( a1[50] == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("list too long");
    v19 = a1 + 49;
    v20 = 0LL;
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
    *(_OWORD *)(v16 + 16) = *(_OWORD *)a3;
    ++a1[50];
    v17 = *(__int64 **)(v15 + 8);
    *(_QWORD *)v16 = v15;
    *(_QWORD *)(v16 + 8) = v17;
    *(_QWORD *)(v15 + 8) = v16;
    *v17 = v16;
    *a2 = a1[40];
  }
  else
  {
    *a2 = v19;
  }
  return a2;
}
