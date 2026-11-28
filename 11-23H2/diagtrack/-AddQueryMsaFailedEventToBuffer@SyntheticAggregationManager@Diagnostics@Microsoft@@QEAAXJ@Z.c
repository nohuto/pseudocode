/*
 * XREFs of ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801E5748
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180191378 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180073A98 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180074268 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x18014C4C4 (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801CF068 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(
        __int64 **this,
        int a2,
        __int64 a3,
        int a4)
{
  char ***v5; // r14
  __int64 v6; // rax
  char *v7; // rbx
  char **v8; // rax
  char *i; // rax
  char *j; // rcx
  int *v11; // rax
  int v12; // eax
  __int128 v13; // [rsp+40h] [rbp-C0h]
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h]
  _OWORD v19[3]; // [rsp+90h] [rbp-70h] BYREF
  int v20[14]; // [rsp+C8h] [rbp-38h] BYREF
  int v21[282]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v22[56]; // [rsp+568h] [rbp+468h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v16 = a2;
  ++*(_DWORD *)this;
  v5 = (char ***)(this + 1);
  v6 = std::map<long,unsigned long>::_Try_emplace<long const &,>(this + 1, (__int64)&v15, &v16, a4);
  ++*(_DWORD *)(*(_QWORD *)v6 + 32LL);
  if ( *(_DWORD *)this >= *((_DWORD *)this + 80)
    || (v14 = *(_OWORD *)&off_1803720B8, Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v14)) )
  {
    *(_QWORD *)&v13 = L"AsimovUploader_QueryMsaDeviceTicketFailed_1";
    *((_QWORD *)&v13 + 1) = 43LL;
    v14 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v21,
      (__int64)&v14,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v13 = L"ErrorCodes";
    *((_QWORD *)&v13 + 1) = 10LL;
    v14 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
      (__int64)v21,
      (__int64)v19,
      (__int64)v22,
      (const char *)&v14,
      1);
    v7 = **v5;
    while ( !v7[25] )
    {
      v15 = (unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (__int64)v21,
        (__int64)v20,
        (__int64)v19,
        (const char *)&v15,
        0);
      *(_QWORD *)&v18 = L"Count";
      *((_QWORD *)&v18 + 1) = 5LL;
      v15 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v21,
        (__int64)v20,
        (__m128i *)&v15,
        v7 + 32);
      *(_QWORD *)&v14 = L"ErrorCode";
      *((_QWORD *)&v14 + 1) = 9LL;
      v15 = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, v19, (__m128i *)&v15, v7 + 28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v20);
      v8 = (char **)*((_QWORD *)v7 + 2);
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (char *)*((_QWORD *)v7 + 1); !i[25] && v7 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v7 = i;
        v7 = i;
      }
      else
      {
        v7 = (char *)*((_QWORD *)v7 + 2);
        for ( j = *v8; !j[25]; j = *(char **)j )
          v7 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v19);
    v15 = 0LL;
    v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v17,
            (__int64)&v15);
    v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
            *v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v12);
    *(_DWORD *)this = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v21);
  }
}
