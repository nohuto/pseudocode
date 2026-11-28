/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172334
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180226D2C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180009A30 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$00@@@-$_tl.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800196BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180031CDC (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180050E90 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180076E14 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(WCHAR *this)
{
  int v2; // ebx
  ULONGLONG TickCount64; // r15
  __int64 v4; // rsi
  char v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::TriggerListener *v14; // rax
  struct Microsoft::Diagnostics::TriggerListener *v15; // rax
  int *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21[8]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  __int64 TriggerBufferSize; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v26; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v27; // [rsp+98h] [rbp-70h]
  _BYTE v28[1056]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v29[64]; // [rsp+4C8h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  v2 = 0;
  TickCount64 = GetTickCount64();
  v4 = 0LL;
  v5 = 0;
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)TriggerListener + 104, &v26);
  while ( v26 )
  {
    TriggerBufferSize = 0LL;
    v10 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this, &v26);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v10);
    LODWORD(v23) = ++v2;
    if ( *((_QWORD *)this + 26) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 26) && (v2 & 0xF) == 0 )
    {
      v15 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v11,
              v12,
              v13);
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((struct Microsoft::Diagnostics::TriggerListener *)((char *)v15 + 104));
      v22.m128i_i64[0] = (__int64)L"MatchEngine_TimeoutFlushingBuffers";
      v22.m128i_i64[1] = 34LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v28,
        (__int64)&v22,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v22.m128i_i64[0] = (__int64)L"RemainingEvents";
      v22.m128i_i64[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v28,
        (__int64)v29,
        &v22,
        (char *)&TriggerBufferSize);
      v22.m128i_i64[0] = (__int64)L"EventsProcessedDuringDrain";
      v22.m128i_i64[1] = 26LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v28,
        (__int64)v29,
        &v22,
        (char *)&v23);
      v22 = 0LL;
      v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v25,
              (__int64)&v22);
      v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v28,
              *v16);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3ED,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v17);
      v5 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      v2 = v23;
      v4 = TriggerBufferSize;
      break;
    }
    v14 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v11,
            v12,
            v13);
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)v14 + 104, &v22);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      &v26,
      v22.m128i_i64);
    if ( v22.m128i_i64[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v22.m128i_i64[1]);
  }
  GetTickCount64();
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2LL) )
  {
    v21[0] = v5;
    TriggerBufferSize = v19;
    v25 = *((_QWORD *)this + 26);
    LODWORD(v23) = v2;
    v22.m128i_i64[0] = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v18,
      byte_1803A5911,
      v19,
      v20,
      (__int64)&v22,
      (__int64)&v23,
      (__int64)&v25,
      (__int64)&TriggerBufferSize,
      (__int64)v21);
  }
  if ( v27 )
    std::_Ref_count_base::_Decref(v27);
}
