/*
 * XREFs of IppDereferenceLocalMulticastAddress
 * Callers:
 *     InetDereferenceLocalAddressAf
 *     IpFlcAddGroupComplete
 *     IpGetAllLocalMulticastAddressParameters
 *     IppCreateMulticastSessionStateComplete
 *     IppDereferenceLocalAddress
 *     IppEvaluateSortInformation
 *     IppFindNextHopAtDpc
 *     IppFindOrCreatePath
 *     IppModifyMulticastSessionState
 *     IppSendError
 *     IppSetNextHopInPathUnderLock
 *     IpSetAllLocalMulticastAddressParameters
 *     Ipv4FlcReceiveNeighborSolicitation
 *     TcpCreateAndAcceptTcb
 *     TcpGetConnectionObject
 *     TcpPeriodicTimeoutHandler
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeSend
 *     WfpAlepEndpointCleanup
 * Callees:
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppLeaveGroupAtFl
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

void __fastcall IppDereferenceLocalMulticastAddress(char *P)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  _QWORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r8
  int v10; // [rsp+28h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v1 = *((_QWORD *)P + 1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
  {
    ;
  }
  v3 = *((_QWORD *)P + 4);
  v4 = *((_QWORD *)P + 1);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v5 = P + 72;
    if ( (_QWORD *)*v5 != v5 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 680, v5);
      IppLeaveGroupAtFl((__int64)P, v6, v7);
    }
    if ( (unk_1C0222705 & 1) != 0 )
    {
      v8 = *(_DWORD **)v4;
      v9 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
      if ( (int *)v9 == &Ipv4Global )
      {
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 412) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ADDRESS_DELETED_V1,
            v9,
            *(_DWORD *)(v4 + 8),
            *(const char **)(v9 + 8),
            v10,
            0,
            0LL,
            0,
            ***((_DWORD ***)P + 2),
            0LL,
            4,
            *v8);
        }
      }
      else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED_V1,
          v9,
          *(_DWORD *)(v4 + 8),
          *(const char **)(v9 + 8),
          v10,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
          0,
          **((_QWORD **)P + 2),
          6,
          *v8);
      }
    }
    IppCleanupLocalAddress(P);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 152) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 152), 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
  }
}
