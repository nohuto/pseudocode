/*
 * XREFs of WfpAleAuthorizeConnectComplete
 * Callers:
 *     InetInspectConnectComplete
 *     TcpCreateAndConnectTcbComplete
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleFindOriginalRedirectRecordInList
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     WfpAlepFlowEstablishedNotification
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WfpTlShimInspectTcpConfirmReachability
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  __int16 v9; // ax
  char v10; // cl
  unsigned int **v11; // rax
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  int IsLayerEmpty; // eax
  char v17; // r14
  _BYTE *v18; // r15
  __int64 v19; // rax
  int v20; // esi
  bool v21; // zf
  __int64 v22; // rbx
  unsigned __int16 *v23; // rbx
  __int64 v25; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v27; // rax
  KSPIN_LOCK *v28; // rsi
  __int64 v29; // r14
  _KEVENT *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // [rsp+B0h] [rbp-80h]
  __int16 v35; // [rsp+B6h] [rbp-7Ah]
  _BYTE *v36; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int16 *v37; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v39; // [rsp+D8h] [rbp-58h] BYREF
  _BYTE *v40; // [rsp+E8h] [rbp-48h]
  unsigned int *v41; // [rsp+F0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v42; // [rsp+F8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v44[2]; // [rsp+128h] [rbp-8h] BYREF
  int v45; // [rsp+148h] [rbp+18h]

  v40 = a7;
  v45 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a7 = 0;
  v9 = *(_WORD *)(SpinLock + 60);
  v10 = *(_BYTE *)(a2 + 24);
  v41 = a4;
  DWORD1(v39) = 0;
  DWORD1(v38) = 0;
  v35 = v9;
  v33 = v10;
  memset(v44, 0, sizeof(v44));
  LockHandle.LockQueue = 0LL;
  if ( v9 == 2 )
  {
    LODWORD(v36) = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_1C0224080;
    v11 = *(unsigned int ***)(a2 + 16);
    LODWORD(v39) = 3;
    v12 = 20;
    v13 = 48;
    v37 = (unsigned __int16 *)&unk_1C01E3D18;
    DWORD2(v39) = _byteswap_ulong(**v11);
    DWORD2(v38) = _byteswap_ulong(*a4);
    LODWORD(v38) = 3;
  }
  else
  {
    LOWORD(v36) = 54;
    v12 = 22;
    v13 = 50;
    *(_QWORD *)(SpinLock + 288) = &dword_1C02240A4;
    LODWORD(v39) = 11;
    v37 = (unsigned __int16 *)&unk_1C01E3D6A;
    *((_QWORD *)&v39 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v38) = 11;
    *((_QWORD *)&v38 + 1) = a4;
  }
  v14 = *(_DWORD *)(SpinLock + 52);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 48) & 0x1000000) == 0) )
  {
    v25 = *(_QWORD *)(SpinLock + 448);
    if ( !v25 )
    {
      LODWORD(v44[0]) = 4097;
      v20 = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", -1073741790);
      goto LABEL_21;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v25);
    v27 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v28 = (KSPIN_LOCK *)v27;
    if ( v27 )
    {
      v29 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v27 + 448));
      if ( v29 )
      {
        memset(&v42, 0, sizeof(v42));
        AleAcquireEndpointLockEx(v28, &v42, (__int64)"WfpAleAuthorizeConnectComplete");
        *(_QWORD *)(v29 + 520) = *(_QWORD *)(SpinLock + 96);
        v30 = *(_KEVENT **)(v29 + 536);
        if ( v30 )
        {
          KeSetEvent(v30, 0, 0);
        }
        AleReleaseEndpointLock((__int64)v28, &v42);
      }
      KfdAleReleaseFlowHandleForFlow((__int64)v28);
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
    {
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
    }
  }
  IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v36);
  v17 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v12) )
  {
    v21 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
    *(_DWORD *)(SpinLock + 44) = a6;
    if ( !v21 || (v31 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v31, !v31) )
    {
      *(_WORD *)(SpinLock + 416) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 408);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
         || (v32 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v32, !v32) )
  {
    *(_WORD *)(SpinLock + 416) = v13;
    KfdGetLayerCacheEpoch(v13, SpinLock + 408);
    v18 = v40;
    v19 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            (unsigned __int16)v36,
            v37,
            6,
            v35,
            a2,
            &v39,
            a3,
            v33,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v41,
            &v38,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v17,
            v40,
            (__int64)v44);
    v20 = v19;
    if ( !v19 )
    {
      v21 = gAleDebugEnabled == 0;
      *(_DWORD *)(SpinLock + 44) = a6;
      v22 = 0LL;
      v36 = 0LL;
      if ( !v21 )
      {
        v22 = WfpPoolAllocNonPaged(0x1FuLL, 'LelA', &v36);
        if ( !v22 )
        {
          WfpStringCchCopyA((__int64)"WfpAleAuthorizeConnectComplete", 0x1FuLL, v36);
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *(_DWORD *)(SpinLock + 8) )
      {
        ;
      }
      v21 = gAleDebugEnabled == 1;
      *(_QWORD *)(SpinLock + 16) = KeGetCurrentThread();
      if ( v21 && !v22 )
      {
        *(_QWORD *)(SpinLock + 24) = v36;
      }
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v18 )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      }
      v21 = gAleDebugEnabled == 1;
      v23 = 0LL;
      *(_QWORD *)(SpinLock + 16) = 0LL;
      v37 = 0LL;
      if ( v21 )
      {
        v23 = *(unsigned __int16 **)(SpinLock + 24);
        v37 = v23;
        *(_QWORD *)(SpinLock + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v23 )
      {
        WfpPoolFree((void **)&v37);
      }
      _InterlockedAdd(*(volatile signed __int32 **)(SpinLock + 288), 1u);
    }
  }
LABEL_21:
  if ( v20 < 0 )
  {
    WfpReportStatus(v20, "WfpAleAuthorizeConnectComplete", 4288LL);
  }
  return (unsigned int)v20;
}
