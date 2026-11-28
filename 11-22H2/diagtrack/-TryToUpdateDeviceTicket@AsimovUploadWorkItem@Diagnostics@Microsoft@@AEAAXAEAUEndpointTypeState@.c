/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1801926E8
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18001DE24 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180044534 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x180110F24 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801269C4 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801E6858 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v5; // rsi
  ULONGLONG TickCount64; // rax
  __int64 v7; // rdx
  const char *v8; // r9
  ULONGLONG v9; // r14
  __int64 v10; // r8
  int *v11; // rbx
  __int64 v12; // r8
  int Ticket; // eax
  _WORD *v14; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *v19; // rax
  int *v20; // rax
  int v21; // eax
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v23; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG v27; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 (__fastcall ***v29[141])(); // [rsp+98h] [rbp-70h] BYREF
  __int128 v30[3]; // [rsp+500h] [rbp+3F8h] BYREF
  char v31[32]; // [rsp+538h] [rbp+430h] BYREF
  __int64 *v32; // [rsp+558h] [rbp+450h]
  __int64 v33; // [rsp+560h] [rbp+458h]
  int *v34; // [rsp+568h] [rbp+460h]
  __int64 v35; // [rsp+570h] [rbp+468h]
  ULONGLONG *v36; // [rsp+578h] [rbp+470h]
  __int64 v37; // [rsp+580h] [rbp+478h]
  unsigned __int64 *v38; // [rsp+588h] [rbp+480h]
  __int64 v39; // [rsp+590h] [rbp+488h]
  wil::details::in1diag3 *retaddr; // [rsp+5C0h] [rbp+4B8h]

  if ( (unsigned __int16)(qword_18045929A - 3) > 1u
    || *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    (__int64)a2,
                    a3,
                    a4)
       + 440) )
  {
    v5 = *((_QWORD *)a2 + 18) + 5000LL;
    TickCount64 = GetTickCount64();
    v9 = TickCount64;
    v10 = *((_QWORD *)a2 + 18);
    if ( !v10 || (v11 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0) || TickCount64 > v5 )
    {
      if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 4352LL) )
      {
        v26 = v5;
        v27 = v9;
        v22 = *((_DWORD *)a2 + 34);
        v28 = v12;
        v38 = &v26;
        v39 = 8LL;
        v36 = &v27;
        v37 = 8LL;
        v34 = &v22;
        v35 = 4LL;
        v32 = &v28;
        v33 = 8LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_18044F228,
          (unsigned __int8 *)dword_1803E4CB7,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v31);
      }
      *((_QWORD *)a2 + 18) = v9;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64 *)a2 + 3, (void **)a2 + 13);
      v10 = (unsigned int)Ticket;
      v11 = (int *)((char *)a2 + 136);
      *((_DWORD *)a2 + 34) = Ticket;
      if ( Ticket < 0 )
      {
        if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 4352LL) )
        {
          v22 = v10;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (int)&dword_18044F228,
            (int)&unk_1803E4C70,
            v10,
            (__int64)v8,
            (__int64)&v22);
        }
        v14 = (_WORD *)((char *)a2 + 104);
        if ( *((_QWORD *)a2 + 16) >= 8uLL )
          v14 = (_WORD *)*((_QWORD *)a2 + 13);
        *((_QWORD *)a2 + 15) = 0LL;
        *v14 = 0;
      }
    }
    if ( *v11 < 0 )
    {
      SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v7,
                                      v10,
                                      v8);
      if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
      {
        v19 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v16,
                v17,
                v18);
        Microsoft::Diagnostics::SyntheticAggregationManager::AddQueryMsaFailedEventToBuffer(v19, *v11);
      }
      else
      {
        v24[0] = L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
        v24[1] = 43LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v29,
          (__int64)v24,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v23.m128i_i64[0] = (__int64)L"ErrorCode";
        v23.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v29, v30, &v23, (char *)v11);
        v23 = 0LL;
        v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v25,
                (__int64)&v23);
        v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
                *v20);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27A,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)(unsigned int)v21);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v29);
      }
    }
  }
}
