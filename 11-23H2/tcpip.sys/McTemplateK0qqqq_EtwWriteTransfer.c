/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer
 * Callers:
 *     FlBindAdapter
 *     FlpAddInterface
 *     FlpAddL2UnicastWolPattern
 *     FlpAddLocalPortWolPattern
 *     FlpAddWolForTcpSyn
 *     FlpDeleteInterface
 *     FlpDeleteInterfaceComplete
 *     FlpLogInterfaceBindFailure
 *     FlpNdisDirectRequestUnderReference
 *     FlpNdisRequestUnderReference
 *     FlpSerializedWolCapabilitiesUpdateWorker
 *     FlpSetDirectTcpPattern
 *     FlpSetIpAddress
 *     FlpSetLocalPortWakePattern
 *     FlQueryInterface
 *     FlRdmapLogInterfaceEvent
 *     FlSetInterface
 *     FlStatus
 *     FlUnbindAdapter
 *     IppActiveReferenceWorker
 *     IppCleanupCompartmentWorkerRoutine
 *     IppFindOrCreateCompartmentById
 *     IppHandlePrefixSharingChanged
 *     IppNotifyInterfaceChange
 *     IppReassembleEcnField
 *     IppRemoveCompartment
 *     Ipv6pNotifyRouterInformationChange
 *     LruCleanupDpcRoutine
 *     RssCreateAdapter
 *     RssQueryPortRssInfo
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssResetInitialStateHelper
 *     RssTransferProcessor
 *     TcpUpdateBacklogTcbSend
 *     WfpAleFastUdpInspection
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMatchStatefulEndpoint
 *     WfpLruCleanupDpc
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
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
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-21h] BYREF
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
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, &v8);
}
