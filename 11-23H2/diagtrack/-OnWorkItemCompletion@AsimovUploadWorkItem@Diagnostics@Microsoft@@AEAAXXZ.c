/*
 * XREFs of ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180078464
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x1800A5A14 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C73C8 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ @ 0x1800E5E18 (-GetLatencyData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVLatencyData@23@XZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180111FE4 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119688 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161D38 (-Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemCompletion(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rax
  Microsoft::Diagnostics::LatencyData *LatencyData; // rax
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  char *v8; // rcx
  __int64 v9; // rax
  unsigned __int8 *v10; // r9
  unsigned __int8 i; // al
  int v12; // eax
  char v13[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v14; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v15; // [rsp+68h] [rbp-A0h] BYREF
  int Src[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v17[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v18; // [rsp+98h] [rbp-70h] BYREF
  int v19[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v20[139]; // [rsp+B8h] [rbp-50h] BYREF
  int v21[4]; // [rsp+510h] [rbp+408h] BYREF
  int v22; // [rsp+528h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::FlushAllToFile(this);
    if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
    {
      EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::EventMonitorManager::LogMonitors(EventMonitorManager);
    }
    LatencyData = Microsoft::Diagnostics::LifetimeManager::GetLatencyData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::LatencyData::Fire(LatencyData);
  }
  if ( *(_BYTE *)this == 1 )
  {
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          a2,
                          a3,
                          a4);
    Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue
                                                              + 57));
  }
  if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
  {
    *(_QWORD *)Src = L"AsimovUploadWorkItem_Completion_0";
    *(_QWORD *)&Src[2] = 33LL;
    v14 = *(__m128i *)Src;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v19,
      (__int64)&v14,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    Src[0] = *(unsigned __int8 *)this;
    v14.m128i_i64[0] = (__int64)L"WorkDefLatency";
    v14.m128i_i64[1] = 14LL;
    v17[0] = (__int64)L"WorkDefLatency";
    v17[1] = 14LL;
    v15 = *(__m128i *)v21;
    JsonBuilder::AddValue(v20, &v18, 0, (__int64)&v15, (char *)v17, 0xF6u, 4u, (char *)Src);
    *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)Src && v22 )
    {
      v15 = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v19,
        &v18,
        (__int64)v21,
        &v15,
        Src);
    }
    v17[0] = (__int64)L"WorkDefForce";
    v17[1] = 12LL;
    v14.m128i_i64[0] = (__int64)L"WorkDefForce";
    v14.m128i_i64[1] = 12LL;
    v15 = *(__m128i *)v21;
    JsonBuilder::AddValue(v20, &v18, 0, (__int64)&v15, v14.m128i_i8, 0xF9u, 1u, (char *)this + 1);
    *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(7u, 0, 0);
    if ( *(_QWORD *)Src && v22 )
    {
      v15 = *(__m128i *)v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v19,
        &v18,
        (__int64)v21,
        &v15,
        Src);
    }
    v8 = (char *)this + 8;
    if ( *((_QWORD *)this + 4) >= 8uLL )
      v8 = (char *)*((_QWORD *)this + 1);
    v9 = *((_QWORD *)this + 3);
    v14.m128i_i64[0] = (__int64)L"WorkDefForceTenant";
    v14.m128i_i64[1] = 18LL;
    v15 = *(__m128i *)v21;
    JsonBuilder::AddValue(v20, &v18, 0, (__int64)&v15, v14.m128i_i8, 0xF5u, 2 * v9, v8);
    *(_WORD *)v13 = *((_WORD *)this + 20);
    v17[0] = (__int64)L"Result";
    v17[1] = 6LL;
    v14.m128i_i64[0] = (__int64)L"Result";
    v14.m128i_i64[1] = 6LL;
    v15 = *(__m128i *)v21;
    JsonBuilder::AddValue(v20, &v18, 0, (__int64)&v15, v14.m128i_i8, 0xF7u, 2u, v13);
    *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( *(_QWORD *)Src && v22 )
    {
      v15 = *(__m128i *)v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v19,
        &v18,
        (__int64)v21,
        &v15,
        Src);
    }
    *(_QWORD *)Src = GetTickCount64() - *((_QWORD *)this + 7);
    v17[0] = (__int64)L"RuntimeMillis";
    v17[1] = 13LL;
    v14.m128i_i64[0] = (__int64)L"RuntimeMillis";
    v14.m128i_i64[1] = 13LL;
    v15 = *(__m128i *)v21;
    JsonBuilder::AddValue(v20, &v18, 0, (__int64)&v15, v14.m128i_i8, 0xF6u, 8u, (char *)Src);
    *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( *(_QWORD *)Src && v22 )
    {
      v15 = *(__m128i *)v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v19,
        &v18,
        (__int64)v21,
        &v15,
        Src);
    }
    v14.m128i_i64[0] = (__int64)L"EventsAccepted";
    v14.m128i_i64[1] = 14LL;
    v15 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v19,
      (__int64)v21,
      &v15,
      (char *)this + 72);
    v14.m128i_i64[0] = (__int64)L"EventsRejected";
    v14.m128i_i64[1] = 14LL;
    v15 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v19,
      (__int64)v21,
      &v15,
      (char *)this + 76);
    v14.m128i_i64[0] = (__int64)L"SuccessfulUploads";
    v14.m128i_i64[1] = 17LL;
    v15 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v19,
      (__int64)v21,
      &v15,
      (char *)this + 80);
    v14.m128i_i64[0] = (__int64)L"FailedUploads";
    v14.m128i_i64[1] = 13LL;
    v15 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v19,
      (__int64)v21,
      &v15,
      (char *)this + 84);
    v14.m128i_i64[0] = (__int64)L"BytesUploaded";
    v14.m128i_i64[1] = 13LL;
    v15 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v19,
      (__int64)v21,
      &v15,
      (char *)this + 88);
    v13[0] = 1;
    Src[0] = 0;
    v10 = (unsigned __int8 *)v13;
    for ( i = 1; ; i = *v10 )
    {
      if ( i >= 2uLL )
      {
        std::_Xout_of_range("invalid bitset position");
        __debugbreak();
        JUMPOUT(0x180078A71LL);
      }
      Src[(unsigned __int64)i >> 5] |= 1 << (i & 0x1F);
      if ( ++v10 == (unsigned __int8 *)&v13[1] )
        break;
    }
    v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
            Src[0]);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x198,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v19);
  }
}
