/*
 * XREFs of ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801DA248
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180198824 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18009B614 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x180160030 (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801C4CB0 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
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
  __m128i v13; // [rsp+40h] [rbp-C0h]
  __m128i v14; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  __m128i v18; // [rsp+80h] [rbp-80h]
  __m128i v19[3]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v20[3]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v21[1056]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v22[64]; // [rsp+520h] [rbp+420h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v16 = a2;
  ++*(_DWORD *)this;
  v5 = (char ***)(this + 1);
  v6 = std::map<long,unsigned long>::_Try_emplace<long const &,>(this + 1, (__int64)&v15, &v16, a4);
  ++*(_DWORD *)(*(_QWORD *)v6 + 32LL);
  if ( *(_DWORD *)this >= *((_DWORD *)this + 80)
    || (v14 = *(__m128i *)&off_180333310,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v14.m128i_i8)) )
  {
    v13.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_1";
    v13.m128i_i64[1] = 43LL;
    v14 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v21,
      (__int64)&v14,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v13.m128i_i64[0] = (__int64)L"ErrorCodes";
    v13.m128i_i64[1] = 10LL;
    v14 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v21, v19, (__int64)v22, &v14, 1);
    v7 = **v5;
    while ( !v7[25] )
    {
      v15 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v21, v20, (__int64)v19, &v15, 0);
      v18.m128i_i64[0] = (__int64)L"Count";
      v18.m128i_i64[1] = 5LL;
      v15 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v21, (__int64)v20, &v15, v7 + 32);
      v14.m128i_i64[0] = (__int64)L"ErrorCode";
      v14.m128i_i64[1] = 9LL;
      v15 = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, v19, &v15, v7 + 28);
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
            (Microsoft::Diagnostics::IAsimovEvent *)v21,
            *v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v12);
    *(_DWORD *)this = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear(v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
  }
}
