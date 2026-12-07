/*
 * XREFs of IppResolveNeighbor
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderResolveNeighbor
 *     IpNlpFastSendDatagram
 *     IppDetectGatewayReachability
 *     IppFragmentPackets
 *     IppGroupFragments
 *     IppInspectLocalDatagramsOut
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppProcessPhysicalInterfaceRequest
 *     IppSendDatagramsCommon
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 *     WfpGetProfileIdFromInterface
 *     WfpIndicateSendControl
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCompleteAndFreePacketList
 *     IppDiscardSendPackets
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppFreePacket
 *     IppNotifyNeighborResolution
 *     IppStartNeighborTimer
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborState
 *     IppUpdateNeighborReachability
 *     McTemplateK0z_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 *     TtStopTimer
 */

bool __fastcall IppResolveNeighbor(__int64 a1, char *a2, char a3, char a4)
{
  __int64 v4; // rsi
  _QWORD *v8; // r15
  _QWORD *v9; // r12
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  int v13; // edx
  unsigned __int8 v14; // dl
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  bool result; // al
  __int64 *v19; // r15
  int v20; // edx
  __int64 v21; // r13
  int v22; // eax
  int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // eax
  char *v26; // r9
  char *v27; // r15
  char *v28; // rax
  __int64 v29; // r8
  char *v30; // rcx
  __int64 v31; // r15
  __int128 *v32; // rax
  __int128 v33; // xmm0
  char v34; // cl
  __int64 v35; // r8
  char v36; // al
  __int64 v37; // rcx
  int *v38; // rsi
  __int64 *v39; // rdi
  __int64 *v40; // rax
  _QWORD *v41; // rbx
  int v42; // ecx
  KIRQL v43; // al
  _QWORD *v44; // rdx
  KIRQL v45; // r15
  _QWORD *v46; // r8
  __int64 v47; // rbp
  int v48; // esi
  int v49; // eax
  int v50; // ecx
  unsigned int v51; // edx
  __int64 v52; // rax
  __int64 **v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // [rsp+48h] [rbp-60h] BYREF
  int *v57; // [rsp+50h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF
  int v59; // [rsp+B0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v57 = *(int **)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v10) >> 1)) >> 8;
  LODWORD(v10) = *(_DWORD *)(a1 + 64);
  v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  v13 = v10 - 5;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
LABEL_3:
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
      while ( *(_DWORD *)(v4 + 304) )
      {
        ;
      }
      if ( a3 )
      {
        *(_BYTE *)(a1 + 69) |= 0x10u;
      }
      v14 = *(_BYTE *)(a1 + 69);
      v15 = *(_DWORD *)(a1 + 64);
      if ( (v14 & 8) == 0 )
      {
        if ( v15 > 1 )
        {
          goto LABEL_12;
        }
        goto LABEL_61;
      }
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 3;
          if ( !v17 || v17 == 1 && (unsigned int)(v11 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 452) )
          {
LABEL_81:
            if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
              || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x1000) == 0
              || (*(_BYTE *)(v4 + 412) & 4) == 0 )
            {
              if ( (unk_1C0222708 & 8) != 0 )
              {
                IppTraceNeighborState(a1, 2, 9);
              }
              *(_DWORD *)(a1 + 64) = 2;
              *(_BYTE *)(a1 + 71) = 3;
              v47 = *(_QWORD *)(v4 + 336);
              v48 = v11 + (a4 != 0 ? 1 : 10);
              if ( v48 )
              {
                v49 = v11 + (a4 != 0 ? 1 : 10);
              }
              else
              {
                v48 = 1;
                v49 = 1;
              }
              v50 = *(_DWORD *)(a1 + 88);
              *(_DWORD *)(a1 + 92) = v49;
              if ( !v50 || v49 - v50 < 0 )
              {
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(v47) )
                {
                  RtlResumeTimerWheel(v47, (unsigned int)v11);
                }
                v51 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v47, a1 + 72) != 0 ? v48 : 0;
                if ( v51 )
                {
                  IppTimerUpdateNextExpirationTick(v11, v51);
                }
              }
            }
          }
