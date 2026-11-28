/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898
 * Callers:
 *     IppLogRouteDgdStateChange @ 0x1C001D0AC (IppLogRouteDgdStateChange.c)
 *     TcpTcbExtractDatagram @ 0x1C0024650 (TcpTcbExtractDatagram.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C007D560 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A93C8 (WfpAleAuthHistogramUpload.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00B0E38 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     NetioHistogramUpload @ 0x1C00B3780 (NetioHistogramUpload.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C01326A0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C013953C (TcpTraceConnectionSummary.c)
 *     WfpAleBfeWatchDogCallback @ 0x1C0163EC0 (WfpAleBfeWatchDogCallback.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C01C22D0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01C2ED0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0249C3C (RssUpdateAdapterProcessorInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
