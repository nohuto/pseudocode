/*
 * XREFs of ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001C240
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::StartEnabledPenProcesses(CServiceModule *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 i; // rbx
  _QWORD *v6; // r10
  char LastError; // al
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  int pCount; // [rsp+20h] [rbp-50h]
  __int16 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+32h] [rbp-3Eh]
  _BYTE v15[34]; // [rsp+42h] [rbp-2Eh]
  __int16 v16; // [rsp+64h] [rbp-Ch]
  __int16 v17; // [rsp+66h] [rbp-Ah]
  DWORD v18; // [rsp+A8h] [rbp+38h] BYREF
  DWORD v19; // [rsp+B0h] [rbp+40h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+B8h] [rbp+48h] BYREF

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    v13 = 56;
    *(_OWORD *)&v15[16] = 0LL;
    v14 = 0LL;
    v16 = 0;
    *(_QWORD *)v15 = 0LL;
    v17 = 0;
    *(_QWORD *)&v15[26] = 0x61A00020000LL;
    BYTE2(v14) = 1;
    *(_OWORD *)&v15[6] = MobTabEventGuid;
    WORD2(v14) = 1562;
    EtwLogTraceEvent(v3, &v13);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v2[2],
      40LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_180033369);
  v18 = 0;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &v18) )
  {
    for ( i = 0LL; ppSessionInfo && (unsigned int)i < v18; i = (unsigned int)(i + 1) )
      CServiceModule::_StartPenProcessesWorker(
        this,
        ppSessionInfo[i].SessionId,
        ppSessionInfo[i].State,
        1,
        pCount,
        *((_DWORD *)this + 17));
    WTSFreeMemory(ppSessionInfo);
    goto LABEL_21;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      41,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::StartEnabledPenProcesses",
      LastError);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v19 = GetLastError();
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_180033898,
      v9,
      v10,
      (__int64)&v19);
LABEL_21:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      v6[2],
      42LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::StartEnabledPenProcesses");
    v6 = WPP_GLOBAL_Control;
  }
  v11 = v6[7];
  if ( v11 )
  {
    *(_OWORD *)&v15[16] = 0LL;
    *(_QWORD *)&v15[26] = 0x61A00020000LL;
    v14 = 0LL;
    v16 = 0;
    *(_QWORD *)v15 = 0LL;
    v17 = 0;
    v13 = 56;
    BYTE2(v14) = 2;
    *(_OWORD *)&v15[6] = MobTabEventGuid;
    WORD2(v14) = 1562;
    EtwLogTraceEvent(v11, &v13);
  }
}
