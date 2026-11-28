/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0083C4C
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C01293C0 (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00B33B4 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0154EC0 (AleFindOriginalRedirectRecordInList.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  __int16 v9; // ax
  char v10; // cl
  unsigned __int16 v11; // r12
  __int64 v12; // rdx
  unsigned int **v13; // rax
  unsigned __int16 v14; // r15
  int v15; // eax
  __int64 v16; // rcx
  int IsLayerEmpty; // eax
  char v18; // r14
  _BYTE *v19; // r15
  __int64 v20; // rax
  unsigned int v21; // esi
  bool v22; // zf
  __int64 v23; // rbx
  unsigned __int16 *v24; // rbx
  KSPIN_LOCK v26; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  KSPIN_LOCK *v31; // rsi
  __int64 v32; // r14
  struct _KEVENT *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  char v36; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v37; // [rsp+B4h] [rbp-7Ch]
  __int16 v38; // [rsp+B6h] [rbp-7Ah]
  KSPIN_LOCK v39; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int16 *v40; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-58h] BYREF
  _BYTE *v43; // [rsp+E8h] [rbp-48h]
  unsigned int *v44; // [rsp+F0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+F8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v47[2]; // [rsp+128h] [rbp-8h] BYREF
  int v48; // [rsp+148h] [rbp+18h]

  DWORD1(v42) = 0;
  DWORD1(v41) = 0;
  *a7 = 0;
  v43 = a7;
  v9 = *(_WORD *)(SpinLock + 60);
  v48 = 0;
  v10 = *(_BYTE *)(a2 + 24);
  v44 = a4;
  v37 = a3;
  v38 = v9;
  v36 = v10;
  memset(v47, 0, sizeof(v47));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v9 == 2 )
  {
    v11 = 20;
    LODWORD(v39) = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_1C0219D60;
    v12 = (__int64)&unk_1C01D8EE8;
    v13 = *(unsigned int ***)(a2 + 16);
    a3 = 3LL;
    v40 = (unsigned __int16 *)&unk_1C01D8EE8;
    LODWORD(v42) = 3;
    v14 = 48;
    DWORD2(v42) = _byteswap_ulong(**v13);
    DWORD2(v41) = _byteswap_ulong(*a4);
    LODWORD(v41) = 3;
  }
  else
  {
    LOWORD(v39) = 54;
    v11 = 22;
    v14 = 50;
    *(_QWORD *)(SpinLock + 288) = &dword_1C0219D84;
    v12 = 11LL;
    LODWORD(v42) = 11;
    v40 = (unsigned __int16 *)&unk_1C01D8F3A;
    *((_QWORD *)&v42 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v41) = 11;
    *((_QWORD *)&v41 + 1) = a4;
  }
  v15 = *(_DWORD *)(SpinLock + 52);
  if ( (v15 & 0x10000) != 0 && ((v15 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 48) & 0x1000000) == 0) )
  {
    v26 = *(_QWORD *)(SpinLock + 448);
    if ( !v26 )
    {
      LODWORD(v47[0]) = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleAuthorizeConnectComplete", -1073741790);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v26, v12, a3);
    v28 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v31 = (KSPIN_LOCK *)v28;
    if ( v28 )
    {
      v32 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v28 + 448), v29, v30);
      if ( v32 )
      {
        memset(&v45, 0, sizeof(v45));
        AleAcquireEndpointLockEx(v31, &v45, (__int64)"WfpAleAuthorizeConnectComplete");
        *(_QWORD *)(v32 + 520) = *(_QWORD *)(SpinLock + 96);
        v33 = *(struct _KEVENT **)(v32 + 536);
        if ( v33 )
          KeSetEvent(v33, 0, 0);
        AleReleaseEndpointLock(v31, &v45);
      }
      KfdAleReleaseFlowHandleForFlow(v31);
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty((unsigned __int16)v39);
  v18 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v11) )
  {
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
      || (v35 = InitializeEndpointContextFromParentContext((char *)SpinLock), v21 = v35, !v35) )
    {
      *(_WORD *)(SpinLock + 416) = v14;
      KfdGetLayerCacheEpoch(v14, SpinLock + 408);
      v19 = v43;
      v20 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v39,
              v40,
              6,
              v38,
              a2,
              &v42,
              v37,
              v36,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v44,
              &v41,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v18,
              v43,
              (__int64)v47);
      v21 = v20;
      if ( !v20 )
      {
        v22 = gAleDebugEnabled == 0;
        *(_DWORD *)(SpinLock + 44) = a6;
        v23 = 0LL;
        v39 = 0LL;
        if ( !v22 )
        {
          v23 = WfpPoolAllocNonPaged(31LL, 0x4C656C41u, (__int64 *)&v39);
          if ( !v23 )
            WfpStringCchCopyA("WfpAleAuthorizeConnectComplete", 31LL, v39);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        v22 = gAleDebugEnabled == 1;
        *(_QWORD *)(SpinLock + 16) = KeGetCurrentThread();
        if ( v22 && !v23 )
          *(_QWORD *)(SpinLock + 24) = v39;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
        if ( *v19 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
        v22 = gAleDebugEnabled == 1;
        v24 = 0LL;
        *(_QWORD *)(SpinLock + 16) = 0LL;
        v40 = 0LL;
        if ( v22 )
        {
          v24 = *(unsigned __int16 **)(SpinLock + 24);
          v40 = v24;
          *(_QWORD *)(SpinLock + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 )
        {
          if ( v24 )
            WfpPoolFree((void **)&v40);
        }
        _InterlockedAdd(*(volatile signed __int32 **)(SpinLock + 288), 1u);
      }
    }
    return v21;
  }
  v22 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 44) = a6;
  if ( v22 )
  {
    v34 = InitializeEndpointContextFromParentContext((char *)SpinLock);
    v21 = v34;
    if ( v34 )
      return v21;
  }
  *(_WORD *)(SpinLock + 416) = v14;
  KfdGetLayerCacheEpoch(v14, SpinLock + 408);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
  return 0LL;
}
