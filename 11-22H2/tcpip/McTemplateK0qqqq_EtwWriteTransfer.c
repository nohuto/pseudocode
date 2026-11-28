/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9B0 (WfpAleMatchStatefulEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x1C004E090 (LruCleanupDpcRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0084EB8 (WfpLruCleanupDpc.c)
 *     FlUnbindAdapter @ 0x1C00899C0 (FlUnbindAdapter.c)
 *     FlpDeleteInterface @ 0x1C0089F54 (FlpDeleteInterface.c)
 *     FlBindAdapter @ 0x1C008BB40 (FlBindAdapter.c)
 *     FlpAddInterface @ 0x1C008C680 (FlpAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008F0F8 (IppFindOrCreateCompartmentById.c)
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     FlStatus @ 0x1C009C990 (FlStatus.c)
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 *     FlQueryInterface @ 0x1C00A9590 (FlQueryInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00ACB88 (TcpUpdateBacklogTcbSend.c)
 *     IppHandlePrefixSharingChanged @ 0x1C017E704 (IppHandlePrefixSharingChanged.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C018A360 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppRemoveCompartment @ 0x1C018A4D8 (IppRemoveCompartment.c)
 *     IppActiveReferenceWorker @ 0x1C0192300 (IppActiveReferenceWorker.c)
 *     IppReassembleEcnField @ 0x1C019BE3C (IppReassembleEcnField.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B4610 (Ipv6pNotifyRouterInformationChange.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01BAA20 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01BACBC (FlpAddLocalPortWolPattern.c)
 *     FlpAddWolForTcpSyn @ 0x1C01BB018 (FlpAddWolForTcpSyn.c)
 *     FlpDeleteInterfaceComplete @ 0x1C01BB830 (FlpDeleteInterfaceComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01BBF88 (FlpLogInterfaceBindFailure.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01BCCC0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BD634 (FlpSetLocalPortWakePattern.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01C14A4 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSetIpAddress @ 0x1C01C23B0 (FlpSetIpAddress.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C01C41E8 (FlRdmapLogInterfaceEvent.c)
 *     RssQueryPortRssInfo @ 0x1C0247578 (RssQueryPortRssInfo.c)
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0253E24 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssResetInitialStateHelper @ 0x1C0276D14 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0277938 (RssTransferProcessor.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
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
