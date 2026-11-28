/*
 * XREFs of IppResolveNeighbor @ 0x1C0068F24
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C00A9810 (IppDetectGatewayReachability.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C014BE0C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0152DC0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C0187160 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C01899D0 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppGroupFragments @ 0x1C0193938 (IppGroupFragments.c)
 * Callees:
 *     IppUpdateNeighborReachability @ 0x1C0002B2C (IppUpdateNeighborReachability.c)
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppPendPacket @ 0x1C003F6A0 (IppPendPacket.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C00692A8 (TtStartTimerEx.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppStartNeighborTimer @ 0x1C00A9934 (IppStartNeighborTimer.c)
 *     IppDropWaitQueue @ 0x1C0172F2C (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C0173054 (IppFlushDropQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C01734D0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rdi
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int started; // eax
  unsigned int v20; // eax
  KIRQL v21; // al
  _QWORD *v22; // rdx
  KIRQL v23; // r15
  _QWORD *v24; // r8
  PSLIST_ENTRY v25; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v27 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a1 + 64) == 5 )
  {
    if ( (unsigned int)(v12 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 452) )
      goto LABEL_3;
LABEL_53:
    *(_DWORD *)(a1 + 28) = v12;
    if ( a3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
      while ( *(_DWORD *)(v4 + 304) )
        ;
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  if ( *(_DWORD *)(a1 + 64) == 6 )
    goto LABEL_53;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 304) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 69) |= 0x10u;
  LOBYTE(v13) = *(_BYTE *)(a1 + 69);
  LOBYTE(v14) = 8;
  v15 = *(_DWORD *)(a1 + 64);
  if ( (v13 & 8) != 0 )
  {
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = (unsigned int)(v16 - 3);
        if ( !(_DWORD)v17 || (_DWORD)v17 == 1 && (unsigned int)(v11 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 452) )
        {
LABEL_17:
          if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v13, v14)
            || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x1000) == 0
            || (*(_BYTE *)(v4 + 412) & 4) == 0 )
          {
            if ( (byte_1C0219088 & 8) != 0 )
              IppTraceNeighborState(a1, 2LL);
            *(_DWORD *)(a1 + 64) = 2;
            *(_BYTE *)(a1 + 71) = 3;
            started = TtStartTimerEx(*(_QWORD *)(v4 + 336), a1 + 72, (unsigned int)v11, a4 != 0 ? 1 : 10);
            if ( started )
              IppTimerUpdateNextExpirationTick(v11, started);
          }
        }
LABEL_12:
        if ( a3 )
          IppNotifyNeighborResolution(a1);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *(_DWORD *)(a1 + 28) = v11;
        return 1;
      }
    }
    else
    {
      v17 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 36LL);
      LOBYTE(v13) = ((*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x200) == 0) & ~((unsigned __int8)v13 >> 5);
      if ( (v13 & 1) == 0 && (*(char *)(v4 + 408) >= 0 || (v17 & 0x800) == 0) )
      {
        if ( (byte_1C0219088 & 8) != 0 )
          IppTraceNeighborState(a1, 4LL);
        *(_DWORD *)(a1 + 64) = 4;
        goto LABEL_17;
      }
      if ( (v17 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 32) = v11;
        IppUpdateNeighborReachability(a1, 0, 0);
        goto LABEL_41;
      }
      if ( (byte_1C0219088 & 8) != 0 )
        IppTraceNeighborState(a1, 1LL);
      *(_DWORD *)(a1 + 64) = 1;
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 312, a1, (unsigned int)v11, *(unsigned int *)(v4 + 456));
    }
    v20 = 0;
    if ( (unsigned int)(*(_DWORD *)(a1 + 92) - v11) <= 0x7FFFFFFF )
      v20 = *(_DWORD *)(a1 + 92) - v11;
    if ( v20 > *(_DWORD *)(v4 + 456) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 336), (__int64 *)(a1 + 72));
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 312, a1, (unsigned int)v11, *(unsigned int *)(v4 + 456));
    }
    if ( a2
      && ((*(_BYTE *)(a2 + 178) & 4) == 0
       || *(char *)(v4 + 408) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) == 0) )
    {
      v9 = *(_QWORD *)(a1 + 96);
      if ( v9
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 92LL) & 0x20) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 0x20) == 0 )
      {
        v9 = a2;
      }
      else
      {
        v25 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 96) = v25;
        if ( v25 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 70) = 0;
        }
      }
      a2 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 71) == 3 )
    {
      v21 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v22 = (_QWORD *)(a1 + 120);
      v23 = v21;
      if ( (_QWORD *)*v22 == v22 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v24 = (_QWORD *)qword_1C02156F8;
        if ( *(__int64 **)qword_1C02156F8 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v22 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 128) = v24;
        *v24 = v22;
        qword_1C02156F8 = a1 + 120;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v23);
    }
  }
  else if ( v15 > 1 )
  {
    goto LABEL_12;
  }
LABEL_41:
  if ( a2
    && ((*(_BYTE *)(a2 + 178) & 4) == 0
     || *(char *)(v4 + 408) >= 0
     || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) == 0) )
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v8 = *(_QWORD *)(v4 + 328);
    a2 = 0LL;
    *(_QWORD *)(v4 + 328) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v27, v9, 260, 0, 0, 0, 3, -536854212);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v8 )
    IppFlushDropQueue(v27, v8, 0LL);
  return a2 != 0;
}
