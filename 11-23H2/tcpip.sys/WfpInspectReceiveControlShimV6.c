/*
 * XREFs of WfpInspectReceiveControlShimV6
 * Callers:
 *     InetInspectReceiveControlMessage
 *     ProcessIcmpErrorClassify
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ProcessNDRecvControlIcmp
 *     WfpAleInsertEndpoint
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpGetProfileIdFromPacketInbound
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall WfpInspectReceiveControlShimV6(
        char a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        char *a5,
        __int64 a6,
        int **a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  __int64 v19; // rcx
  int **v20; // rbx
  int v21; // ecx
  __int64 *v22; // rax
  __int64 v23; // rcx
  int *v24; // r8
  _QWORD *v25; // rbx
  unsigned int ProfileIdFromPacketInbound; // esi
  int v27; // eax
  unsigned int v28; // r12d
  int v29; // edx
  int v30; // r13d
  volatile signed __int32 *v31; // rdi
  int ThreadObjectCompartmentId; // r15d
  _QWORD **v33; // rcx
  _QWORD *v34; // rax
  KIRQL v35; // r15
  _QWORD *v36; // rax
  volatile signed __int32 *v37; // rdi
  int v38; // r15d
  _QWORD **v39; // rcx
  _QWORD *i; // rax
  _QWORD *v41; // rbx
  KIRQL v42; // r15
  _QWORD *v43; // rax
  int v44; // ecx
  __int64 result; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-C0h]
  int v48; // [rsp+48h] [rbp-B8h]
  int v49; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v51[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v52; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v53; // [rsp+60h] [rbp-A0h]
  int **v54; // [rsp+68h] [rbp-98h]
  __int64 v55; // [rsp+70h] [rbp-90h]
  __int128 v56; // [rsp+78h] [rbp-88h]
  __int128 v57; // [rsp+88h] [rbp-78h]
  __int128 v58; // [rsp+98h] [rbp-68h]
  __int64 inserted; // [rsp+A8h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v61; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v62; // [rsp+E0h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v63; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v64[82]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v65[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v66; // [rsp+3A8h] [rbp+2A8h]
  __int64 v67; // [rsp+3B0h] [rbp+2B0h]
  __int64 v68; // [rsp+3B8h] [rbp+2B8h]
  int v69; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v70[44]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v54 = a7;
  v51[1] = 0;
  v65[1] = 0;
  v68 = 0LL;
  v69 = 0;
  v56 = 0LL;
  inserted = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  if ( a10 == 1 && a9 == 1 )
  {
    ProcessNDRecvControlIcmp(a16, 23, a1, a4, a2, a3, a5, a14);
  }
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
  {
    return 1LL;
  }
  if ( a16 )
  {
    WfpAleInsertEndpoint(a16);
    v19 = *(_QWORD *)(a16 + 544);
    v55 = *(_QWORD *)(a16 + 536);
    if ( v19 )
    {
      inserted = WfpAleQueryOrInsertEndpointHandle(v19);
    }
    else
    {
      inserted = 0LL;
    }
  }
  else
  {
    v55 = 0LL;
  }
  v66 = 0LL;
  v67 = 0LL;
  v65[0] = 4097;
  memset(v64, 0, sizeof(v64));
  LODWORD(v64[5]) = a12;
  HIDWORD(v64[5]) = a13;
  LODWORD(v64[0]) = 3076;
  v20 = *(int ***)(a4 + 8);
  v21 = **v20;
  v51[0] = 30;
  LODWORD(v64[10]) = v21;
  v53 = v70;
  v52 = 22;
  memset(v70, 0, sizeof(v70));
  LODWORD(v70[0]) = 1;
  LOBYTE(v70[1]) = a1;
  LODWORD(v70[8]) = 1;
  LOBYTE(v70[9]) = *(_BYTE *)(a4 + 24);
  LODWORD(v70[10]) = 2;
  v70[15] = v20 + 2;
  v22 = *(__int64 **)(a4 + 16);
  LODWORD(v70[12]) = 2;
  LODWORD(v70[14]) = 4;
  LOWORD(v70[11]) = __ROR2__(a2, 8);
  LOWORD(v70[13]) = __ROR2__(a3, 8);
  v23 = *v22;
  v70[5] = a6;
  LOWORD(v70[17]) = a9;
  LOWORD(v70[19]) = a10;
  LODWORD(v70[2]) = 11;
  v70[3] = v23;
  LODWORD(v70[4]) = 11;
  LODWORD(v70[6]) = 11;
  v70[7] = a5;
  LODWORD(v70[16]) = 2;
  LODWORD(v70[18]) = 2;
  LODWORD(v70[21]) = *((_DWORD *)v20 + 2);
  LODWORD(v70[23]) = a8;
  LODWORD(v70[20]) = 3;
  LODWORD(v70[22]) = 3;
  LODWORD(v23) = v20[6][5];
  LODWORD(v70[24]) = 3;
  LODWORD(v70[25]) = v23;
  LODWORD(v23) = v20[6][6];
  v70[29] = a7 + 2;
  LODWORD(v70[31]) = *((_DWORD *)a7 + 2);
  LODWORD(v70[26]) = 3;
  LODWORD(v70[27]) = v23;
  LODWORD(v70[28]) = 4;
  LODWORD(v70[30]) = 3;
  v24 = a7[6];
  v25 = 0LL;
  ProfileIdFromPacketInbound = 0;
  LODWORD(v70[33]) = v24[5];
  LODWORD(v70[32]) = 3;
  LODWORD(v70[35]) = v24[6];
  v70[41] = a7 + 10;
  v27 = (a14 != 0) | 0x10;
  LODWORD(v70[34]) = 3;
  LODWORD(v70[40]) = 4;
  if ( !a15 )
  {
    v27 = a14 != 0;
  }
  LODWORD(v70[36]) = 3;
  LODWORD(v70[37]) = v27;
  if ( v24[5] == 131 )
  {
    if ( a11 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a7, a14 != 0, (NET_BUFFER_LIST *)a11);
    }
    goto LABEL_61;
  }
  if ( a11 )
  {
    v28 = 0;
    v49 = 0;
    v29 = 0;
    v48 = *(_DWORD *)(a11 + 272);
    v30 = 0;
    if ( !v48 )
    {
      goto LABEL_59;
    }
    v31 = 0LL;
    ThreadObjectCompartmentId = **a7;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    NewIrql = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C0219760);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C0219760);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_1C0219760);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v33 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
    v34 = *v33;
    if ( *v33 != v33 )
    {
      do
      {
        v25 = v34 - 6;
        if ( *((_DWORD *)v34 - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)v25 + 8);
          goto LABEL_18;
        }
        v34 = (_QWORD *)*v34;
      }
      while ( v34 != v33 );
      v25 = 0LL;
    }
LABEL_18:
    _InterlockedDecrement(&dword_1C0219760);
    KeLowerIrql(NewIrql);
    if ( v25 )
    {
      v35 = KfRaiseIrql(2u);
      memset(&v61, 0, sizeof(v61));
      _InterlockedIncrement((volatile signed __int32 *)v25 + 38);
      if ( !KeTestSpinLock(v25 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v25 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v25 + 18, &v61);
        _InterlockedIncrement((volatile signed __int32 *)v25 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
      }
      v36 = (_QWORD *)v25[20];
      if ( v36 == v25 + 20 )
      {
LABEL_83:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = (volatile signed __int32 *)(v36 - 22);
          if ( *((_DWORD *)v36 - 42) == v48 )
          {
            break;
          }
          v36 = (_QWORD *)*v36;
          if ( v36 == v25 + 20 )
          {
            goto LABEL_83;
          }
        }
        _InterlockedIncrement(v31 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v25 + 38);
      KeLowerIrql(v35);
      if ( *((int *)v25 + 8) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          (PIO_WORKITEM)v25[16],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          v25);
      }
    }
    if ( v31 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v31 + 14);
      v49 = 1;
      if ( *((int *)v31 + 38) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd(v31 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v31 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v31);
      }
    }
    v37 = 0LL;
    v38 = **v54;
    if ( !v38 )
    {
      v38 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    NewIrqla = KfRaiseIrql(2u);
    memset(&v62, 0, sizeof(v62));
    _InterlockedIncrement(&dword_1C0213D90);
    if ( !KeTestSpinLock(&qword_1C0213D88) )
    {
      _InterlockedDecrement(&dword_1C0213D90);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v62);
      _InterlockedIncrement(&dword_1C0213D90);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
    }
    v39 = (_QWORD **)(qword_1C0213D80 + 16LL * (v38 & (unsigned int)(dword_1C0213D7C - 1)));
    for ( i = *v39; i != v39; i = (_QWORD *)*i )
    {
      v41 = i - 6;
      if ( *((_DWORD *)i - 12) == v38 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v41 + 8);
        goto LABEL_41;
      }
    }
    v41 = 0LL;
LABEL_41:
    _InterlockedDecrement(&dword_1C0213D90);
    KeLowerIrql(NewIrqla);
    if ( v41 )
    {
      v42 = KfRaiseIrql(2u);
      memset(&v63, 0, sizeof(v63));
      _InterlockedIncrement((volatile signed __int32 *)v41 + 38);
      if ( !KeTestSpinLock(v41 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v41 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v41 + 18, &v63);
        _InterlockedIncrement((volatile signed __int32 *)v41 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
      }
      v43 = (_QWORD *)v41[20];
      if ( v43 == v41 + 20 )
      {
LABEL_88:
        v37 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v37 = (volatile signed __int32 *)(v43 - 22);
          if ( *((_DWORD *)v43 - 42) == v48 )
          {
            break;
          }
          v43 = (_QWORD *)*v43;
          if ( v43 == v41 + 20 )
          {
            goto LABEL_88;
          }
        }
        _InterlockedIncrement(v37 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v41 + 38);
      KeLowerIrql(v42);
      if ( *((int *)v41 + 8) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          (PIO_WORKITEM)v41[16],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          v41);
      }
    }
    if ( v37 )
    {
      v28 = *((_DWORD *)v37 + 14);
      v30 = 1;
      if ( *((int *)v37 + 38) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd(v37 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v37 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v37);
      }
    }
    v29 = v49;
    if ( v49 )
    {
      if ( v30 )
      {
        goto LABEL_58;
      }
    }
    else
    {
      if ( !v30 )
      {
LABEL_58:
        if ( ProfileIdFromPacketInbound < v28 )
        {
LABEL_60:
          if ( !v29 && !v30 )
          {
            ProfileIdFromPacketInbound = *((_DWORD *)v54 + 14);
          }
          goto LABEL_61;
        }
LABEL_59:
        ProfileIdFromPacketInbound = v28;
        goto LABEL_60;
      }
      ProfileIdFromPacketInbound = v28;
    }
  }
  else
  {
    ProfileIdFromPacketInbound = *((_DWORD *)a7 + 14);
  }
LABEL_61:
  LODWORD(v70[38]) = 3;
  LODWORD(v70[39]) = ProfileIdFromPacketInbound;
  LODWORD(v70[43]) = ***(_DWORD ***)(a4 + 8);
  v44 = LODWORD(v64[0]) | 0x8000;
  v64[14] = v55;
  LODWORD(v70[42]) = 3;
  LODWORD(v64[0]) |= 0x8000u;
  if ( inserted )
  {
    v44 |= 0x4000000u;
    v64[24] = inserted;
    LODWORD(v64[0]) = v44;
  }
  if ( DWORD2(v56) )
  {
    v44 |= 0x20000u;
    LODWORD(v64[15]) = DWORD2(v56);
    LODWORD(v64[0]) = v44;
  }
  if ( (_QWORD)v57 )
  {
    v44 |= 0x10000u;
    v64[16] = v57;
    LODWORD(v64[0]) = v44;
    LODWORD(v64[17]) = DWORD2(v57);
  }
  if ( (_QWORD)v58 )
  {
    v64[18] = v58;
    LODWORD(v64[0]) = v44 | 0x800000;
    LODWORD(v64[19]) = DWORD2(v58);
  }
  KfdClassify(30LL, (__int64)v51, (__int64)v64, a11, 0LL, (__int64)v65);
  if ( v65[0] == 4097 )
  {
    result = 0LL;
    if ( (v68 & 0x100000000LL) == 0 )
    {
      WfpShimIndicateDiscardGeneral(30LL, v51, (__int64)v64, a11, 0, (__int64)v65);
      result = 0LL;
    }
  }
  else
  {
    result = 1LL;
  }
  if ( a11 )
  {
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  }
  return result;
}
