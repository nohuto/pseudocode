/*
 * XREFs of ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18015AE08
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026E0BC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x18000544C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015B008 (-UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015B0A0 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerBuffer::ForceResize(Microsoft::Diagnostics::TriggerBuffer *this)
{
  char v2; // si
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  Microsoft::Diagnostics::TriggerBufferMonitor *v10; // rcx
  unsigned __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+40h] BYREF

  std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  v2 = 0;
  if ( !*((_BYTE *)this + 152) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 3LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803AC66C);
    goto LABEL_24;
  }
  v3 = *((_QWORD *)this + 18);
  if ( !v3 )
    v3 = 1000LL;
  v4 = *((_QWORD *)this + 5);
  if ( v4 == v3 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 3) != 0 && (qword_1803FB288 & 3) == qword_1803FB288 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803AC698);
LABEL_23:
    v2 = 1;
    goto LABEL_24;
  }
  if ( v4 <= v3 || (v5 = *((_QWORD *)this + 4), v6 = 75 * v3 / 0x64, v5 <= v6) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 3LL) )
    {
      v12 = v3;
      v13 = v8;
      v14 = *((_QWORD *)this + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v7,
        byte_1803AC61F,
        v8,
        v9,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12);
    }
    *((_QWORD *)this + 5) = v3;
    v10 = (Microsoft::Diagnostics::TriggerBufferMonitor *)*((_QWORD *)this + 17);
    if ( v10 )
    {
      Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(v10, v3);
      Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
        *((Microsoft::Diagnostics::TriggerBufferMonitor **)this + 17),
        *((_DWORD *)this + 8));
    }
    goto LABEL_23;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 3) != 0 && (qword_1803FB288 & 3) == qword_1803FB288 )
  {
    v12 = v3;
    v13 = v4;
    v14 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v6,
      byte_1803AC5C9,
      v4,
      v5,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12);
  }
LABEL_24:
  _Mtx_unlock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  return v2;
}
