/*
 * XREFs of ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?MonitorDisplayStateToString@InputTraceLogging@@CAPEBDW4_MONITOR_DISPLAY_STATE@@@Z
 *     ?MonitorRequestReasonToString@InputTraceLogging@@CAPEBDW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?SetProximityBlocking@@YAXXZ
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CitDisplayPowerChange
 *     EtwTraceDisplayChange
 *     UserSessionSwitchLeaveCrit
 *     xxxSendWinlogonPowerMessage
 */

void __fastcall UpdateDisplayState(__int64 a1, int a2, char a3)
{
  enum _MONITOR_DISPLAY_STATE v5; // edi
  int v6; // r8d
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  char v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  char v28; // bl
  __int64 v29; // rcx
  __int64 v30; // rcx
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  _BYTE v40[4]; // [rsp+40h] [rbp-49h] BYREF
  int v41; // [rsp+44h] [rbp-45h] BYREF
  BOOL v42; // [rsp+48h] [rbp-41h] BYREF
  __int64 v43; // [rsp+50h] [rbp-39h] BYREF
  __int64 v44[2]; // [rsp+58h] [rbp-31h] BYREF
  _DWORD InputBuffer[3]; // [rsp+68h] [rbp-21h] BYREF
  char v46; // [rsp+74h] [rbp-15h]
  char v47; // [rsp+75h] [rbp-14h]
  char v48; // [rsp+76h] [rbp-13h]
  char v49; // [rsp+77h] [rbp-12h]
  _BYTE v50[48]; // [rsp+78h] [rbp-11h] BYREF

  v5 = (int)a1;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    v41 = 1;
    v42 = v6 != 0;
    v43 = (__int64)InputTraceLogging::MonitorDisplayStateToString(v5);
    v44[0] = (__int64)InputTraceLogging::MonitorRequestReasonToString(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      (unsigned __int8 *)dword_1C024CE71,
      v7,
      v8,
      (void **)v44,
      (void **)&v43,
      (__int64)&v42,
      (__int64)&v41);
  }
  v9 = *(_DWORD *)SGDGetUserSessionState(a1);
  *(_DWORD *)(SGDGetUserSessionState(v10) + 3016) = v9;
  v12 = *(_DWORD *)(SGDGetUserSessionState(v11) + 3080);
  *(_DWORD *)(SGDGetUserSessionState(v13) + 3076) = v12;
  *(_DWORD *)(SGDGetUserSessionState(v14) + 3080) = v5;
  v15 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
      - *(_QWORD *)(SGDGetUserSessionState((unsigned __int64)SharedUserData.TickCountMultiplier << 32) + 3032);
  *(_QWORD *)(SGDGetUserSessionState(v16) + 3024) = v15;
  v17 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
  *(_QWORD *)(SGDGetUserSessionState(v17) + 3032) = (v17 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( gProtocolType )
  {
    v19 = 0;
    *(_WORD *)(SGDGetUserSessionState(v18) + 3084) = 0;
  }
  else
  {
    v19 = 1;
    *(_WORD *)(SGDGetUserSessionState(v18) + 3084) = 1;
  }
  DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>((__int64)v50);
  v21 = SGDGetUserSessionState(v20);
  if ( v5 )
  {
    *(_DWORD *)(v21 + 2952) = 1;
    DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::~ObjectLock<>((__int64)v50);
    *(_DWORD *)(SGDGetUserSessionState(v24) + 2972) = 0;
    *(_DWORD *)(SGDGetUserSessionState(v25) + 2976) = 0;
  }
  else
  {
    *(_DWORD *)(v21 + 2952) = 0;
    DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::~ObjectLock<>((__int64)v50);
    *(_DWORD *)(SGDGetUserSessionState(v22) + 2972) = a2 == 17;
    if ( a2 == 22 )
    {
      SetProximityBlocking(v23);
    }
  }
  UpdateAdaptiveSessionState();
  UserSessionSwitchLeaveCrit(v26);
  if ( !*(_BYTE *)SGDGetUserGdiSessionState() && (unsigned int)(v5 - 1) > 1 && (v5 || a2 == 17 || a2 == 22) )
  {
    v28 = 0;
  }
  else
  {
    v28 = 1;
    if ( v5 != PowerMonitorDim )
    {
      *(_OWORD *)v44 = 0LL;
      xxxSendWinlogonPowerMessage(0LL, 261 - (v5 != PowerMonitorOff), (struct _EX_RUNDOWN_REF *)v44);
    }
  }
  InputBuffer[0] = *(_DWORD *)SGDGetUserSessionState(v27);
  InputBuffer[1] = v5;
  InputBuffer[2] = a2;
  v46 = v19;
  v47 = v28;
  v48 = a3;
  if ( *(_DWORD *)(SGDGetUserSessionState(InputBuffer[0]) + 2952)
    || *(_DWORD *)(SGDGetUserSessionState(v29) + 2972)
    || (v31 = *(_DWORD *)(SGDGetUserSessionState(v30) + 2976) == 0, v49 = 0, !v31) )
  {
    v49 = 1;
  }
  ZwPowerInformation(SessionDisplayState, InputBuffer, 0x10u, 0LL, 0);
  if ( *(_BYTE *)(SGDGetUserSessionState(v32) + 712) )
  {
    if ( (*(_DWORD *)(SGDGetUserSessionState(v33) + 2952)
       || *(_DWORD *)(SGDGetUserSessionState(v34) + 2972)
       || *(_DWORD *)(SGDGetUserSessionState(v34) + 2976))
      && !*(_DWORD *)(SGDGetUserSessionState(v34) + 2976) )
    {
      v35 = 0;
    }
    else
    {
      v35 = 2;
    }
    SetInputMode(v35);
  }
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v40);
  EtwTraceDisplayChange(v36);
  SGDGetUserSessionState(v37);
  v39 = SGDGetUserSessionState(v38);
  CitDisplayPowerChange(v39 + 3016);
}
