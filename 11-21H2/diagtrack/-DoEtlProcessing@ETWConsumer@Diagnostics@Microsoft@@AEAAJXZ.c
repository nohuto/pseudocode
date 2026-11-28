/*
 * XREFs of ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A478
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800240FC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x18014EA5C (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing(Microsoft::Diagnostics::ETWConsumer *this)
{
  int v2; // eax
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  char v6[4]; // [rsp+40h] [rbp-498h] BYREF
  int v7[3]; // [rsp+44h] [rbp-494h] BYREF
  __m128i v8; // [rsp+50h] [rbp-488h] BYREF
  _BYTE v9[1056]; // [rsp+60h] [rbp-478h] BYREF
  __int128 v10[4]; // [rsp+480h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v7, 0);
  try
  {
    *((_QWORD *)this + 49) = 0LL;
    if ( (v7[0] & 1) != 0 )
    {
      v2 = Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles(this);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x692,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v2);
    }
    else
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16912LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_1803ABA3C);
      *((_WORD *)this + 196) = 3;
      ++*((_DWORD *)this + 99);
    }
    v8.m128i_i64[0] = (__int64)L"ETWConsumer_EtlProcessingEndSummary_0";
    v8.m128i_i64[1] = 37LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v9,
      (__int64)&v8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v8.m128i_i64[0] = (__int64)L"NumberOfErrors";
    v8.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v9,
      (__int64)v10,
      &v8,
      (char *)this + 396);
    *(_WORD *)v6 = *((_WORD *)this + 196);
    v8.m128i_i64[0] = (__int64)L"LastError";
    v8.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v9, v10, &v8, v6);
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v9,
           0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A8,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6AB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v4);
  }
  return result;
}
