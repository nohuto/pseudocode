/*
 * XREFs of ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callers:
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@PEBG00@Z
 *     ??1CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA@XZ
 *     ?CollectCurrentProcessHeapDump@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXXZ
 *     ?DoDisplayModeReset@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXAEBU_GUID@@@Z
 *     ?GetFrontBufferColorMap@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAPEBGXZ
 *     ?GetVidPnOwner@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAPEBGXZ
 *     ?QueueReportForSubmission@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA?AW4_WER_SUBMIT_RESULT@@XZ
 *     ?SetReportParameter@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXKPEBG@Z
 *     ?TryInit@CWatsonErrorReporting@BlackScreenDiagnostics@@AEAA_NXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     BlackScreenDiagnostics::GetCurrentProcessVersionInfo
 *     BlackScreenDiagnostics::TriggerGraphicsCollection
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall BlackScreenDiagnostics::CBlackScreenDiagnosticReport::Run(
        BlackScreenDiagnostics::CBlackScreenDiagnosticReport *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v5; // si
  int v6; // ebx
  __int128 v7; // xmm0
  DWORD CurrentProcessId; // eax
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rbx
  BlackScreenDiagnostics::CBlackScreenDiagnosticReport *v14; // rcx
  const WCHAR *v15; // r14
  HRESULT v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const unsigned __int16 *VidPnOwner; // r14
  __int64 v22; // rdx
  BlackScreenDiagnostics::CBlackScreenDiagnosticReport *v23; // rcx
  __int64 v24; // r8
  const unsigned __int16 *FrontBufferColorMap; // r15
  __int64 v26; // rdx
  __int64 v27; // r8
  const unsigned __int16 *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  HRESULT v32; // eax
  __int64 v33; // rcx
  RPC_WSTR StringUuid; // [rsp+30h] [rbp-99h] BYREF
  __int64 v35; // [rsp+38h] [rbp-91h] BYREF
  __int64 v36; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v37[2]; // [rsp+48h] [rbp-81h] BYREF
  __int64 v38; // [rsp+58h] [rbp-71h]
  unsigned __int64 v39; // [rsp+60h] [rbp-69h]
  __int128 Buffer; // [rsp+68h] [rbp-61h] BYREF
  DWORD pSessionId[2]; // [rsp+78h] [rbp-51h] BYREF
  HREPORT phReportHandle[14]; // [rsp+80h] [rbp-49h] BYREF

  v5 = (char)a3;
  v6 = (int)a2;
  if ( ((unsigned __int8)a3 & 3) == 0 )
  {
    goto LABEL_35;
  }
  if ( (_DWORD)a2 == 1 )
  {
    goto LABEL_11;
  }
  v7 = *(_OWORD *)a4;
  pSessionId[1] = 0;
  Buffer = v7;
  pSessionId[0] = 1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId[1]);
  v9 = RtlPublishWnfStateData(WNF_DWM_DUMP_REQUEST, 0LL, &Buffer, 0x18u, 0LL) | 0x10000000;
  if ( v9 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs(v10, v9, 0);
  }
  v11 = RtlPublishWnfStateData(WNF_DWM_DUMP_REQUEST_FOR_SERVICE, 0LL, &Buffer, 0x18u, 0LL) | 0x10000000;
  if ( v11 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs(v12, v11, 0);
  }
  if ( !v6 )
  {
    v13 = L"Hotkey";
    goto LABEL_12;
  }
  if ( v6 == 1 )
  {
LABEL_11:
    v13 = L"LongPowerButtonHold";
    goto LABEL_12;
  }
  v13 = L"Unknown";
LABEL_12:
  BlackScreenDiagnostics::CWatsonErrorReporting::CWatsonErrorReporting(
    (BlackScreenDiagnostics::CWatsonErrorReporting *)phReportHandle,
    a2,
    a3,
    a4);
  StringUuid = 0LL;
  if ( !UuidToStringW((const UUID *)a4, &StringUuid) )
  {
    v15 = StringUuid;
    if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(phReportHandle) )
    {
      v16 = WerRegisterCustomMetadata(L"BlackScreenInstanceGuid", v15);
      if ( v16 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgs(v17, v16, 0);
      }
    }
    RpcStringFreeW(&StringUuid);
  }
  if ( (v5 & 2) != 0 )
  {
    if ( (unsigned int)dword_140016000 > 5 && tlgKeywordOn() )
    {
      v35 = (__int64)a4;
      v36 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
        v18,
        byte_14001136D,
        v19,
        v20,
        (__int64)&v36,
        &v35);
    }
    BlackScreenDiagnostics::TriggerGraphicsCollection(0, 1u, (__int128 *)a4);
  }
  VidPnOwner = BlackScreenDiagnostics::CBlackScreenDiagnosticReport::GetVidPnOwner(v14);
  FrontBufferColorMap = BlackScreenDiagnostics::CBlackScreenDiagnosticReport::GetFrontBufferColorMap(v23, v22, v24);
  if ( (v5 & 1) != 0 )
  {
    BlackScreenDiagnostics::CWatsonErrorReporting::CollectCurrentProcessHeapDump(phReportHandle);
  }
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(phReportHandle, 0, VidPnOwner);
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(phReportHandle, 1u, L"Unknown");
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(phReportHandle, 2u, FrontBufferColorMap);
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(phReportHandle, 3u, v13);
  v37[0] = 0LL;
  v39 = 7LL;
  v38 = 0LL;
  BlackScreenDiagnostics::GetCurrentProcessVersionInfo(v37, v26, v27);
  v28 = (const unsigned __int16 *)v37;
  if ( v39 >= 8 )
  {
    v28 = v37[0];
  }
  BlackScreenDiagnostics::CWatsonErrorReporting::SetReportParameter(phReportHandle, 4u, v28);
  BlackScreenDiagnostics::CWatsonErrorReporting::QueueReportForSubmission(phReportHandle);
  if ( (unsigned int)dword_140016000 > 5 && tlgKeywordOn() )
  {
    v36 = (__int64)a4;
    v35 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
      v29,
      byte_1400112C1,
      v30,
      v31,
      (__int64)&v35,
      &v36);
  }
  if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(phReportHandle) )
  {
    v32 = WerUnregisterCustomMetadata(L"BlackScreenInstanceGuid");
    if ( v32 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v33, v32, 0);
    }
  }
  if ( v39 >= 8 )
  {
    std::_Deallocate<16,0>((char *)v37[0], 2 * v39 + 2);
  }
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(v37[0]) = 0;
  BlackScreenDiagnostics::CWatsonErrorReporting::~CWatsonErrorReporting((BlackScreenDiagnostics::CWatsonErrorReporting *)phReportHandle);
LABEL_35:
  if ( (v5 & 4) != 0 )
  {
    BlackScreenDiagnostics::CBlackScreenDiagnosticReport::DoDisplayModeReset(a1, (const struct _GUID *)a4);
  }
}
