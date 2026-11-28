/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180098AB0
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180096E70 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180099210 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800992D8 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x180154D60 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180154FDC (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        struct Microsoft::Diagnostics::Tenant *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // al
  ULONGLONG TickCount64; // rbx
  Microsoft::Diagnostics::AsimovUploadQueue *v12; // rax
  DWORD dwLowDateTime; // ebx
  int v14; // eax
  const char *v15; // r9
  __int128 v16; // xmm0
  int v17; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v18; // rcx
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  int v20[4]; // [rsp+30h] [rbp-28h] BYREF
  int v21[4]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  if ( *(_BYTE *)this == 1 && !a3 )
  {
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue + 56),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  if ( a4 )
  {
    LOBYTE(v8) = *(_BYTE *)this;
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(a4, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11), v8);
  }
  else
  {
    v18 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                                                      + 57);
    if ( v18 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v18, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v10 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v10 == 1 )
    {
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400001000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_18039B7E4);
    }
    else
    {
      if ( v10 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x129,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v9);
      if ( (unsigned int)dword_1803FB270 > 4
        && (qword_1803FB280 & 0x400001000LL) != 0
        && (qword_1803FB288 & 0x400001000LL) == qword_1803FB288 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_18039B77A);
      }
    }
  }
  else if ( (unsigned int)dword_1803FB270 > 4
         && (qword_1803FB280 & 0x400001000LL) != 0
         && (qword_1803FB288 & 0x400001000LL) == qword_1803FB288 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039B7B0);
  }
  TickCount64 = GetTickCount64();
  v12 = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(v12, TickCount64);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  *(_OWORD *)v20 = *(_OWORD *)&off_180333128;
  *(_OWORD *)v21 = *(_OWORD *)&off_180333138;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          -2147483646,
          (int)v21,
          (int)v20,
          SystemTimeAsFileTime.dwLowDateTime,
          0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x136,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v14);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v16 = *(_OWORD *)&off_18033F810;
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x145,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v15);
      v16 = *(_OWORD *)&off_1803332E0;
    }
  }
  else
  {
    v16 = *(_OWORD *)&off_1803332C8;
  }
  *(_OWORD *)v21 = v16;
  *(_OWORD *)v20 = *(_OWORD *)&off_180333138;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v20, (int)v21, dwLowDateTime, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14C,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v17);
}
