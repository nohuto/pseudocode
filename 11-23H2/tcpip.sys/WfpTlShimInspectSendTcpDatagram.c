/*
 * XREFs of WfpTlShimInspectSendTcpDatagram
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     TlShimCacheMatchedFilterList
 *     TlShimDirectClassify
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimMarshalOutTransportFields
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     TlShimSetOutTransportMetadata
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpBufferCopy
 *     WfpGetProfileIdFromInterface
 *     WfpNamedPoolFree
 *     WfpPoolFree
 *     WfpReportError
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimIndicateDiscardGeneral
 *     WfpShimReturnStorageForClassifyValues
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 *a5,
        int a6,
        unsigned int *a7)
{
  __int64 v8; // rcx
  __int16 v9; // r12
  unsigned __int16 v10; // r13
  unsigned __int16 v11; // r14
  unsigned int v12; // esi
  int v13; // eax
  unsigned int ProfileIdFromInterface; // r12d
  KIRQL v15; // bl
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r14
  int v19; // ebx
  int v20; // eax
  int v21; // eax
  int v23; // ebx
  __int64 v24; // r14
  unsigned __int16 v25; // r15
  _DWORD *v26; // rbx
  int v27; // eax
  void *v28; // r14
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
  __int64 v46; // [rsp+48h] [rbp-B8h]
  KIRQL v49; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v50[3]; // [rsp+65h] [rbp-9Bh] BYREF
  int v51; // [rsp+68h] [rbp-98h] BYREF
  int v52; // [rsp+6Ch] [rbp-94h] BYREF
  __int16 v53; // [rsp+70h] [rbp-90h]
  int v54; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v55[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v57; // [rsp+90h] [rbp-70h]
  void *v58; // [rsp+98h] [rbp-68h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v63; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v65[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v66; // [rsp+108h] [rbp+8h]
  __int128 v67; // [rsp+118h] [rbp+18h]
  __int64 v68[2]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v69; // [rsp+138h] [rbp+38h]
  __int64 v70; // [rsp+148h] [rbp+48h]

  v8 = 16LL;
  v53 = a4;
  v9 = a2;
  v10 = 16;
  v11 = a3;
  *(_OWORD *)P = 0LL;
  if ( a2 != 2 )
  {
    v10 = 18;
  }
  v12 = 3;
  v56 = 0LL;
  LODWORD(v57) = 0;
  WORD2(v57) = 0;
  v13 = *(_DWORD *)(a1 + 52) >> 17;
  LOBYTE(v13) = (*(_DWORD *)(a1 + 52) & 0x20000) != 0;
  v59 = 0LL;
  v52 = v13;
  v58 = 0LL;
  v49 = 0;
  v50[0] = 0;
  LODWORD(v70) = 0;
  v51 = 0;
  *(_OWORD *)v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  *(_OWORD *)v68 = 0LL;
  v69 = 0LL;
  *(_OWORD *)v55 = 0LL;
  if ( a2 != 2 )
  {
    v8 = 18LL;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(v8) )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x40000800) != 0 )
    {
      return 1LL;
    }
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
      {
        memset(&v63, 0, sizeof(v63));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v63, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
        v31 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264), 'RSpI', &P[1]);
        LODWORD(P[0]) = *(_DWORD *)(a1 + 264);
        v32 = v31;
        AleReleaseEndpointLock(a1, &v63);
        if ( v32 )
        {
          WfpNamedPoolFree('RSpI', &P[1]);
          P[1] = 0LL;
          LODWORD(P[0]) = 0;
          WfpReportError(v32, "WfpAleCopySecurityRealmIdFromEndpoint");
        }
      }
    }
    else
    {
      v33 = a5[4];
      if ( *(_DWORD *)(*(_QWORD *)(v33 + 48) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v9, 6, (__int64)a5) == 259 )
        {
          goto LABEL_32;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(a5[4], v34, *a5, a5[3], 0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v33 + 56);
      }
    }
    if ( !*(_QWORD *)(a1 + 344) )
    {
      goto LABEL_45;
    }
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
    v16 = *(_QWORD *)(a1 + 344);
    if ( !v16 )
    {
      goto LABEL_65;
    }
    v17 = *(_QWORD *)(a1 + 344);
    do
    {
      v18 = v17;
      if ( *(_WORD *)(v17 + 48) == v10 )
      {
        break;
      }
      v17 = *(_QWORD *)v17;
      v18 = 0LL;
    }
    while ( v17 != v16 );
    if ( !v18 )
    {
      goto LABEL_18;
    }
    if ( *(_DWORD *)(v18 + 40) == ProfileIdFromInterface )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 52));
    }
    else
    {
LABEL_65:
      v18 = 0LL;
    }
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    KeLowerIrql(v15);
    v62 = v18;
    if ( v18 )
    {
      KfdGetLayerCacheEpoch(v10, a1 + 360);
      if ( *(_DWORD *)(a1 + 360) == *(_DWORD *)(v18 + 44)
        && TlShimDirectClassify((_DWORD *)a1, a2, v18, 6, a3, v53, 0LL, (__int64)a5, a6, 0, v52, &v51) )
      {
        if ( v51 )
        {
          switch ( v51 )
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
        v61 = v18;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 52), 0xFFFFFFFF) == 1 )
        {
          KfdReleaseCachedFilters(v18 + 16);
          WfpPoolFree((void **)(v18 + 32));
          WfpPoolFree((void **)&v61);
        }
LABEL_26:
        v9 = a2;
        v11 = a3;
        goto LABEL_27;
      }
      TlShimPurgeLayerCache(a1, v18);
      TlShimReleaseLayerCache(&v62);
    }
    v11 = a3;
LABEL_45:
    if ( !WfpShimGetStorageForClassifyValues((void **)&v59, &v58, v50, &v49) )
    {
      goto LABEL_72;
    }
    v26 = (_DWORD *)v59;
    v27 = TlShimMarshalOutTransportFields(
            a2,
            6u,
            v11,
            v53,
            a5,
            ProfileIdFromInterface,
            *((_BYTE *)a5 + 44) != 0,
            (__int64)P,
            v59);
    v28 = v58;
    HIDWORD(v56) = v27;
    LOWORD(v56) = v10;
    v57 = v26;
    TlShimSetOutTransportMetadata(a2, a1, a5, a6, v52, v65, (int *)v58);
    v55[1] = (__int64)v55;
    v55[0] = (__int64)v55;
    *((_QWORD *)v28 + 64) = v55;
    v51 = KfdClassify(v10, (__int64)&v56, (__int64)v28, a5[6], 0LL, (__int64)v68);
    if ( qword_1C021FDB0 && (v29 = a5[6], LOWORD(v52) = 0, v54 = 0, (unsigned int)qword_1C021FDB0(a1, v29, &v52, &v54)) )
    {
      v26[42] = v54;
      *((_WORD *)v26 + 44) = __ROR2__(v52, 8);
      *((_QWORD *)v28 + 64) = 0LL;
      v51 = KfdClassify(v10, (__int64)&v56, (__int64)v28, a5[6], 0LL, (__int64)v68);
      if ( !*((_DWORD *)v28 + 134) )
      {
        goto LABEL_50;
      }
    }
    else if ( !*((_DWORD *)v28 + 134)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)a1,
                     v10,
                     *((_DWORD *)v28 + 132),
                     ProfileIdFromInterface,
                     (__int64)v55,
                     v45) >= 0 )
    {
LABEL_50:
      if ( v51 )
      {
        *(_OWORD *)v68 = 0LL;
        v70 = 0LL;
        v30 = 4097;
        LODWORD(v68[0]) = 4097;
        v69 = 0LL;
      }
      else
      {
        v30 = v68[0];
      }
      if ( v30 == 4097 )
      {
        if ( (BYTE12(v69) & 1) != 0 )
        {
          v19 = 3;
          v35 = 2;
        }
        else
        {
          v19 = 1;
          v35 = 0;
        }
        v51 = v35;
        if ( v19 == 1 )
        {
          *((_QWORD *)v28 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v10, (unsigned __int16 *)&v56, (__int64)v28, a5[6], 0, (__int64)v68);
        }
      }
      else
      {
        v51 = 1;
        v19 = 0;
      }
      WfpShimReturnStorageForClassifyValues((void **)&v59, (__int64)&v58, v50, &v49);
      goto LABEL_26;
    }
    KfdReleaseCachedFilters((__int64)v55);
    goto LABEL_50;
  }
  v51 = 1;
  v19 = 0;
LABEL_27:
  if ( !qword_1C021FDB8 )
  {
    v12 = v19;
    if ( !v19 )
    {
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  LOWORD(v45) = v53;
  LOWORD(v44) = v11;
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, int, _DWORD, __int64, int, __int64))qword_1C021FDB8)(
          v9 != 2 ? 0x29 : 0,
          *a5,
          a5[1],
          6LL,
          v44,
          v45,
          a5[6],
          v51,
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
    if ( *((_BYTE *)a5 + 44) )
    {
      v23 = 0;
      v24 = a5[6];
      if ( (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
      {
        v25 = 16;
        if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
        {
          goto LABEL_90;
        }
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL), 1u);
        LODWORD(v46) = 0;
        v37 = 16;
        if ( v9 != 2 )
        {
          v37 = 18;
        }
        v38 = FwppNetBufferListAssociateContext(
                1LL,
                v24,
                v37,
                *(_QWORD *)(a1 + 448),
                5LL,
                0LL,
                0LL,
                0LL,
                (__int64)&TlShimNblEventNotifyFn,
                v46);
        if ( !v38 || (v23 = v38) == 0 )
        {
LABEL_90:
          if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
            && ((*(_DWORD *)(a1 + 52) & 0x2000) == 0 || *(_DWORD *)(a1 + 40) == 17) )
          {
            inserted = *(_QWORD *)(a1 + 536);
            if ( !inserted )
            {
              inserted = WfpAleQueryOrInsertEndpointHandle(a1);
            }
            LODWORD(v46) = 0;
            v40 = 16LL;
            if ( v9 != 2 )
            {
              LOWORD(v40) = 18;
            }
            v41 = FwppNetBufferListAssociateContext(
                    1LL,
                    v24,
                    v40,
                    inserted,
                    4LL,
                    0LL,
                    0LL,
                    0LL,
                    (__int64)&TlShimNblEventNotifyFn,
                    v46);
            if ( v41 )
            {
              v23 = v41;
            }
          }
        }
        if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
        {
          LODWORD(v46) = 0;
          v42 = WfpAleQueryOrInsertEndpointHandle(a1);
          if ( v9 != 2 )
          {
            v25 = 18;
          }
          v43 = FwppNetBufferListAssociateContext(
                  1LL,
                  v24,
                  v25,
                  v42,
                  9LL,
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&TlShimNblEventNotifyFn,
                  v46);
          if ( v43 )
          {
            v23 = v43;
          }
        }
        if ( v23 )
        {
          v12 = 1;
        }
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
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  return v12;
}
