/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180198824
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180097D5C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F92D0 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x180115134 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016358C (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801DA248 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  unsigned __int64 v3; // rdi
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rsi
  __int64 v6; // r8
  int Ticket; // eax
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 v10; // r8
  __int64 v11; // r8
  _WORD *v12; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *v17; // rax
  int *v18; // rax
  int v19; // eax
  _DWORD v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG v23; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v24[1056]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v25[4]; // [rsp+490h] [rbp+390h] BYREF
  char v26[32]; // [rsp+4D0h] [rbp+3D0h] BYREF
  __m128i *v27; // [rsp+4F0h] [rbp+3F0h]
  __int64 v28; // [rsp+4F8h] [rbp+3F8h]
  _DWORD *v29; // [rsp+500h] [rbp+400h]
  __int64 v30; // [rsp+508h] [rbp+408h]
  ULONGLONG *v31; // [rsp+510h] [rbp+410h]
  __int64 v32; // [rsp+518h] [rbp+418h]
  unsigned __int64 *v33; // [rsp+520h] [rbp+420h]
  __int64 v34; // [rsp+528h] [rbp+428h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  v3 = *((_QWORD *)a2 + 18) + 5000LL;
  TickCount64 = GetTickCount64();
  v5 = TickCount64;
  if ( !*((_QWORD *)a2 + 18) || *((int *)a2 + 34) < 0 || TickCount64 > v3 )
  {
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 4352LL) )
    {
      v22 = v3;
      v23 = v5;
      v20[0] = *((_DWORD *)a2 + 34);
      v21.m128i_i64[0] = v6;
      v33 = &v22;
      v34 = 8LL;
      v31 = &v23;
      v32 = 8LL;
      v29 = v20;
      v30 = 4LL;
      v27 = &v21;
      v28 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1803FB270,
        (unsigned __int8 *)dword_18039B601,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    }
    *((_QWORD *)a2 + 18) = v5;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)a2 + 24, (char *)a2 + 104);
    v10 = (unsigned int)Ticket;
    *((_DWORD *)a2 + 34) = Ticket;
    if ( Ticket < 0 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 4352LL) )
      {
        v20[0] = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB270,
          (int)&unk_18039B5BA,
          v11,
          (__int64)v9,
          (__int64)v20);
      }
      v12 = (_WORD *)((char *)a2 + 104);
      if ( *((_QWORD *)a2 + 16) >= 8uLL )
        v12 = (_WORD *)*((_QWORD *)a2 + 13);
      *((_QWORD *)a2 + 15) = 0LL;
      *v12 = 0;
      v10 = *((unsigned int *)a2 + 34);
    }
    if ( (int)v10 < 0 )
    {
      SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v8,
                                      v10,
                                      v9);
      if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
      {
        v17 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v14,
                v15,
                v16);
        Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(v17, *((_DWORD *)a2 + 34));
      }
      else
      {
        v21.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
        v21.m128i_i64[1] = 43LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v24,
          (__int64)&v21,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v21.m128i_i64[0] = (__int64)L"ErrorCode";
        v21.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, v25, &v21, (char *)a2 + 136);
        v21 = 0LL;
        v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v20,
                (__int64)&v21);
        v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v24,
                *v18);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x274,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)(unsigned int)v19);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
      }
    }
  }
}
