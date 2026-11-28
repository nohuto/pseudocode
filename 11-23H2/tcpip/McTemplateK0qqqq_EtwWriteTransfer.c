/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9F0 (WfpAleMatchStatefulEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x1C004E820 (LruCleanupDpcRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0085858 (WfpLruCleanupDpc.c)
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C008A6D4 (FlpDeleteInterface.c)
 *     FlBindAdapter @ 0x1C008C2C0 (FlBindAdapter.c)
 *     FlpAddInterface @ 0x1C008CE00 (FlpAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008F878 (IppFindOrCreateCompartmentById.c)
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 *     FlSetInterface @ 0x1C009F980 (FlSetInterface.c)
 *     FlQueryInterface @ 0x1C00A9E10 (FlQueryInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00AD4C4 (TcpUpdateBacklogTcbSend.c)
 *     IppHandlePrefixSharingChanged @ 0x1C017F444 (IppHandlePrefixSharingChanged.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C018B0C0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C018B238 (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C0193060 (IppActiveReferenceWorker.c)
 *     IppReassembleEcnField @ 0x1C019CB9C (IppReassembleEcnField.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B54C0 (Ipv6pNotifyRouterInformationChange.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01BB8D0 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BBB6C (FlpAddLocalPortWolPattern.c)
 *     FlpAddWolForTcpSyn @ 0x1C01BBEC8 (FlpAddWolForTcpSyn.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01BC6E0 (FlpDeleteInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01BCE38 (FlpLogInterfaceBindFailure.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01BDB70 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BDE0C (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BE4E4 (FlpSetLocalPortWakePattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01C2354 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSetIpAddress @ 0x1C01C3260 (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01C5098 (FlRdmapLogInterfaceEvent.c)
 *     RssQueryPortRssInfo @ 0x1C0248578 (RssQueryPortRssInfo.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0254E24 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C0277D14 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0278938 (RssTransferProcessor.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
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
