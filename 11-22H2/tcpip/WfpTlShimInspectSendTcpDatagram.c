/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056C1C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056CBC (WfpShimReturnStorageForClassifyValues.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005E978 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00AFAD8 (TlShimCacheMatchedFilterList.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00AFC28 (TlShimMarshalOutTransportFields.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00AFDA0 (TlShimSetOutTransportMetadata.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimPurgeLayerCache @ 0x1C00BC148 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00BC224 (TlShimReleaseLayerCache.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     WfpBufferCopy @ 0x1C017C180 (WfpBufferCopy.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6,
        int *a7)
{
  __int64 v8; // rcx
  unsigned __int16 v9; // r12
  unsigned __int16 v10; // r13
  unsigned __int16 v11; // r14
  unsigned int v12; // esi
  int v13; // eax
  int ProfileIdFromInterface; // r12d
  KIRQL v15; // bl
  __int64 *v16; // rcx
  __int64 *v17; // rax
  __int64 *v18; // r14
  int v19; // ebx
  int v20; // eax
  int v21; // eax
  int v23; // ebx
  __int64 v24; // r14
  unsigned __int16 v25; // r15
  _DWORD *v26; // rbx
  int v27; // eax
  _QWORD *v28; // r14
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  unsigned __int16 v37; // ax
  __int64 v38; // rax
  __int64 inserted; // rax
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // rax
  int v44; // [rsp+20h] [rbp-E0h]
  __int64 v45; // [rsp+28h] [rbp-D8h]
  KIRQL v48; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v49[3]; // [rsp+65h] [rbp-9Bh] BYREF
  int v50; // [rsp+68h] [rbp-98h] BYREF
  int v51; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v52; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v54[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v55; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v56; // [rsp+90h] [rbp-70h]
  void *v57; // [rsp+98h] [rbp-68h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-58h] BYREF
  void *v60; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v61; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v64[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v65; // [rsp+108h] [rbp+8h]
  __int128 v66; // [rsp+118h] [rbp+18h]
  __int64 v67[2]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v68; // [rsp+138h] [rbp+38h]
  __int64 v69; // [rsp+148h] [rbp+48h]

  v8 = 16LL;
  v52 = a4;
  v9 = a2;
  v10 = 16;
  v11 = a3;
  *(_OWORD *)P = 0LL;
  if ( a2 != 2 )
    v10 = 18;
  v12 = 3;
  v55 = 0LL;
  LODWORD(v56) = 0;
  WORD2(v56) = 0;
  v13 = *(_DWORD *)(a1 + 52) >> 17;
  LOBYTE(v13) = (*(_DWORD *)(a1 + 52) & 0x20000) != 0;
  v58 = 0LL;
  v51 = v13;
  v57 = 0LL;
  v48 = 0;
  v49[0] = 0;
  LODWORD(v69) = 0;
  v50 = 0;
  *(_OWORD *)v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  *(_OWORD *)v67 = 0LL;
  v68 = 0LL;
  *(_OWORD *)v54 = 0LL;
  if ( a2 != 2 )
    v8 = 18LL;
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x40000800) != 0 )
      return 1LL;
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
      {
        memset(&v62, 0, sizeof(v62));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v62, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
        v31 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264));
        LODWORD(P[0]) = *(_DWORD *)(a1 + 264);
        v32 = v31;
        AleReleaseEndpointLock(a1, &v62);
        if ( v32 )
        {
          WfpNamedPoolFree(0x52537049u, &P[1]);
          P[1] = 0LL;
          LODWORD(P[0]) = 0;
          WfpReportError(v32, "WfpAleCopySecurityRealmIdFromEndpoint");
        }
      }
    }
    else
    {
      v33 = *(_QWORD *)(a5 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v33 + 48) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v9, 6LL, a5) == 259 )
          goto LABEL_32;
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a5 + 32),
                                   v34,
                                   *(_QWORD *)a5,
                                   *(_QWORD *)(a5 + 24),
                                   0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v33 + 56);
      }
    }
    if ( !*(_QWORD *)(a1 + 344) )
      goto LABEL_45;
    v15 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedAdd((volatile signed __int32 *)(a1 + 8), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)a1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 8), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v16 = *(__int64 **)(a1 + 344);
    if ( !v16 )
      goto LABEL_65;
    v17 = *(__int64 **)(a1 + 344);
    do
    {
      v18 = v17;
      if ( *((_WORD *)v17 + 24) == v10 )
        break;
      v17 = (__int64 *)*v17;
      v18 = 0LL;
    }
    while ( v17 != v16 );
    if ( !v18 )
      goto LABEL_18;
    if ( *((_DWORD *)v18 + 10) == ProfileIdFromInterface )
      _InterlockedIncrement((volatile signed __int32 *)v18 + 13);
    else
LABEL_65:
      v18 = 0LL;
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    KeLowerIrql(v15);
    v61 = v18;
    if ( v18 )
    {
      KfdGetLayerCacheEpoch(v10, a1 + 360);
      if ( *(_DWORD *)(a1 + 360) == *((_DWORD *)v18 + 11)
        && (unsigned __int8)TlShimDirectClassify((PKSPIN_LOCK)a1, a3, v52, 0LL, a5, a6, 0, v51, (__int64)&v50) )
      {
        if ( v50 )
        {
          switch ( v50 )
          {
            case 1:
              v19 = 0;
              goto LABEL_24;
            case 2:
              v19 = 3;
              goto LABEL_24;
            case 3:
              v19 = 2;
              goto LABEL_24;
          }
        }
        v19 = 1;
LABEL_24:
        v60 = v18;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 13, 0xFFFFFFFF) == 1 )
        {
          KfdReleaseCachedFilters(v18 + 2);
          WfpPoolFree((void **)v18 + 4);
          WfpPoolFree(&v60);
        }
