/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C000BE40 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x1C00695A0 (LruCleanupDpcRoutine.c)
 *     WfpLruCleanupDpc @ 0x1C0086C00 (WfpLruCleanupDpc.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0095638 (IppFindOrCreateCompartmentById.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     FlBindAdapter @ 0x1C00A3710 (FlBindAdapter.c)
 *     FlpAddInterface @ 0x1C00A3EBC (FlpAddInterface.c)
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 *     FlQueryInterface @ 0x1C00A9100 (FlQueryInterface.c)
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00B3A64 (TcpUpdateBacklogTcbSend.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C017CB30 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C017CCA8 (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C01848B0 (IppActiveReferenceWorker.c)
 *     IppReassembleEcnField @ 0x1C018EACC (IppReassembleEcnField.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7F90 (Ipv6pNotifyRouterInformationChange.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01B00E0 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01B037C (FlpAddLocalPortWolPattern.c)
 *     FlpAddWolForTcpSyn @ 0x1C01B06D4 (FlpAddWolForTcpSyn.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01B0EE8 (FlpDeleteInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B1640 (FlpLogInterfaceBindFailure.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B2350 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B25E0 (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01B2C74 (FlpSetLocalPortWakePattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B6A58 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSetIpAddress @ 0x1C01B7968 (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01B97E8 (FlRdmapLogInterfaceEvent.c)
 *     RssQueryPortRssInfo @ 0x1C023D8FC (RssQueryPortRssInfo.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0249A0C (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C026CF04 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C026DBB4 (RssTransferProcessor.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &a7;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
