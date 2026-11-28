/*
 * XREFs of McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00A4ABC (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateInterface @ 0x1C00A6624 (OlmUpdateInterface.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00B33D4 (TcpTcbReassemblyCheckQuota.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C01326A0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmProcessRscStateChange @ 0x1C0132A4C (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C01331E0 (OlmUpdateTcpGlobalParameters.c)
 *     TcpMppStartEpisode @ 0x1C013CDD8 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C013CF88 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C013D2B8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C013D494 (TcpMppStopEpoch.c)
 *     TcpCheckSynRcvdLimit @ 0x1C013DA3C (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  char *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  char *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  char *v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  char *v19; // [rsp+80h] [rbp-1h]
  __int64 v20; // [rsp+88h] [rbp+7h]
  char *v21; // [rsp+90h] [rbp+Fh]
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+D8h] [rbp+57h] BYREF

  v23 = a4;
  v12 = 4LL;
  v11 = &v23;
  v14 = 4LL;
  v13 = &a5;
  v15 = &a6;
  v17 = &a7;
  v19 = &a8;
  v21 = &a9;
  v16 = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}
