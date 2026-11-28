/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C004D524
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0018950 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     WfpAleAuthorizeSend @ 0x1C0050F3C (WfpAleAuthorizeSend.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0077840 (IppSetNextHopInPathUnderLock.c)
 *     IppModifyMulticastSessionState @ 0x1C007AFC4 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C007B214 (IppCreateMulticastSessionStateComplete.c)
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     IpFlcAddGroupComplete @ 0x1C009EEE0 (IpFlcAddGroupComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C018B7B0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C018B930 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppLeaveGroupAtFl @ 0x1C008AE98 (IppLeaveGroupAtFl.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091B90 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0094110 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  __int64 v5; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v1 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
    ;
  v3 = P[4];
  v4 = P[1];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( (_QWORD *)P[9] != P + 9 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 680);
      IppLeaveGroupAtFl(P);
    }
    if ( (byte_1C0222705 & 1) == 0 )
      goto LABEL_11;
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
    if ( (int *)v5 == &Ipv4Global )
    {
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && (*(_BYTE *)(v4 + 412) & 2) == 0 )
        goto LABEL_11;
    }
    else if ( !dword_1C021B774 || TcpipTraceFiltersExist && (*(_BYTE *)(v4 + 412) & 2) == 0 )
    {
      goto LABEL_11;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED_V1,
      v5,
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v5 + 8));
LABEL_11:
    IppCleanupLocalAddress(P);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 152) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 152), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
