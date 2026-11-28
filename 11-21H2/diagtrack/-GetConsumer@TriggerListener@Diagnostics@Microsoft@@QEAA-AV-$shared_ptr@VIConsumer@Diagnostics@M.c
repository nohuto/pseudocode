/*
 * XREFs of ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007FDF0
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801A021C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1801A907C (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 *     ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x1801EB080 (-ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@.c)
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x18021EBE8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::GetConsumer(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v8; // rcx
  const wchar_t *v10; // [rsp+30h] [rbp-18h] BYREF
  const wchar_t *v11; // [rsp+68h] [rbp+20h] BYREF

  if ( (_BYTE)a3 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v8 = *(_QWORD *)(a1 + 16 * (BYTE1(a3) + 27LL) + 8);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      v8 = *(_QWORD *)(a1 + 16 * (BYTE1(a3) + 27LL) + 8);
    }
    *a2 = *(_QWORD *)(a1 + 16 * (BYTE1(a3) + 27LL));
    a2[1] = v8;
  }
  else
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v11 = (const wchar_t *)"GetConsumer";
      v10 = (const wchar_t *)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        (unsigned __int8 *)&unk_18039A1E5,
        a3,
        a4,
        &v10,
        &v11);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
