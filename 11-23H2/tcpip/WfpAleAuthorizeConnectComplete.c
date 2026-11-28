/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0026658
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C013DCE0 (InetInspectConnectComplete.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00BDD38 (WfpTlShimInspectTcpConfirmReachability.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0164968 (AleFindOriginalRedirectRecordInList.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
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
  KSPIN_LOCK v23; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  KSPIN_LOCK *v27; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  struct _KEVENT *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  __int16 v34; // [rsp+B6h] [rbp-7Ah]
  KSPIN_LOCK v35; // [rsp+B8h] [rbp-78h] BYREF
  void *v36; // [rsp+C0h] [rbp-70h] BYREF
  _DWORD v37[2]; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v38; // [rsp+D0h] [rbp-60h]
  _DWORD v39[2]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-50h]
  _BYTE *v41; // [rsp+E8h] [rbp-48h]
  unsigned int *v42; // [rsp+F0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+F8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v45[2]; // [rsp+128h] [rbp-8h] BYREF
  int v46; // [rsp+148h] [rbp+18h]

  v41 = a7;
  v46 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *a7 = 0;
  v9 = *((_WORD *)SpinLock + 30);
  v10 = *(_BYTE *)(a2 + 24);
  v42 = a4;
  v39[1] = 0;
  v37[1] = 0;
  v34 = v9;
  v32 = v10;
  memset(v45, 0, sizeof(v45));
  LockHandle.LockQueue = 0LL;
  if ( v9 == 2 )
  {
    LODWORD(v35) = 52;
    SpinLock[36] = (KSPIN_LOCK)&dword_1C0224080;
    v11 = *(unsigned int ***)(a2 + 16);
    v39[0] = 3;
    v12 = 20;
    v13 = 48;
    v36 = &unk_1C01E3D18;
    LODWORD(v40) = _byteswap_ulong(**v11);
    LODWORD(v38) = _byteswap_ulong(*a4);
    v37[0] = 3;
  }
  else
  {
    LOWORD(v35) = 54;
    v12 = 22;
    v13 = 50;
    SpinLock[36] = (KSPIN_LOCK)&dword_1C02240A4;
    v39[0] = 11;
    v36 = &unk_1C01E3D6A;
    v40 = **(_QWORD **)(a2 + 16);
    v37[0] = 11;
    v38 = a4;
  }
  v14 = *((_DWORD *)SpinLock + 13);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (SpinLock[6] & 0x1000000) == 0) )
  {
    if ( !SpinLock[56] )
    {
      LODWORD(v45[0]) = 4097;
      v20 = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
      goto LABEL_21;
    }
    v25 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v26 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v25 + 504));
    v27 = (KSPIN_LOCK *)v26;
    if ( v26 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v26 + 448));
      if ( OriginalRedirectRecordInList )
      {
        memset(&v43, 0, sizeof(v43));
        AleAcquireEndpointLockEx(v27, &v43);
        *(_QWORD *)(OriginalRedirectRecordInList + 520) = SpinLock[12];
        v29 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 536);
        if ( v29 )
          KeSetEvent(v29, 0, 0);
        AleReleaseEndpointLock(v27, &v43);
      }
      KfdAleReleaseFlowHandleForFlow(v27);
    }
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(SpinLock[44] + 24);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*((_DWORD *)SpinLock + 13) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v35);
  v17 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v12) )
  {
    v21 = (SpinLock[6] & 0x200) == 0;
    *((_DWORD *)SpinLock + 11) = a6;
    if ( !v21 || (v30 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v30, !v30) )
    {
      *((_WORD *)SpinLock + 208) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 51);
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x20u);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock[36]);
      return 0LL;
    }
  }
  else if ( (SpinLock[6] & 0x200) != 0 || (v31 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v31, !v31) )
  {
    *((_WORD *)SpinLock + 208) = v13;
    KfdGetLayerCacheEpoch(v13, SpinLock + 51);
    v18 = v41;
    v19 = WfpAlepFlowEstablishedNotification(
            (_DWORD)SpinLock,
            (unsigned __int16)v35,
            (_DWORD)v36,
            6,
            v34,
            a2,
            (__int64)v39,
            a3,
            v32,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v42,
            (__int64)v37,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v17,
            (__int64)v41,
            (__int64)v45);
    v20 = v19;
    if ( !v19 )
    {
      v21 = gAleDebugEnabled == 0;
      *((_DWORD *)SpinLock + 11) = a6;
      v22 = 0LL;
      v35 = 0LL;
      if ( !v21 )
      {
        v22 = WfpPoolAllocNonPaged(31LL, 1281715265LL, &v35);
        if ( !v22 )
          WfpStringCchCopyA("WfpAleAuthorizeConnectComplete", 31LL, v35);
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v21 = gAleDebugEnabled == 1;
      SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v21 && !v22 )
        SpinLock[3] = v35;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x20u);
      if ( *v18 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x100u);
      v21 = gAleDebugEnabled == 1;
      v23 = 0LL;
      SpinLock[2] = 0LL;
      v36 = 0LL;
      if ( v21 )
      {
        v23 = SpinLock[3];
        v36 = (void *)v23;
        SpinLock[3] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v23 )
        WfpPoolFree(&v36);
      _InterlockedAdd((volatile signed __int32 *)SpinLock[36], 1u);
    }
  }
LABEL_21:
  if ( v20 < 0 )
    WfpReportStatus((unsigned int)v20, "WfpAleAuthorizeConnectComplete", 4288LL);
  return (unsigned int)v20;
}
