/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001DF98
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800050C0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::StartEnabledPenProcesses(CServiceModule *this)
{
  struct _GUID *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 i; // rbx
  struct _GUID *v6; // r10
  char LastError; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int16 v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+42h] [rbp-3Eh]
  _BYTE v14[34]; // [rsp+52h] [rbp-2Eh]
  __int16 v15; // [rsp+74h] [rbp-Ch]
  __int16 v16; // [rsp+76h] [rbp-Ah]
  DWORD pCount; // [rsp+B8h] [rbp+38h] BYREF
  DWORD v18; // [rsp+C0h] [rbp+40h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+C8h] [rbp+48h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v3 )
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
    EtwLogTraceEvent(v3, &v12);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      40LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_180035854);
  pCount = 0;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount) )
  {
    for ( i = 0LL; ppSessionInfo && (unsigned int)i < pCount; i = (unsigned int)(i + 1) )
      CServiceModule::_StartPenProcessesWorker(
        (const struct CPenProcessInfo **)this,
        ppSessionInfo[i].SessionId,
        ppSessionInfo[i].State,
        1,
        1,
        *((_DWORD *)this + 17),
        1);
    WTSFreeMemory(ppSessionInfo);
    goto LABEL_21;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      41,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::StartEnabledPenProcesses",
      LastError);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v18 = GetLastError();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_180035ECF,
      v9,
      v10,
      (__int64)&v18);
LABEL_21:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v6[1].Data1,
      42LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v6 = WPP_GLOBAL_Control;
  }
  v11 = *(_QWORD *)v6[3].Data4;
  if ( v11 )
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
    EtwLogTraceEvent(v11, &v12);
  }
}
