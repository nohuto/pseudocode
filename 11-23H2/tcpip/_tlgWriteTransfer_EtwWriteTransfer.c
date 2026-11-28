/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     IppLogRouteDgdStateChange @ 0x1C0004EC8 (IppLogRouteDgdStateChange.c)
 *     TcpTcbExtractDatagram @ 0x1C0009EE0 (TcpTcbExtractDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C0026A00 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C008C974 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C008F210 (IpFlcAddInterface.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A0FEC (WfpAleAuthHistogramUpload.c)
 *     NetioHistogramUpload @ 0x1C00BFC10 (NetioHistogramUpload.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0144AB0 (OlmNotifyRscIncompatibleCallout.c)
 *     WfpAleBfeWatchDogCallback @ 0x1C0173190 (WfpAleBfeWatchDogCallback.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x1C01CB660 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01CC5A4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C0254048 (RssFindOrCreateAdapter.c)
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
