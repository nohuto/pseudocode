/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D50
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C005598C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048FD4 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BE474 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C00E2406 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  __int64 v12; // r12
  _DWORD *v13; // r10
  unsigned int ProfileIdFromPacketInbound; // esi
  int v16; // ebp
  unsigned int v17; // r13d
  int v18; // edi
  int v19; // eax
  int ThreadObjectCompartmentId; // ebx
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rbx
  int v26; // ebx
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  volatile signed __int32 *v31; // rbx
  __int64 result; // rax
  int v33; // esi
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rdi
  int OutgoingPhysicalInterfaceForTunnel; // ebp
  __int64 v38; // r8
  int v39; // [rsp+30h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+50h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+68h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+80h] [rbp-58h] BYREF
  KIRQL v44; // [rsp+E0h] [rbp+8h]
  KIRQL v45; // [rsp+E0h] [rbp+8h]
  KIRQL v46; // [rsp+E0h] [rbp+8h]
  KIRQL v47; // [rsp+E0h] [rbp+8h]
  PVOID Context; // [rsp+F0h] [rbp+18h] BYREF

  Context = a3;
  v12 = a12;
  v13 = a3;
  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(v12 + 16LL * a2[21]) = 4;
    *(_QWORD *)(v12 + 16LL * a2[21] + 8) = a3 + 4;
    *(_DWORD *)(v12 + 16LL * a2[22]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[22] + 8) = *(_DWORD *)(*((_QWORD *)a3 + 6) + 20LL);
    *(_DWORD *)(v12 + 16LL * a2[23]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[23] + 8) = *(_DWORD *)(*((_QWORD *)a3 + 6) + 24LL);
    *(_DWORD *)(v12 + 16LL * a2[24]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[24] + 8) = a3[2];
    *(_DWORD *)(v12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*((_QWORD *)a3 + 6) + 20LL) == 131 )
    {
      if ( a4 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a3, a2, a4);
      goto LABEL_54;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = a3[14];
      goto LABEL_54;
    }
    v16 = *(_DWORD *)(a4 + 272);
    v17 = 0;
    v39 = 0;
    v18 = 0;
    v19 = 0;
    if ( !v16 )
    {
LABEL_51:
      v17 = ProfileIdFromPacketInbound;
LABEL_52:
      if ( !v18 && !v19 )
        v17 = v13[14];
      goto LABEL_53;
    }
    ThreadObjectCompartmentId = **(_DWORD **)a3;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v44 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0219760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v21 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
    v22 = *v21;
    if ( *v21 == v21 )
    {
LABEL_71:
      _InterlockedDecrement(&dword_1C0219760);
      KeLowerIrql(v44);
    }
    else
    {
      while ( 1 )
      {
        v23 = v22 - 6;
        if ( *((_DWORD *)v22 - 12) == ThreadObjectCompartmentId )
          break;
        v22 = (_QWORD *)*v22;
        if ( v22 == v21 )
        {
          v18 = 0;
          goto LABEL_71;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
      _InterlockedDecrement(&dword_1C0219760);
      KeLowerIrql(v44);
      if ( !v23 )
        goto LABEL_75;
      v45 = KfRaiseIrql(2u);
      memset(&v41, 0, sizeof(v41));
      _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
      if ( !KeTestSpinLock(v23 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 18, &v41);
        _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v24 = (_QWORD *)v23[20];
      if ( v24 == v23 + 20 )
      {
LABEL_72:
        v25 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v25 = (volatile signed __int32 *)(v24 - 22);
          if ( *((_DWORD *)v24 - 42) == v16 )
            break;
          v24 = (_QWORD *)*v24;
          if ( v24 == v23 + 20 )
            goto LABEL_72;
        }
        _InterlockedIncrement(v25 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
      KeLowerIrql(v45);
      if ( *((int *)v23 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
      if ( v25 )
      {
        v18 = 1;
        v17 = *((_DWORD *)v25 + 14);
        v39 = 1;
        if ( *((int *)v25 + 38) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v25 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
      }
      else
      {
LABEL_75:
        v18 = 0;
      }
    }
    v26 = **(_DWORD **)Context;
    if ( !v26 )
      v26 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v46 = KfRaiseIrql(2u);
    memset(&v42, 0, sizeof(v42));
    _InterlockedIncrement(&dword_1C0213D90);
    if ( !KeTestSpinLock(&qword_1C0213D88) )
    {
      _InterlockedDecrement(&dword_1C0213D90);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v42);
      _InterlockedIncrement(&dword_1C0213D90);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
    }
    v27 = (_QWORD **)(qword_1C0213D80 + 16LL * (v26 & (unsigned int)(dword_1C0213D7C - 1)));
    v28 = *v27;
    if ( *v27 == v27 )
    {
LABEL_78:
      _InterlockedDecrement(&dword_1C0213D90);
      KeLowerIrql(v46);
      v19 = 0;
    }
    else
    {
      while ( 1 )
      {
        v29 = v28 - 6;
        if ( *((_DWORD *)v28 - 12) == v26 )
          break;
        v28 = (_QWORD *)*v28;
        if ( v28 == v27 )
        {
          v18 = v39;
          goto LABEL_78;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v29 + 8);
      _InterlockedDecrement(&dword_1C0213D90);
      KeLowerIrql(v46);
      if ( !v29 )
        goto LABEL_82;
      v47 = KfRaiseIrql(2u);
      memset(&v43, 0, sizeof(v43));
      _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
      if ( !KeTestSpinLock(v29 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v29 + 18, &v43);
        _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      v30 = (_QWORD *)v29[20];
      if ( v30 == v29 + 20 )
      {
LABEL_79:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = (volatile signed __int32 *)(v30 - 22);
          if ( *((_DWORD *)v30 - 42) == v16 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 + 20 )
            goto LABEL_79;
        }
        _InterlockedIncrement(v31 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
      KeLowerIrql(v47);
      if ( *((int *)v29 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v29[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v29);
      if ( v31 )
      {
        v19 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v31 + 14);
        if ( *((int *)v31 + 38) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v31 + 38, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v31 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v31);
          v19 = 1;
        }
      }
      else
      {
LABEL_82:
        v19 = 0;
      }
      v18 = v39;
    }
    if ( v18 )
    {
      if ( v19 )
        goto LABEL_50;
    }
    else
    {
      if ( !v19 )
      {
LABEL_50:
        v13 = Context;
        if ( v17 < ProfileIdFromPacketInbound )
          goto LABEL_52;
        goto LABEL_51;
      }
      v17 = ProfileIdFromPacketInbound;
    }
LABEL_53:
    ProfileIdFromPacketInbound = v17;
LABEL_54:
    *(_DWORD *)(v12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
    *(_DWORD *)(v12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(v12 + 16LL * a2[32] + 8) = a11;
    return result;
  }
  v33 = 0;
  v34 = a5;
  *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[22]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[23]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[24]) = 0;
  *(_DWORD *)(v12 + 16LL * a2[20]) = 0;
  if ( v34 )
  {
    *(_DWORD *)(v12 + 16LL * a2[26]) = 4;
    v35 = 2LL * a2[26];
    Context = 0LL;
    *(_QWORD *)(v12 + 8 * v35 + 8) = v34 + 16;
    *(_DWORD *)(v12 + 16LL * a2[27]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(v34 + 48) + 20LL);
    *(_DWORD *)(v12 + 16LL * a2[28]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(v34 + 48) + 24LL);
    *(_DWORD *)(v12 + 16LL * a2[29]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[29] + 8) = *(_DWORD *)(v34 + 8);
    *(_DWORD *)(v12 + 16LL * a2[25]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(v12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(v34 + 48) + 20LL) == 131 )
    {
      v36 = a7;
      if ( a7 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               v34,
                                               a6,
                                               0,
                                               a7,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v33 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v38) = 1;
          IppResolveNeighbor(v36, 0LL, v38, 0LL);
        }
        if ( !v33 && *(_DWORD *)(*(_QWORD *)(v34 + 48) + 24LL) == 14 )
          v33 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v33 = *(_DWORD *)(v34 + 56);
    }
    *(_DWORD *)(v12 + 16LL * a2[31] + 8) = v33;
    *(_DWORD *)(v12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(v12 + 16LL * a2[32] + 8) = a11;
  }
  else
  {
    *(_DWORD *)(v12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(v12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(v12 + 16LL * a2[31]) = 0;
    *(_DWORD *)(v12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(v12 + 16LL * a2[32] + 8) = a11;
  }
  return result;
}
