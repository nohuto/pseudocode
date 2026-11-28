/*
 * XREFs of ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180114D0C
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801E5124 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180077488 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180077C58 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x18014CB74 (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801D0158 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddFailedToGetAadDeviceTokenToBuffer(
        Microsoft::Diagnostics::SyntheticAggregationManager *this,
        int a2)
{
  __int64 v3; // rax
  char *v4; // rbx
  char **v5; // rax
  char *i; // rax
  char *j; // rcx
  int v8; // eax
  __int128 v9; // [rsp+40h] [rbp-C0h]
  __int128 v10; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v11[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v12; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h]
  _OWORD v14[3]; // [rsp+90h] [rbp-70h] BYREF
  int v15[14]; // [rsp+C8h] [rbp-38h] BYREF
  int v16[282]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v17[56]; // [rsp+568h] [rbp+468h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  v11[0] = a2;
  ++*((_DWORD *)this + 18);
  v3 = std::map<long,unsigned long>::_Try_emplace<long const &,>((char *)this + 80, &v12, v11);
  ++*(_DWORD *)(*(_QWORD *)v3 + 32LL);
  if ( *((_DWORD *)this + 18) >= *((_DWORD *)this + 80)
    || (v10 = *(_OWORD *)&off_180373FD8, Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10)) )
  {
    *(_QWORD *)&v9 = L"FailedToGetAadDeviceToken_1";
    *((_QWORD *)&v9 + 1) = 27LL;
    v10 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v16,
      (__int64)&v10,
      0x1000000LL,
      0x200000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v9 = L"ErrorCodes";
    *((_QWORD *)&v9 + 1) = 10LL;
    v10 = v9;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
      (__int64)v16,
      (__int64)v14,
      (__int64)v17,
      (const char *)&v10,
      1);
    v4 = (char *)**((_QWORD **)this + 10);
    while ( !v4[25] )
    {
      v12 = (unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (__int64)v16,
        (__int64)v15,
        (__int64)v14,
        (const char *)&v12,
        0);
      *(_QWORD *)&v13 = L"Count";
      *((_QWORD *)&v13 + 1) = 5LL;
      v12 = v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v16,
        (__int64)v15,
        (__m128i *)&v12,
        v4 + 32);
      *(_QWORD *)&v10 = L"ErrorCode";
      *((_QWORD *)&v10 + 1) = 9LL;
      v12 = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v16, v14, (__m128i *)&v12, v4 + 28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v15);
      v5 = (char **)*((_QWORD *)v4 + 2);
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (char *)*((_QWORD *)v4 + 1); !i[25] && v4 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
          v4 = i;
        v4 = i;
      }
      else
      {
        v4 = (char *)*((_QWORD *)v4 + 2);
        for ( j = *v5; !j[25]; j = *(char **)j )
          v4 = j;
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v14);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
           1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB4,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v8);
    *((_DWORD *)this + 18) = 0;
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear((char *)this + 80);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v16);
  }
}
