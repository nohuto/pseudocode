/*
 * XREFs of ?PowerOffSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?MonitorRequestReasonToString@InputTraceLogging@@CAPEBDW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     _tlgKeywordOn
 */

void __fastcall PowerOffSession(__int32 a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  int v3; // ebx
  const char *Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = (const char *)a2;
  v3 = 0;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    Buffer = InputTraceLogging::MonitorRequestReasonToString(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C024CCD1,
      0LL,
      0LL,
      (void **)&Buffer);
  }
  if ( !gProtocolType )
  {
    LODWORD(Buffer) = 2;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    v3 = 1;
  }
  UpdateSessionPowerState(0LL, (enum POWER_MONITOR_REQUEST_REASON)a1);
  if ( v3 )
  {
    LODWORD(Buffer) = 0;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
  }
}
