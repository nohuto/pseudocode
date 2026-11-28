/*
 * XREFs of ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18004EE84
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004ED20 (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18004F2FC (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18004F594 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F5BC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004F840 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18004F85C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct _GUID *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  char v6; // di
  __int64 *v7; // r14
  unsigned __int64 v8; // rcx
  char *v9; // r13
  __int64 *v10; // rbx
  __int64 *v11; // r15
  __int64 *v12; // r14
  __int64 *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  int v18; // ebx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // ecx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // [rsp+20h] [rbp-E0h]
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  char v27[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h]
  _BYTE v29[1056]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[64]; // [rsp+4A0h] [rbp+3A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v3 = a3;
  v26 = a3;
  v6 = 0;
  v7 = (__int64 *)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    *((_QWORD *)this + 24) = a3;
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      a2);
    return v6;
  }
  if ( *v7 > a3 )
  {
    *(_QWORD *)&v25 = L"EventRateMonitor_TimeStampInversion";
    *((_QWORD *)&v25 + 1) = 35LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v29,
      (unsigned int)&v25,
      0x1000000,
      0,
      0,
      0,
      0);
    *(_QWORD *)&v25 = L"TimeStampMillis";
    *((_QWORD *)&v25 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
    *(_QWORD *)&v25 = L"StartMillis";
    *((_QWORD *)&v25 + 1) = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
    *(_QWORD *)&v25 = L"providerGuid";
    *((_QWORD *)&v25 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v29);
    v25 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v27, &v25);
    v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v29);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
        (const char *)(unsigned int)v23,
        v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
    v3 = v26;
    goto LABEL_37;
  }
  v8 = (a3 - *v7) / 0x3E8;
  if ( v8 )
  {
    if ( v8 < 5 )
    {
      v17 = v8 - 1;
      v18 = 0;
      if ( v8 != 1 )
      {
        do
        {
          v21 = (*((_DWORD *)this + 50) + 1) % 5u;
          *((_DWORD *)this + 50) = v21;
          v22 = 3LL * v21;
          *((_QWORD *)this + v22) = 0LL;
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v22 + 8);
          *v7 += 1000LL;
          ++v18;
        }
        while ( v18 < v17 );
      }
      if ( Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(this) )
        Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
      v19 = (*((_DWORD *)this + 50) + 1) % 5u;
      *((_DWORD *)this + 50) = v19;
      v20 = 3LL * v19;
      *((_QWORD *)this + v20) = 0LL;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v20 + 8);
      Microsoft::Diagnostics::EventRateInfo::Insert(
        (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
        a2);
      *v7 += 1000LL;
      return 1;
    }
LABEL_37:
    Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
    *v7 = v3;
    *((_DWORD *)this + 50) = 0;
    Microsoft::Diagnostics::EventRateInfo::Insert(this, a2);
    return 1;
  }
  v26 = 3LL * *((unsigned int *)this + 50);
  v9 = (char *)this + 8 * v26 + 8;
  v10 = *(__int64 **)(*(_QWORD *)v9 + 8LL);
  v11 = *(__int64 **)v9;
  v12 = *(__int64 **)v9;
  if ( !*((_BYTE *)v10 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v10 + 28, a2, 0x10uLL) >= 0 )
      {
        v11 = v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    while ( !*((_BYTE *)v10 + 25) );
    v12 = *(__int64 **)v9;
  }
  if ( *((_BYTE *)v11 + 25) || memcmp_0(a2, (char *)v11 + 28, 0x10uLL) < 0 )
  {
    v12 = *(__int64 **)v9;
    goto LABEL_17;
  }
  if ( v11 == v12 )
  {
LABEL_17:
    v14 = (__int64 *)v12[1];
    *(_QWORD *)&v28 = v14;
    DWORD2(v28) = 0;
    while ( !*((_BYTE *)v14 + 25) )
    {
      *(_QWORD *)&v28 = v14;
      if ( memcmp_0((char *)v14 + 28, a2, 0x10uLL) >= 0 )
      {
        DWORD2(v28) = 1;
        v12 = v14;
        v14 = (__int64 *)*v14;
      }
      else
      {
        DWORD2(v28) = 0;
        v14 = (__int64 *)v14[2];
      }
    }
    if ( *((_BYTE *)v12 + 25) || memcmp_0(a2, (char *)v12 + 28, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v9);
      v15 = *(_QWORD *)v9;
      v25 = (unsigned __int64)v9;
      v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
      *(struct _GUID *)(v16 + 28) = *a2;
      *(_DWORD *)(v16 + 44) = 1;
      *(_QWORD *)v16 = v15;
      *(_QWORD *)(v16 + 8) = v15;
      *(_QWORD *)(v16 + 16) = v15;
      *(_WORD *)(v16 + 24) = 0;
      v25 = v28;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(v9, &v25, v16);
    }
    goto LABEL_13;
  }
  ++*((_DWORD *)v11 + 11);
LABEL_13:
  ++*((_QWORD *)this + v26);
  return v6;
}
