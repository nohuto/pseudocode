/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C00705A4
 * Callers:
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0070A10 (Ipv6EnumerateAllPaths.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     IpFlcAddGroupComplete @ 0x1C008CCA0 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008D460 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C00AF050 (IppModifyMulticastSessionState.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C017D220 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C017D3B0 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0092EAC (IppLeaveGroupAtFl.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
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
    if ( (byte_1C0219085 & 1) == 0 )
      goto LABEL_11;
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
    if ( (int *)v5 == &Ipv4Global )
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v4 + 412) & 2) == 0 )
        goto LABEL_11;
    }
    else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v4 + 412) & 2) == 0 )
    {
      goto LABEL_11;
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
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