LABEL_26:
        v9 = a2;
        v11 = a3;
        goto LABEL_27;
      }
      TlShimPurgeLayerCache(a1, v18);
      TlShimReleaseLayerCache(&v61);
    }
    v11 = a3;
LABEL_45:
    if ( !WfpShimGetStorageForClassifyValues((void **)&v58, &v57, v49, &v48) )
      goto LABEL_72;
    v26 = (_DWORD *)v58;
    v27 = TlShimMarshalOutTransportFields(
            a2,
            6,
            v11,
            v52,
            a5,
            ProfileIdFromInterface,
            *(_BYTE *)(a5 + 44) != 0,
            (__int64)P,
            v58);
    v28 = v57;
    HIDWORD(v55) = v27;
    LOWORD(v55) = v10;
    v56 = v26;
    TlShimSetOutTransportMetadata(a2, a1, a5, a6, v51, (__int64)v64, v57);
    v54[1] = (__int64)v54;
    v54[0] = (__int64)v54;
    v28[64] = v54;
    v50 = KfdClassify(v10, &v55, v28, *(_QWORD *)(a5 + 48), 0LL, v67);
    if ( qword_1C021EDF0
      && (v29 = *(_QWORD *)(a5 + 48), LOWORD(v51) = 0, v53 = 0, (unsigned int)qword_1C021EDF0(a1, v29, &v51, &v53)) )
    {
      v26[42] = v53;
      *((_WORD *)v26 + 44) = __ROR2__(v51, 8);
      v28[64] = 0LL;
      v50 = KfdClassify(v10, &v55, v28, *(_QWORD *)(a5 + 48), 0LL, v67);
      if ( !*((_DWORD *)v28 + 134) )
        goto LABEL_50;
    }
    else if ( !*((_DWORD *)v28 + 134) || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a1, (__int64)v54, v45) >= 0 )
    {
LABEL_50:
      if ( v50 )
      {
        *(_OWORD *)v67 = 0LL;
        v69 = 0LL;
        v30 = 4097;
        LODWORD(v67[0]) = 4097;
        v68 = 0LL;
      }
      else
      {
        v30 = v67[0];
      }
      if ( v30 == 4097 )
      {
        if ( (BYTE12(v68) & 1) != 0 )
        {
          v19 = 3;
          v35 = 2;
        }
        else
        {
          v19 = 1;
          v35 = 0;
        }
        v50 = v35;
        if ( v19 == 1 )
        {
          v28[64] = 0LL;
          WfpShimIndicateDiscardGeneral(v10, (int)&v55, (int)v28, *(_QWORD *)(a5 + 48), 0, (__int64)v67);
        }
      }
      else
      {
        v50 = 1;
        v19 = 0;
      }
      WfpShimReturnStorageForClassifyValues((void **)&v58, (__int64)&v57, v49, &v48);
      goto LABEL_26;
    }
    KfdReleaseCachedFilters(v54);
    goto LABEL_50;
  }
  v50 = 1;
  v19 = 0;
LABEL_27:
  if ( !qword_1C021EDF8 )
  {
    v12 = v19;
    if ( !v19 )
      goto LABEL_31;
    goto LABEL_32;
  }
  LOWORD(v45) = v52;
  LOWORD(v44) = v11;
  v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C021EDF8)(
          v9 != 2 ? 0x29 : 0,
          *(_QWORD *)a5,
          *(_QWORD *)(a5 + 8),
          6LL,
          v44,
          v45,
          *(_QWORD *)(a5 + 48),
          v50,
          a1);
  if ( !v20 )
  {
LABEL_72:
    v12 = 1;
    goto LABEL_32;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v12 = 0;
LABEL_31:
    if ( *(_BYTE *)(a5 + 44) )
    {
      v23 = 0;
      v24 = *(_QWORD *)(a5 + 48);
      if ( (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
      {
        v25 = 16;
        if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
          goto LABEL_90;
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL), 1u);
        v37 = 16;
        if ( v9 != 2 )
          v37 = 18;
        v38 = FwppNetBufferListAssociateContext(
                1LL,
                v24,
                v37,
                *(_QWORD *)(a1 + 448),
                5LL,
                0LL,
                0LL,
                0LL,
                &TlShimNblEventNotifyFn,
                0);
        if ( !v38 || (v23 = v38) == 0 )
        {
LABEL_90:
          if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
            && ((*(_DWORD *)(a1 + 52) & 0x2000) == 0 || *(_DWORD *)(a1 + 40) == 17) )
          {
            inserted = *(_QWORD *)(a1 + 536);
            if ( !inserted )
              inserted = WfpAleQueryOrInsertEndpointHandle(a1);
            v40 = 16LL;
            if ( v9 != 2 )
              LOWORD(v40) = 18;
            v41 = FwppNetBufferListAssociateContext(
                    1LL,
                    v24,
                    v40,
                    inserted,
                    4LL,
                    0LL,
                    0LL,
                    0LL,
                    &TlShimNblEventNotifyFn,
                    0);
            if ( v41 )
              v23 = v41;
          }
        }
        if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
        {
          v42 = WfpAleQueryOrInsertEndpointHandle(a1);
          if ( v9 != 2 )
            v25 = 18;
          v43 = FwppNetBufferListAssociateContext(1LL, v24, v25, v42, 9LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
          if ( v43 )
            v23 = v43;
        }
        if ( v23 )
          v12 = 1;
      }
    }
    goto LABEL_32;
  }
  v36 = v21 - 1;
  if ( v36 )
  {
    if ( v36 == 1 )
    {
      v12 = 2;
      goto LABEL_32;
    }
    goto LABEL_72;
  }
LABEL_32:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v12;
}
