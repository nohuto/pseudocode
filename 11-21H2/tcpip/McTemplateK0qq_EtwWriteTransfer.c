/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770
 * Callers:
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     TcpUpdateFastopenKey @ 0x1C0087954 (TcpUpdateFastopenKey.c)
 *     IpFlcAddSubInterface @ 0x1C0095210 (IpFlcAddSubInterface.c)
 *     TcpInitializeAf @ 0x1C00B5750 (TcpInitializeAf.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00BA758 (TcpInitializeFastopenKeyGeneration.c)
 *     UdpInitializeAf @ 0x1C00C3320 (UdpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C0143650 (TcpCleanupAf.c)
 *     UdpCleanupAf @ 0x1C0146130 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C01683DC (EQoSpProcessPolicyChange.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x1C01A5E10 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC130 (Ipv6pReassembleDatagram.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x1C01AD850 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C0242A1C (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C026D5C4 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v6[2] = &v12;
  v7 = 4;
  v8 = 0;
  v9 = &a5;
  v10 = 4;
  v11 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