LABEL_12:
          if ( a3 )
          {
            IppNotifyNeighborResolution(a1);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          result = 1;
          *(_DWORD *)(a1 + 28) = v11;
          return result;
        }
      }
      else
      {
        v42 = *(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL);
        if ( (((v42 & 0x200) == 0) & (unsigned __int8)~(v14 >> 5)) == 0
          && (*(char *)(v4 + 408) >= 0 || (v42 & 0x800) == 0) )
        {
          if ( (unk_1C0222708 & 8) != 0 )
          {
            IppTraceNeighborState(a1, 4, 9);
          }
          *(_DWORD *)(a1 + 64) = 4;
          goto LABEL_81;
        }
        if ( (v42 & 0x10) == 0 )
        {
          *(_DWORD *)(a1 + 32) = v11;
          IppUpdateNeighborReachability(a1, 0, 0);
LABEL_61:
          if ( a2
            && ((a2[178] & 4) == 0 || *(char *)(v4 + 408) >= 0
                                   || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) == 0) )
          {
            IppDropWaitQueue((_QWORD *)v4, a2, v11);
            v8 = *(_QWORD **)(v4 + 328);
            *(_QWORD *)(v4 + 328) = 0LL;
            a2 = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v38 = v57;
          if ( v9 )
          {
            IppDiscardSendPackets((__int64)v57, (__int64)v9, 260LL, 0, 0, 0, 3, -536854212);
            v39 = &v56;
            *(_DWORD *)(v9[1] + 140LL) = 0;
            v56 = 0LL;
            do
            {
              v40 = (__int64 *)v9[1];
              v41 = (_QWORD *)*v9;
              if ( v40 )
              {
                *v39 = (__int64)v40;
                v39 = v40;
              }
              IppFreePacket((__int64)v9);
              v9 = v41;
            }
            while ( v41 );
            if ( v56 )
            {
              NetioDereferenceNetBufferListChain(v56, 0LL);
            }
          }
          if ( v8 )
          {
            IppFlushDropQueue(v38, v8, 0);
          }
          return a2 != 0LL;
        }
        if ( (unk_1C0222708 & 8) != 0 )
        {
          IppTraceNeighborState(a1, 1, 9);
        }
        *(_DWORD *)(a1 + 64) = 1;
        v19 = (__int64 *)(a1 + 72);
        *(_BYTE *)(a1 + 71) = 3;
        v20 = *(_DWORD *)(v4 + 456);
        v21 = *(_QWORD *)(v4 + 336);
        v59 = v20 + v11;
        if ( v20 + (_DWORD)v11 )
        {
          v22 = v20 + v11;
        }
        else
        {
          v59 = 1;
          v22 = 1;
        }
        v23 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v22;
        if ( !v23 || v22 - v23 < 0 )
        {
          if ( v20 )
          {
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v21) )
            {
              RtlResumeTimerWheel(v21, (unsigned int)v11);
            }
            v24 = (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v21, a1 + 72) != 0 ? v59 : 0;
          }
          else
          {
            *(_DWORD *)(a1 + 88) = 0;
            v52 = v21
                + 8
                * ((unsigned __int16)(*(_WORD *)(v21 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v21 + 24) + 1) + 7);
            v53 = *(__int64 ***)(v52 + 8);
            if ( *v53 != (__int64 *)v52 )
            {
              goto LABEL_129;
            }
            *v19 = v52;
            v24 = 0;
            *(_QWORD *)(a1 + 80) = v53;
            *v53 = v19;
            *(_QWORD *)(v52 + 8) = v19;
          }
          if ( v24 )
          {
            IppTimerUpdateNextExpirationTick(v11, v24);
          }
        }
      }
      v25 = 0;
      if ( (unsigned int)(*(_DWORD *)(a1 + 92) - v11) <= 0x7FFFFFFF )
      {
        v25 = *(_DWORD *)(a1 + 92) - v11;
      }
      if ( v25 > *(_DWORD *)(v4 + 456) )
      {
        TtStopTimer(*(_QWORD *)(v4 + 336), a1 + 72);
        *(_BYTE *)(a1 + 71) = 3;
        IppStartNeighborTimer(v4 + 312, a1, v11, *(_DWORD *)(v4 + 456));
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
        v43 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
        v44 = (_QWORD *)(a1 + 120);
        v45 = v43;
        if ( (_QWORD *)*v44 != v44 )
        {
LABEL_77:
          if ( !IppNSWorkItemScheduled )
          {
            IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
            IppNSWorkItemScheduled = 1;
          }
          KeReleaseSpinLock(&IppNSWorkItemLock, v45);
          goto LABEL_60;
        }
        _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
        v46 = (_QWORD *)qword_1C021ED28;
        if ( *(__int64 **)qword_1C021ED28 == &IppNSWorkerQueue )
        {
          *v44 = &IppNSWorkerQueue;
          *(_QWORD *)(a1 + 128) = v46;
          *v46 = v44;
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
      v26 = a2;
      if ( (a2[177] & 1) == 0 )
      {
        v27 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v27[176] )
        {
          PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v27 + 64));
        }
        v28 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
        v26 = v28;
        if ( !v28 )
        {
          if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v29,
              L"control for pend packet (IPNG)");
          }
          v26 = 0LL;
          goto LABEL_56;
        }
        v30 = v28;
        v31 = 2LL;
        v32 = (__int128 *)a2;
        do
        {
          v33 = *v32;
          v32 += 8;
          *(_OWORD *)v30 = v33;
          v30 += 128;
          *((_OWORD *)v30 - 7) = *(v32 - 7);
          *((_OWORD *)v30 - 6) = *(v32 - 6);
          *((_OWORD *)v30 - 5) = *(v32 - 5);
          *((_OWORD *)v30 - 4) = *(v32 - 4);
          *((_OWORD *)v30 - 3) = *(v32 - 3);
          *((_OWORD *)v30 - 2) = *(v32 - 2);
          *((_OWORD *)v30 - 1) = *(v32 - 1);
          --v31;
        }
        while ( v31 );
        *(_OWORD *)v30 = *v32;
        *((_OWORD *)v30 + 1) = v32[1];
        *((_OWORD *)v30 + 2) = v32[2];
        *((_OWORD *)v30 + 3) = v32[3];
        *((_QWORD *)v30 + 8) = *((_QWORD *)v32 + 8);
        if ( *((char **)a2 + 30) == a2 + 224 )
        {
          *((_QWORD *)v26 + 30) = v26 + 224;
        }
        v26[177] |= 1u;
        *(_QWORD *)v26 = 0LL;
      }
      v34 = v26[176];
      if ( (v34 & 0x10) != 0 && v26[178] >= 0 )
      {
        v35 = *((_QWORD *)v26 + 25);
        if ( v35 )
        {
          if ( (v34 & 0x20) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v35 + 80), 1u);
            *(_DWORD *)(v35 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            v26[176] |= 0x20u;
            v34 = v26[176];
          }
          v36 = v34;
          goto LABEL_50;
        }
        v54 = *((_QWORD *)v26 + 27);
        v36 = v26[176];
        if ( v54 && (v34 & 0x40) == 0 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v54 + 32), 1);
LABEL_126:
          v26[176] |= 0x40u;
          v36 = v26[176];
        }
      }
      else
      {
        v55 = *((_QWORD *)v26 + 27);
        v36 = v26[176];
        if ( v55 && (v34 & 0x40) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v55 + 4), 1u);
          goto LABEL_126;
        }
      }
LABEL_50:
      v37 = *((_QWORD *)v26 + 26);
      if ( v37 && v36 >= 0 )
      {
        if ( *(_DWORD *)v37 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v37 + 32), 1);
        }
        else if ( *(_DWORD *)v37 == 1701736521 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v37 + 4), 1u);
        }
        v26[176] |= 0x80u;
      }
LABEL_56:
      *(_QWORD *)(a1 + 96) = v26;
      if ( v26 )
      {
        *(_BYTE *)(a1 + 70) = 3;
      }
      else
      {
        IppCompleteAndFreePacketList(a2, 0);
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
    {
      ;
    }
    IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 1;
}
