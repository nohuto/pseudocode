/*
 * XREFs of ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180048560
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041DF8 (-IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV-$basic_string_vi.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004804C (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180048514 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x180048A14 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@-$_Uhash_compare@V-$b.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010AB1C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18014B37C (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Hash@V-$_Uset_traits@V-$ba.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
char __fastcall Microsoft::Diagnostics::ReentrancyMonitor::AddTrigger(
        Microsoft::Diagnostics::ReentrancyMonitor *this,
        __m128i *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // r10
  __int64 v11; // rsi
  __int64 v12; // r10
  char v13; // si
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  int v21; // eax
  __m128i v22; // [rsp+40h] [rbp-538h] BYREF
  __m128i Src; // [rsp+50h] [rbp-528h] BYREF
  int v24[4]; // [rsp+60h] [rbp-518h] BYREF
  __int64 v25[3]; // [rsp+70h] [rbp-508h] BYREF
  char v26; // [rsp+88h] [rbp-4F0h]
  _QWORD v27[4]; // [rsp+90h] [rbp-4E8h] BYREF
  int v28[4]; // [rsp+B0h] [rbp-4C8h] BYREF
  int v29; // [rsp+C0h] [rbp-4B8h] BYREF
  int v30[4]; // [rsp+518h] [rbp-60h] BYREF
  int v31; // [rsp+530h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+0h]

  v25[2] = (__int64)this;
  std::_Mutex_base::lock(this);
  v26 = 1;
  v4 = std::wstring::wstring(v27, a2);
  v6 = std::hash<std::wstring>::operator()(v5, v4);
  v8 = 2 * (v6 & *((_QWORD *)this + 58));
  v9 = *((_QWORD *)this + 55);
  v10 = *(_QWORD *)(v9 + 16 * (v6 & *((_QWORD *)this + 58)) + 8);
  if ( v10 == *((_QWORD *)this + 53) )
  {
LABEL_5:
    v12 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(v9 + 16 * (v6 & *((_QWORD *)this + 58)));
    while ( (unsigned __int8)std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                               v8,
                               v7,
                               v10 + 16) )
    {
      if ( v12 == v11 )
        goto LABEL_5;
      v10 = *(_QWORD *)(v12 + 8);
    }
  }
  if ( !v12 || (v13 = 1, v12 == *((_QWORD *)this + 53)) )
    v13 = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  if ( v13 )
  {
    _Mtx_unlock(this);
    return 1;
  }
  else
  {
    v22 = *a2;
    Microsoft::Diagnostics::ReentrancyMonitor::AddEventToSlidingWindow(this, &v22);
    v22 = *a2;
    if ( Microsoft::Diagnostics::ReentrancyMonitor::IsEventOverReentrantThreshold((__int64)this, &v22) )
    {
      Src.m128i_i64[0] = (__int64)L"ReentrancyMonitor_EventOverThreshold_0";
      Src.m128i_i64[1] = 38LL;
      v22 = Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v28,
        (unsigned int)&v22,
        0x1000000,
        0,
        1,
        0,
        0);
      Src.m128i_i64[0] = (__int64)L"EventName";
      Src.m128i_i64[1] = 9LL;
      v22 = Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v28, (unsigned int)v30);
      Src.m128i_i32[0] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 104);
      v22.m128i_i64[0] = (__int64)L"EventRateThreshold";
      v22.m128i_i64[1] = 18LL;
      v25[0] = (__int64)L"EventRateThreshold";
      v25[1] = 18LL;
      *(_OWORD *)v24 = *(_OWORD *)v30;
      JsonBuilder::AddValue((int)&v29, (int)v27, 0, (int)v24, (__int64)v25, 246, 4, &Src);
      LOBYTE(v15) = 0;
      LOBYTE(v16) = 3;
      Src.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v16, 0LL, v15);
      if ( Src.m128i_i64[0] && v31 )
      {
        *(__m128i *)v24 = v22;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (int)v28,
          (int)v27,
          (int)v30,
          (int)v24,
          &Src);
      }
      Src.m128i_i32[0] = 0;
      v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x39,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
          (const char *)(unsigned int)v17);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring_view &>(
        (char *)this + 416,
        v27,
        a2);
      if ( *((_BYTE *)this + 328) )
      {
        *(_OWORD *)v24 = *(_OWORD *)&off_1803883A0;
        v22 = *(__m128i *)&off_1803883B0;
        v19 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v18, &v22, v24);
        v20 = retaddr;
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x47,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
            (const char *)(unsigned int)v19);
        *(_OWORD *)v24 = *(_OWORD *)&off_1803883A0;
        v22 = *(__m128i *)&off_180388390;
        v21 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v20, &v22, v24);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
            (const char *)(unsigned int)v21);
        *((_BYTE *)this + 328) = 0;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      _Mtx_unlock(this);
      return 1;
    }
    else
    {
      _Mtx_unlock(this);
      return 0;
    }
  }
}
