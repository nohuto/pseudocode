/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007A2A4
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180059E4C (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ @ 0x18005B760 (-GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180138874 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C4FC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163CAC (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180174E44 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  char v2; // al
  unsigned __int8 *v3; // r9
  unsigned __int8 i; // al
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rax
  Microsoft::Diagnostics::LatencyData *LatencyData; // rax
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  int v15; // [rsp+28h] [rbp-E0h]
  char Src[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v18; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v19; // [rsp+78h] [rbp-90h] BYREF
  int v20[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  int v22; // [rsp+A8h] [rbp-60h] BYREF
  int v23[226]; // [rsp+B0h] [rbp-58h] BYREF
  void **v24; // [rsp+438h] [rbp+330h]
  _BYTE v25[64]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE v26[64]; // [rsp+488h] [rbp+380h] BYREF
  int v27[4]; // [rsp+4C8h] [rbp+3C0h] BYREF
  int v28; // [rsp+4E0h] [rbp+3D8h]
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  v2 = *(_BYTE *)this;
  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
    {
      EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v9,
                              v10,
                              v11);
      Microsoft::Diagnostics::EventMonitorManager::LogMonitors(EventMonitorManager);
    }
    LatencyData = Microsoft::Diagnostics::LifetimeManager::GetLatencyData(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v9,
                    v10,
                    v11);
    Microsoft::Diagnostics::LatencyData::Fire(LatencyData);
    v2 = *(_BYTE *)this;
  }
  if ( v2 == 1 )
  {
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue
                                                              + 56));
  }
  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
  {
    v18.m128i_i64[0] = (__int64)L"AsimovUploadWorkItem_Completion_0";
    v18.m128i_i64[1] = 33LL;
    v17 = v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)&v22,
      (unsigned int)&v17,
      0x1000000,
      0,
      0,
      0,
      0);
    v18.m128i_i32[0] = *(char *)this;
    v19.m128i_i64[0] = (__int64)L"WorkDefLatency";
    v19.m128i_i64[1] = 14LL;
    v17 = v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v22,
      (__int64)v27,
      &v17,
      v18.m128i_i8);
    v19.m128i_i64[0] = (__int64)L"WorkDefForce";
    v19.m128i_i64[1] = 12LL;
    v17 = v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)&v22, v27, &v17, (char *)this + 1);
    v19.m128i_i64[0] = (__int64)L"WorkDefForceTenant";
    v19.m128i_i64[1] = 18LL;
    v17 = v19;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)&v22, v27, &v17, (char **)this + 1);
    *(_WORD *)Src = *((_WORD *)this + 20);
    v17.m128i_i64[0] = (__int64)L"Result";
    v17.m128i_i64[1] = 6LL;
    v19.m128i_i64[0] = (__int64)L"Result";
    v19.m128i_i64[1] = 6LL;
    v18 = *(__m128i *)v27;
    JsonBuilder::AddValue((char **)v23, v20, 0, (__int64)&v18, (char **)&v19, 0xF7u, 2u, Src);
    v18.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v18.m128i_i64[0] && v28 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)&v22,
        (int)v20,
        (int)v27,
        (int)&v17,
        &v18);
    v18.m128i_i64[0] = GetTickCount64() - *((_QWORD *)this + 7);
    v19.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v19.m128i_i64[1] = 13LL;
    v17.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v17.m128i_i64[1] = 13LL;
    *(_OWORD *)v20 = *(_OWORD *)v27;
    JsonBuilder::AddValue((char **)v23, &v21, 0, (__int64)v20, (char **)&v17, 0xF6u, 8u, v18.m128i_i8);
    v18.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v18.m128i_i64[0] && v28 )
    {
      *(__m128i *)v20 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (int)&v22,
        (int)&v21,
        (int)v27,
        (int)v20,
        &v18);
    }
    v17.m128i_i64[0] = (__int64)L"EventsAccepted";
    v17.m128i_i64[1] = 14LL;
    *(__m128i *)v20 = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v22,
      (__int64)v27,
      (__m128i *)v20,
      (char *)this + 72);
    v17.m128i_i64[0] = (__int64)L"EventsRejected";
    v17.m128i_i64[1] = 14LL;
    *(__m128i *)v20 = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v22,
      (__int64)v27,
      (__m128i *)v20,
      (char *)this + 76);
    v17.m128i_i64[0] = (__int64)L"SuccessfulUploads";
    v17.m128i_i64[1] = 17LL;
    *(__m128i *)v20 = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v22,
      (__int64)v27,
      (__m128i *)v20,
      (char *)this + 80);
    v17.m128i_i64[0] = (__int64)L"FailedUploads";
    v17.m128i_i64[1] = 13LL;
    *(__m128i *)v20 = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)&v22,
      (__int64)v27,
      (__m128i *)v20,
      (char *)this + 84);
    v17.m128i_i64[0] = (__int64)L"BytesUploaded";
    v17.m128i_i64[1] = 13LL;
    *(__m128i *)v20 = v17;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)&v22, (unsigned int)v27);
    Src[0] = 1;
    v18.m128i_i32[0] = 0;
    v3 = (unsigned __int8 *)Src;
    for ( i = 1; ; i = *v3 )
    {
      if ( i >= 2uLL )
      {
        std::_Xout_of_range("invalid bitset position");
        __debugbreak();
        JUMPOUT(0x18007A7EBLL);
      }
      v18.m128i_i32[(unsigned __int64)i >> 5] |= 1 << (i & 0x1F);
      if ( ++v3 == (unsigned __int8 *)&Src[1] )
        break;
    }
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)&v22);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x197,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v5,
        v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    v24 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v22, v6, v7, v8);
  }
}
