/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C000FE40
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00B33B4 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  _BYTE *v8; // rsi
  unsigned int *v10; // r14
  bool v11; // zf
  __int16 v12; // dx
  __int64 v13; // rcx
  unsigned __int16 v14; // r12
  int v15; // eax
  char v16; // r15
  unsigned int **v17; // rax
  void *v18; // rdx
  __int64 v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rbx
  int IsLayerEmpty; // eax
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  _BYTE *v29; // rax
  char v30; // [rsp+B0h] [rbp-80h]
  __int16 v32; // [rsp+B6h] [rbp-7Ah]
  KSPIN_LOCK v33; // [rsp+B8h] [rbp-78h] BYREF
  _BYTE *v34; // [rsp+C0h] [rbp-70h] BYREF
  _DWORD v35[2]; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v36; // [rsp+D0h] [rbp-60h]
  _DWORD v37[2]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-50h]
  unsigned int *v39; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-40h] BYREF
  _OWORD v41[2]; // [rsp+108h] [rbp-28h] BYREF
  __int64 v42; // [rsp+128h] [rbp-8h]

  v8 = 0LL;
  v34 = a7;
  v10 = a4;
  v39 = a4;
  *a7 = 0;
  v11 = *((_DWORD *)SpinLock + 10) == 6;
  v12 = *((_WORD *)SpinLock + 30);
  v32 = v12;
  v30 = *(_BYTE *)(a2 + 24);
  v37[1] = 0;
  v35[1] = 0;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v11 && (SpinLock[6] & 0x10) == 0 )
  {
    v13 = *(_QWORD *)(SpinLock[44] + 24);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 36));
    if ( (*((_DWORD *)SpinLock + 13) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v12 != 2 )
  {
    v14 = 54;
    SpinLock[36] = (KSPIN_LOCK)&dword_1C0219D80;
    IsLayerEmpty = KfdIsLayerEmpty(54LL);
    v16 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(22LL) )
    {
      v11 = (SpinLock[6] & 0x200) == 0;
      *((_DWORD *)SpinLock + 11) = a6;
      if ( !v11 || (v27 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v27, !v27) )
      {
        v26 = 46LL;
        goto LABEL_28;
      }
      return v20;
    }
    v24 = *(__int64 **)(a2 + 16);
    v18 = &unk_1C01D8F3A;
    v37[0] = 11;
    v38 = *v24;
    v35[0] = 11;
    v36 = v10;
LABEL_8:
    v11 = (SpinLock[6] & 0x200) == 0;
    v33 = (KSPIN_LOCK)v18;
    if ( !v11 )
      goto LABEL_9;
    v28 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v28;
    if ( !v28 )
    {
      LODWORD(v18) = v33;
      v10 = v39;
LABEL_9:
      v19 = WfpAlepFlowEstablishedNotification(
              (_DWORD)SpinLock,
              v14,
              (_DWORD)v18,
              6,
              v32,
              a2,
              (__int64)v37,
              a3,
              v30,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v10,
              (__int64)v35,
              a5,
              1,
              0LL,
              0LL,
              1,
              a6,
              0LL,
              v16,
              (__int64)v34,
              (__int64)v41);
      v20 = v19;
      if ( !v19 )
      {
        v11 = gAleDebugEnabled == 0;
        *((_DWORD *)SpinLock + 11) = a6;
        v21 = 0LL;
        v33 = 0LL;
        if ( !v11 )
        {
          v21 = WfpPoolAllocNonPaged(30LL, 1281715265LL, &v33);
          if ( !v21 )
            WfpStringCchCopyA("WfpAleAuthorizeAcceptComplete", 30LL, v33);
        }
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        v11 = gAleDebugEnabled == 1;
        SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
        if ( v11 && !v21 )
          SpinLock[3] = v33;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x20u);
        if ( *v34 )
          _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x100u);
        v11 = gAleDebugEnabled == 1;
        SpinLock[2] = 0LL;
        v34 = 0LL;
        if ( v11 )
        {
          v29 = (_BYTE *)SpinLock[3];
          SpinLock[3] = 0LL;
          v8 = v29;
          v34 = v29;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 )
        {
          if ( v8 )
            WfpPoolFree(&v34);
        }
        _InterlockedIncrement((volatile signed __int32 *)SpinLock[36]);
      }
    }
    return v20;
  }
  v14 = 52;
  SpinLock[36] = (KSPIN_LOCK)&dword_1C0219D5C;
  v15 = KfdIsLayerEmpty(52LL);
  v16 = v15;
  if ( !v15 || !(unsigned int)KfdIsLayerEmpty(20LL) )
  {
    v17 = *(unsigned int ***)(a2 + 16);
    v18 = &unk_1C01D8EE8;
    v37[0] = 3;
    LODWORD(v38) = _byteswap_ulong(**v17);
    LODWORD(v36) = _byteswap_ulong(*v10);
    v35[0] = 3;
    goto LABEL_8;
  }
  v11 = (SpinLock[6] & 0x200) == 0;
  *((_DWORD *)SpinLock + 11) = a6;
  if ( v11 )
  {
    v25 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v25;
    if ( v25 )
      return v20;
  }
  v26 = 44LL;
LABEL_28:
  *((_WORD *)SpinLock + 208) = v26;
  KfdGetLayerCacheEpoch(v26, SpinLock + 51);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x20u);
  _InterlockedIncrement((volatile signed __int32 *)SpinLock[36]);
  return 0LL;
}
