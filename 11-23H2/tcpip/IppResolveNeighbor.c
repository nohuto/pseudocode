/*
 * XREFs of IppResolveNeighbor @ 0x1C007F73C
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A80 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D50 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IpNlpFastSendDatagram @ 0x1C0037180 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004A668 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpIndicateSendControl @ 0x1C005DDA0 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005F0F8 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095CB0 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C00A2820 (IppDetectGatewayReachability.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C015D0B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0162A44 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C0195920 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0197D0C (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppGroupFragments @ 0x1C01A17D8 (IppGroupFragments.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppStartNeighborTimer @ 0x1C00A39A0 (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     IppDiscardSendPackets @ 0x1C00B7DB8 (IppDiscardSendPackets.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDropWaitQueue @ 0x1C018162C (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C01817B4 (IppFlushDropQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C0181DC0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0182910 (IppTraceNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C0182AA0 (IppUpdateNeighborReachability.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, char *a2, char a3, char a4)
{
  __int64 v4; // rsi
  __int64 v8; // r15
  _QWORD *v9; // r12
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  bool result; // al
  _QWORD *v21; // r15
  int v22; // edx
  __int64 v23; // r13
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // edx
  unsigned int v27; // eax
  char *v28; // r9
  char *v29; // r15
  char *v30; // rax
  __int64 v31; // r8
  char *v32; // rcx
  __int64 v33; // r15
  __int128 *v34; // rax
  __int128 v35; // xmm0
  char v36; // cl
  __int64 v37; // r8
  char v38; // al
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 *v41; // rdi
  __int64 *v42; // rax
  _QWORD *v43; // rbx
  KIRQL v44; // al
  _QWORD *v45; // rdx
  KIRQL v46; // r15
  _QWORD *v47; // r8
  __int64 v48; // rbp
  int v49; // esi
  int v50; // eax
  int v51; // ecx
  unsigned int v52; // edx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // [rsp+48h] [rbp-60h] BYREF
  __int64 v58; // [rsp+50h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF
  int v60; // [rsp+B0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v58 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  LODWORD(v10) = *(_DWORD *)(a1 + 64);
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v13 = v10 - 5;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
LABEL_3:
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
      while ( *(_DWORD *)(v4 + 304) )
        ;
      if ( a3 )
        *(_BYTE *)(a1 + 69) |= 0x10u;
      LOBYTE(v14) = *(_BYTE *)(a1 + 69);
      LOBYTE(v15) = 8;
      v17 = *(_DWORD *)(a1 + 64);
      if ( (v14 & 8) == 0 )
      {
        if ( v17 > 1 )
          goto LABEL_12;
        goto LABEL_61;
      }
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = (unsigned int)(v18 - 3);
          if ( !(_DWORD)v19 || (_DWORD)v19 == 1 && (unsigned int)(v11 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 452) )
          {
LABEL_81:
            if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v19, v14, v15, v16)
              || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x1000) == 0
              || (*(_BYTE *)(v4 + 412) & 4) == 0 )
            {
              if ( (byte_1C0222708 & 8) != 0 )
                IppTraceNeighborState(a1, 2LL, 9LL);
              *(_DWORD *)(a1 + 64) = 2;
              *(_BYTE *)(a1 + 71) = 3;
              v48 = *(_QWORD *)(v4 + 336);
              v49 = v11 + (a4 != 0 ? 1 : 10);
              if ( v49 )
              {
                v50 = v11 + (a4 != 0 ? 1 : 10);
              }
              else
              {
                v49 = 1;
                v50 = 1;
              }
              v51 = *(_DWORD *)(a1 + 88);
              *(_DWORD *)(a1 + 92) = v50;
              if ( !v51 || v50 - v51 < 0 )
              {
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(v48) )
                  RtlResumeTimerWheel(v48, (unsigned int)v11);
                v52 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v48, a1 + 72) != 0 ? v49 : 0;
                if ( v52 )
                  IppTimerUpdateNextExpirationTick(v11, v52);
              }
            }
          }
LABEL_12:
          if ( a3 )
            IppNotifyNeighborResolution(a1);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          result = 1;
          *(_DWORD *)(a1 + 28) = v11;
          return result;
        }
      }
      else
      {
        v19 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 36LL);
        LOBYTE(v14) = ((*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x200) == 0) & ~((unsigned __int8)v14 >> 5);
        if ( (v14 & 1) == 0 && (*(char *)(v4 + 408) >= 0 || (v19 & 0x800) == 0) )
        {
          if ( (byte_1C0222708 & 8) != 0 )
            IppTraceNeighborState(a1, 4LL, 9LL);
          *(_DWORD *)(a1 + 64) = 4;
          goto LABEL_81;
        }
        if ( (v19 & 0x10) == 0 )
        {
          *(_DWORD *)(a1 + 32) = v11;
          IppUpdateNeighborReachability(a1, 0LL, 0LL);
LABEL_61:
          if ( a2
            && ((a2[178] & 4) == 0 || *(char *)(v4 + 408) >= 0
                                   || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) == 0) )
          {
            IppDropWaitQueue(v4, a2, (unsigned int)v11);
            v8 = *(_QWORD *)(v4 + 328);
            *(_QWORD *)(v4 + 328) = 0LL;
            a2 = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v40 = v58;
          if ( v9 )
          {
            IppDiscardSendPackets(v58, (_DWORD)v9, 260, 0, 0, 0, 3, -536854212);
            v41 = &v57;
            *(_DWORD *)(v9[1] + 140LL) = 0;
            v57 = 0LL;
            do
            {
              v42 = (__int64 *)v9[1];
              v43 = (_QWORD *)*v9;
              if ( v42 )
              {
                *v41 = (__int64)v42;
                v41 = v42;
              }
              IppFreePacket(v9);
              v9 = v43;
            }
            while ( v43 );
            if ( v57 )
              NetioDereferenceNetBufferListChain(v57, 0LL);
          }
          if ( v8 )
            IppFlushDropQueue(v40, v8, 0LL);
          return a2 != 0LL;
        }
        if ( (byte_1C0222708 & 8) != 0 )
          IppTraceNeighborState(a1, 1LL, 9LL);
        *(_DWORD *)(a1 + 64) = 1;
        v21 = (_QWORD *)(a1 + 72);
        *(_BYTE *)(a1 + 71) = 3;
        v22 = *(_DWORD *)(v4 + 456);
        v23 = *(_QWORD *)(v4 + 336);
        v60 = v22 + v11;
        if ( v22 + (_DWORD)v11 )
        {
          v24 = v22 + v11;
        }
        else
        {
          v60 = 1;
          v24 = 1;
        }
        v25 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v24;
        if ( !v25 || v24 - v25 < 0 )
        {
          if ( v22 )
          {
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v23) )
              RtlResumeTimerWheel(v23, (unsigned int)v11);
            v26 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v23, a1 + 72) != 0 ? v60 : 0;
          }
          else
          {
            *(_DWORD *)(a1 + 88) = 0;
            v53 = v23
                + 8
                * ((unsigned __int16)(*(_WORD *)(v23 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v23 + 24) + 1) + 7);
            v54 = *(_QWORD **)(v53 + 8);
            if ( *v54 != v53 )
              goto LABEL_129;
            *v21 = v53;
            v26 = 0;
            *(_QWORD *)(a1 + 80) = v54;
            *v54 = v21;
            *(_QWORD *)(v53 + 8) = v21;
          }
          if ( v26 )
            IppTimerUpdateNextExpirationTick(v11, v26);
        }
      }
      v27 = 0;
      if ( (unsigned int)(*(_DWORD *)(a1 + 92) - v11) <= 0x7FFFFFFF )
        v27 = *(_DWORD *)(a1 + 92) - v11;
      if ( v27 > *(_DWORD *)(v4 + 456) )
      {
        TtStopTimer(*(_QWORD *)(v4 + 336), a1 + 72);
        *(_BYTE *)(a1 + 71) = 3;
        IppStartNeighborTimer(v4 + 312, a1, (unsigned int)v11, *(unsigned int *)(v4 + 456));
      }
      if ( !a2
        || (a2[178] & 4) != 0 && *(char *)(v4 + 408) < 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) != 0 )
      {
LABEL_59:
        if ( *(_BYTE *)(a1 + 71) != 3 )
        {
LABEL_60:
          v8 = 0LL;
          goto LABEL_61;
        }
        v44 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        v45 = (_QWORD *)(a1 + 120);
        v46 = v44;
        if ( (_QWORD *)*v45 != v45 )
        {
LABEL_77:
          if ( !IppNSWorkItemScheduled )
          {
            IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
            IppNSWorkItemScheduled = 1;
          }
          KeReleaseSpinLock(&IppNSWorkItemLock, v46);
          goto LABEL_60;
        }
        _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
        v47 = (_QWORD *)qword_1C021ED28;
        if ( *(__int64 **)qword_1C021ED28 == &IppNSWorkerQueue )
        {
          *v45 = &IppNSWorkerQueue;
          *(_QWORD *)(a1 + 128) = v47;
          *v47 = v45;
          qword_1C021ED28 = a1 + 120;
          goto LABEL_77;
        }
LABEL_129:
        __fastfail(3u);
      }
      v9 = *(_QWORD **)(a1 + 96);
      if ( v9
        && (*(_DWORD *)(*(_QWORD *)(v9[1] + 8LL) + 92LL) & 0x20) != 0
        && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) + 92LL) & 0x20) == 0 )
      {
        v9 = a2;
LABEL_58:
        a2 = 0LL;
        goto LABEL_59;
      }
      v28 = a2;
      if ( (a2[177] & 1) == 0 )
      {
        v29 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v29[176] )
          PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v29 + 64));
        v30 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v29 + 64));
        v28 = v30;
        if ( !v30 )
        {
          if ( byte_1C0222703 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v31,
              L"control for pend packet (IPNG)");
          v28 = 0LL;
          goto LABEL_56;
        }
        v32 = v30;
        v33 = 2LL;
        v34 = (__int128 *)a2;
        do
        {
          v35 = *v34;
          v34 += 8;
          *(_OWORD *)v32 = v35;
          v32 += 128;
          *((_OWORD *)v32 - 7) = *(v34 - 7);
          *((_OWORD *)v32 - 6) = *(v34 - 6);
          *((_OWORD *)v32 - 5) = *(v34 - 5);
          *((_OWORD *)v32 - 4) = *(v34 - 4);
          *((_OWORD *)v32 - 3) = *(v34 - 3);
          *((_OWORD *)v32 - 2) = *(v34 - 2);
          *((_OWORD *)v32 - 1) = *(v34 - 1);
          --v33;
        }
        while ( v33 );
        *(_OWORD *)v32 = *v34;
        *((_OWORD *)v32 + 1) = v34[1];
        *((_OWORD *)v32 + 2) = v34[2];
        *((_OWORD *)v32 + 3) = v34[3];
        *((_QWORD *)v32 + 8) = *((_QWORD *)v34 + 8);
        if ( *((char **)a2 + 30) == a2 + 224 )
          *((_QWORD *)v28 + 30) = v28 + 224;
        v28[177] |= 1u;
        *(_QWORD *)v28 = 0LL;
      }
      v36 = v28[176];
      if ( (v36 & 0x10) != 0 && v28[178] >= 0 )
      {
        v37 = *((_QWORD *)v28 + 25);
        if ( v37 )
        {
          if ( (v36 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v37 + 80), 1u);
            *(_DWORD *)(v37 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v28[176] |= 0x20u;
            v36 = v28[176];
          }
          v38 = v36;
          goto LABEL_50;
        }
        v55 = *((_QWORD *)v28 + 27);
        v38 = v28[176];
        if ( v55 && (v36 & 0x40) == 0 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v55 + 32), 1);
LABEL_126:
          v28[176] |= 0x40u;
          v38 = v28[176];
        }
      }
      else
      {
        v56 = *((_QWORD *)v28 + 27);
        v38 = v28[176];
        if ( v56 && (v36 & 0x40) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v56 + 4), 1u);
          goto LABEL_126;
        }
      }
LABEL_50:
      v39 = *((_QWORD *)v28 + 26);
      if ( v39 && v38 >= 0 )
      {
        if ( *(_DWORD *)v39 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v39 + 32), 1);
        }
        else if ( *(_DWORD *)v39 == 1701736521 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v39 + 4), 1u);
        }
        v28[176] |= 0x80u;
      }
LABEL_56:
      *(_QWORD *)(a1 + 96) = v28;
      if ( v28 )
      {
        *(_BYTE *)(a1 + 70) = 3;
      }
      else
      {
        IppCompleteAndFreePacketList(a2, 0LL);
        *(_BYTE *)(a1 + 70) = 0;
      }
      goto LABEL_58;
    }
  }
  else if ( (unsigned int)(v12 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 452) )
  {
    goto LABEL_3;
  }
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
