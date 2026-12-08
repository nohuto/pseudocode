/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::StartEnabledPenProcesses(CServiceModule *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  TRACEHANDLE Logger; // rax
  __int64 v4; // rcx
  __int64 i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v6; // r10
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  DWORD *pCount; // [rsp+20h] [rbp-60h]
  __int16 v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+42h] [rbp-3Eh]
  _BYTE v14[34]; // [rsp+52h] [rbp-2Eh]
  __int16 v15; // [rsp+74h] [rbp-Ch]
  __int16 v16; // [rsp+76h] [rbp-Ah]
  DWORD v17; // [rsp+B8h] [rbp+38h] BYREF
  DWORD LastError; // [rsp+C0h] [rbp+40h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+C8h] [rbp+48h] BYREF

  v2 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    v12 = 56;
    *(_OWORD *)&v14[16] = 0LL;
    v13 = 0LL;
    v15 = 0;
    *(_QWORD *)v14 = 0LL;
    v16 = 0;
    *(_QWORD *)&v14[26] = 0x61A00020000LL;
    BYTE2(v13) = 1;
    *(_OWORD *)&v14[6] = MobTabEventGuid;
    WORD2(v13) = 1562;
    EtwLogTraceEvent(Logger, (__int64)&v12);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x28u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      byte_180035854);
  }
  v17 = 0;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &v17) )
  {
    for ( i = 0LL; ppSessionInfo && (unsigned int)i < v17; i = (unsigned int)(i + 1) )
    {
      CServiceModule::_StartPenProcessesWorker(
        this,
        ppSessionInfo[i].SessionId,
        ppSessionInfo[i].State,
        1,
        1,
        *((_DWORD *)this + 17),
        1);
    }
    WTSFreeMemory(ppSessionInfo);
    goto LABEL_21;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(pCount) = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x29u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses",
      pCount);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    LastError = GetLastError();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      byte_180035ECF,
      v8,
      v9,
      (__int64)&LastError);
LABEL_21:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v6->Logger,
      0x2Au,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v6 = WPP_GLOBAL_Control;
  }
  v10 = v6[1].Logger;
  if ( v10 )
  {
    *(_OWORD *)&v14[16] = 0LL;
    *(_QWORD *)&v14[26] = 0x61A00020000LL;
    v13 = 0LL;
    v15 = 0;
    *(_QWORD *)v14 = 0LL;
    v16 = 0;
    v12 = 56;
    BYTE2(v13) = 2;
    *(_OWORD *)&v14[6] = MobTabEventGuid;
    WORD2(v13) = 1562;
    EtwLogTraceEvent(v10, (__int64)&v12);
  }
}
