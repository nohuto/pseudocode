/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C00A5348
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027010 (WfpAlepFlowEstablishedNotification.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00BD408 (WfpTlShimInspectTcpConfirmReachability.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        KSPIN_LOCK a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  bool v10; // zf
  __int16 v11; // dx
  __int64 v12; // rcx
  __int16 v13; // r12
  int IsLayerEmpty; // eax
  char v15; // r14
  unsigned int **v16; // rax
  unsigned __int16 *v17; // r15
  int v18; // edx
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rbx
  _BYTE *v22; // rbx
  int v24; // eax
  _QWORD *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // [rsp+B0h] [rbp-80h]
  __int16 v32; // [rsp+B6h] [rbp-7Ah]
  KSPIN_LOCK v33; // [rsp+B8h] [rbp-78h] BYREF
  _BYTE *v34; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v36; // [rsp+D8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _OWORD v38[2]; // [rsp+100h] [rbp-30h] BYREF
  __int64 v39; // [rsp+120h] [rbp-10h]

  v34 = a7;
  v9 = (unsigned int *)a4;
  v33 = a4;
  *a7 = 0;
  v10 = *(_DWORD *)(SpinLock + 40) == 6;
  v11 = *(_WORD *)(SpinLock + 60);
  v32 = v11;
  v30 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)&v36 = 0LL;
  DWORD2(v36) = 0;
  *(_QWORD *)&v35 = 0LL;
  DWORD2(v35) = 0;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v11 == 2 )
  {
    v13 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_1C022307C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v15 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      v10 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
      *(_DWORD *)(SpinLock + 44) = a6;
      if ( !v10 || (v26 = InitializeEndpointContextFromParentContext((char *)SpinLock), v20 = v26, !v26) )
      {
        v27 = 44LL;
LABEL_30:
        *(_WORD *)(SpinLock + 416) = v27;
        KfdGetLayerCacheEpoch(v27, SpinLock + 408);
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
        return 0LL;
      }
      goto LABEL_20;
    }
    v16 = *(unsigned int ***)(a2 + 16);
    v17 = (unsigned __int16 *)&unk_1C01E2D08;
    v18 = 3;
    LODWORD(v36) = 3;
    DWORD2(v36) = _byteswap_ulong(**v16);
    DWORD2(v35) = _byteswap_ulong(*v9);
LABEL_8:
    v10 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
    LODWORD(v35) = v18;
    if ( v10 )
    {
      v29 = InitializeEndpointContextFromParentContext((char *)SpinLock);
      v20 = v29;
      if ( v29 )
        goto LABEL_20;
      v9 = (unsigned int *)v33;
    }
    v19 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v13,
            v17,
            6,
            v32,
            a2,
            &v36,
            a3,
            v30,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v9,
            &v35,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v15,
            v34,
            (__int64)v38);
    v20 = v19;
    if ( !v19 )
    {
      v10 = gAleDebugEnabled == 0;
      *(_DWORD *)(SpinLock + 44) = a6;
      v21 = 0LL;
      v33 = 0LL;
      if ( !v10 )
      {
        v21 = WfpPoolAllocNonPaged(30LL, 0x4C656C41u, (__int64 *)&v33);
        if ( !v21 )
          WfpStringCchCopyA("WfpAleAuthorizeAcceptComplete", 30LL, v33);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      v10 = gAleDebugEnabled == 1;
      *(_QWORD *)(SpinLock + 16) = KeGetCurrentThread();
      if ( v10 && !v21 )
        *(_QWORD *)(SpinLock + 24) = v33;
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v34 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      v10 = gAleDebugEnabled == 1;
      v22 = 0LL;
      *(_QWORD *)(SpinLock + 16) = 0LL;
      v34 = 0LL;
      if ( v10 )
      {
        v22 = *(_BYTE **)(SpinLock + 24);
        v34 = v22;
        *(_QWORD *)(SpinLock + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v22 )
        WfpPoolFree((void **)&v34);
      _InterlockedAdd(*(volatile signed __int32 **)(SpinLock + 288), 1u);
    }
    goto LABEL_20;
  }
  v13 = 54;
  *(_QWORD *)(SpinLock + 288) = &dword_1C02230A0;
  v24 = KfdIsLayerEmpty(54LL);
  v15 = v24;
  if ( !v24 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v25 = *(_QWORD **)(a2 + 16);
    v17 = (unsigned __int16 *)&unk_1C01E2D5A;
    v18 = 11;
    LODWORD(v36) = 11;
    *((_QWORD *)&v36 + 1) = *v25;
    *((_QWORD *)&v35 + 1) = v9;
    goto LABEL_8;
  }
  v10 = (*(_DWORD *)(SpinLock + 48) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 44) = a6;
  if ( !v10 || (v28 = InitializeEndpointContextFromParentContext((char *)SpinLock), v20 = v28, !v28) )
  {
    v27 = 46LL;
    goto LABEL_30;
  }
LABEL_20:
  if ( v20 < 0 )
    WfpReportStatus((unsigned int)v20, "WfpAleAuthorizeAcceptComplete", 4480LL);
  return (unsigned int)v20;
}
