/*
 * XREFs of ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     UserPowerInfoCallout
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?MonitorRequestReasonToString@InputTraceLogging@@CAPEBDW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     QueuePowerRequest
 */

void __fastcall PowerDisplayBurst(enum POWER_MONITOR_REQUEST_REASON a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned int v6[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = a1;
  v6[1] = 0;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    v8 = (__int64)InputTraceLogging::MonitorRequestReasonToString(v1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C024CEC4,
      0LL,
      0LL,
      (void **)&v8);
  }
  switch ( (_DWORD)v1 )
  {
    case 6:
      v2 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      *(_QWORD *)(SGDGetUserSessionState(v2) + 3048) = (v2 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      break;
    case 5:
    case 0x10:
      v5 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      *(_QWORD *)(SGDGetUserSessionState(v5) + 3056) = (v5 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      break;
    case 0x19:
      v4 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      *(_QWORD *)(SGDGetUserSessionState(v4) + 3064) = (v4 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      break;
    default:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1444);
      break;
  }
  if ( !*(_DWORD *)(SGDGetUserSessionState(v3) + 2956) )
  {
    v6[0] = 4;
    v7 = v1;
    QueuePowerRequest(v6, 0);
  }
}
