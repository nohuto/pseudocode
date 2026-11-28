/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x1C01422B4
 * Callers:
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     IpFlcAddSubInterface @ 0x1C008EC00 (IpFlcAddSubInterface.c)
 *     TcpUpdateFastopenKey @ 0x1C00C1064 (TcpUpdateFastopenKey.c)
 *     TcpInitializeAf @ 0x1C00C1830 (TcpInitializeAf.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00C3550 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpAfRundown @ 0x1C00CACC4 (TcpAfRundown.c)
 *     UdpInitializeAf @ 0x1C00CEBE0 (UdpInitializeAf.c)
 *     TcpCleanupAf @ 0x1C0153100 (TcpCleanupAf.c)
 *     UdpCleanupAf @ 0x1C01593C0 (UdpCleanupAf.c)
 *     EQoSpProcessPolicyChange @ 0x1C0176FC4 (EQoSpProcessPolicyChange.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B2184 (Ipv4pReassembleDatagram.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x1C01B3330 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x1C01B9770 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x1C024DB68 (EQoSProcessQoSPolicies.c)
 *     RssResetInitialStateUnderLock @ 0x1C0278318 (RssResetInitialStateUnderLock.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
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
