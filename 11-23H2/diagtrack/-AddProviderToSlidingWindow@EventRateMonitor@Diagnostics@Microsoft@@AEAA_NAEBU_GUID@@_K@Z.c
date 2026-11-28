/*
 * XREFs of ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x180042234
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C17F4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800421F4 (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800426B0 (-IsThrottlingNeeded@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800426CC (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18004270C (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18006A030 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18006AE14 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180151310 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct _GUID *a2,
        char *a3)
{
  char *v3; // rbx
  char v6; // di
  _QWORD *v7; // r14
  unsigned __int64 v8; // rcx
  char *v9; // r15
  __int64 *v10; // r13
  __int64 *v11; // r14
  __int64 *v12; // rbx
  __int64 *v13; // r15
  bool v14; // sf
  char v15; // al
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // r15
  int v20; // ebx
  unsigned int v21; // r8d
  __int64 v22; // rcx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  int v25; // eax
  const wchar_t *v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  char *v28; // [rsp+50h] [rbp-B0h]
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h]
  _BYTE v31[1128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[56]; // [rsp+4F8h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v3 = a3;
  v28 = a3;
  v6 = 0;
  v7 = (_QWORD *)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    *v7 = a3;
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      a2);
    return v6;
  }
  if ( *v7 > (unsigned __int64)a3 )
  {
    v26 = L"EventRateMonitor_TimeStampInversion";
    v27 = 35LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v31,
      (unsigned int)&v26,
      0x1000000,
      0,
      0,
      0,
      0);
    v26 = L"TimeStampMillis";
    v27 = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v31, (unsigned int)v32);
    v26 = L"StartMillis";
    v27 = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v31, (unsigned int)v32);
    v26 = L"providerGuid";
    v27 = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v31);
    v29 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v26, &v29);
    v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
        (const char *)(unsigned int)v25);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
    v3 = v28;
    goto LABEL_40;
  }
  v8 = (unsigned __int64)&a3[-*v7] / 0x3E8;
  if ( v8 )
  {
    if ( v8 < 5 )
    {
      v19 = v8 - 1;
      v20 = 0;
      if ( v8 != 1 )
      {
        do
        {
          v23 = (*((_DWORD *)this + 50) + 1) % 5u;
          *((_DWORD *)this + 50) = v23;
          v24 = 3LL * v23;
          *((_QWORD *)this + v24) = 0LL;
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v24 + 8);
          *v7 += 1000LL;
          ++v20;
        }
        while ( v20 < v19 );
      }
      if ( Microsoft::Diagnostics::EventRateMonitor::IsThrottlingNeeded(this) )
        Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
      v21 = (*((_DWORD *)this + 50) + 1) % 5u;
      *((_DWORD *)this + 50) = v21;
      v22 = 3LL * v21;
      *((_QWORD *)this + v22) = 0LL;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)this + 8 * v22 + 8);
      Microsoft::Diagnostics::EventRateInfo::Insert(
        (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
        a2);
      *v7 += 1000LL;
      return 1;
    }
LABEL_40:
    Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
    *v7 = v3;
    *((_DWORD *)this + 50) = 0;
    Microsoft::Diagnostics::EventRateInfo::Insert(this, a2);
    return 1;
  }
  v26 = (const wchar_t *)(3LL * *((unsigned int *)this + 50));
  v9 = (char *)this + 8 * (_QWORD)v26 + 8;
  v28 = v9;
  v10 = *(__int64 **)v9;
  v11 = *(__int64 **)(*(_QWORD *)v9 + 8LL);
  v12 = *(__int64 **)v9;
  if ( !*((_BYTE *)v11 + 25) )
  {
    v13 = *(__int64 **)(*(_QWORD *)v9 + 8LL);
    do
    {
      if ( memcmp_0((char *)v13 + 28, a2, 0x10uLL) >= 0 )
      {
        v12 = v13;
        v13 = (__int64 *)*v13;
      }
      else
      {
        v13 = (__int64 *)v13[2];
      }
    }
    while ( !*((_BYTE *)v13 + 25) );
    v9 = v28;
  }
  if ( *((_BYTE *)v12 + 25) || (v14 = memcmp_0(a2, (char *)v12 + 28, 0x10uLL) < 0, v15 = 1, v14) )
    v15 = 0;
  if ( !v15 )
    v12 = v10;
  if ( v12 == v10 )
  {
    *(_QWORD *)&v30 = v11;
    DWORD2(v30) = 0;
    while ( !*((_BYTE *)v11 + 25) )
    {
      *(_QWORD *)&v30 = v11;
      if ( memcmp_0((char *)v11 + 28, a2, 0x10uLL) < 0 )
      {
        DWORD2(v30) = 0;
        v11 = (__int64 *)v11[2];
      }
      else
      {
        DWORD2(v30) = 1;
        v10 = v11;
        v11 = (__int64 *)*v11;
      }
    }
    if ( *((_BYTE *)v10 + 25) || memcmp_0(a2, (char *)v10 + 28, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v9);
      v17 = *(_QWORD *)v9;
      v29 = (unsigned __int64)v9;
      v18 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
      *(struct _GUID *)(v18 + 28) = *a2;
      *(_DWORD *)(v18 + 44) = 1;
      *(_QWORD *)v18 = v17;
      *(_QWORD *)(v18 + 8) = v17;
      *(_QWORD *)(v18 + 16) = v17;
      *(_WORD *)(v18 + 24) = 0;
      v29 = v30;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(v9, &v29, v18);
    }
  }
  else
  {
    ++*((_DWORD *)v12 + 11);
  }
  ++*((_QWORD *)this + (_QWORD)v26);
  return v6;
}
