/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00CDCAA (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimLookupLayerCache @ 0x1C00CE216 (TlShimLookupLayerCache.c)
 *     TlShimMarshalInTransportFields @ 0x1C00CE2A8 (TlShimMarshalInTransportFields.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE582 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C00CE5DE (TlShimSetInTransportMetadata.c)
 *     AleIsReauthNeeded @ 0x1C00CF1E6 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C00CF408 (WfpAleCanPermitTcpDatagramGroup.c)
 *     TlShimCacheMatchedFilterList @ 0x1C014D2F8 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015138C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0151440 (MarshalOutTransportLayerAuditV2.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        __int64 a10)
{
  int v11; // r15d
  unsigned __int64 v12; // rdi
  unsigned __int16 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // eax
  __int64 v20; // rcx
  unsigned int ProfileIdFromInterface; // eax
  int v22; // ecx
  unsigned int v23; // ebx
  __int64 v24; // r14
  PSLIST_ENTRY v25; // rbx
  int v26; // ecx
  int v27; // eax
  PSLIST_ENTRY v28; // r14
  int v29; // r8d
  int v30; // r15d
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rcx
  int v34; // ecx
  char v35; // al
  int v36; // ecx
  _DWORD **v37; // rax
  int v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  int v40; // [rsp+38h] [rbp-C8h]
  char v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+61h] [rbp-9Fh]
  _BYTE v43[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v44; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v45; // [rsp+68h] [rbp-98h]
  unsigned int v46; // [rsp+6Ch] [rbp-94h]
  int v47; // [rsp+70h] [rbp-90h] BYREF
  __int16 v48; // [rsp+74h] [rbp-8Ch] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+7Ch] [rbp-84h] BYREF
  int v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-60h] BYREF
  PSLIST_ENTRY v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v59[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v61[3]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v62[2]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v63; // [rsp+178h] [rbp+78h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  __int128 v65; // [rsp+190h] [rbp+90h] BYREF
  __int128 v66; // [rsp+1A0h] [rbp+A0h]
  int v67; // [rsp+1B0h] [rbp+B0h]

  v52 = a5;
  v11 = 0;
  HIWORD(v44) = a3;
  v45 = a4;
  LOWORD(v44) = a2;
  v47 = 0;
  v12 = (unsigned __int64)SpinLock & -(__int64)(SpinLock != 0LL);
  v50 = 0;
  v41 = 1;
  v57 = 0LL;
  v13 = 12;
  v56 = 0LL;
  v46 = 0;
  if ( a2 != 2 )
    v13 = 14;
  v51 = 0;
  v42 = 0;
  v54 = 0LL;
  LODWORD(v55) = 0;
  WORD2(v55) = 0;
  LODWORD(v64) = 0;
  v43[0] = 0;
  *(_OWORD *)P = 0LL;
  memset(v61, 0, sizeof(v61));
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  *(_OWORD *)v53 = 0LL;
  if ( a2 == 2 )
    v14 = 12LL;
  else
    v14 = 14LL;
  if ( (unsigned int)KfdIsLayerEmpty(v14) )
  {
    v16 = 1;
    v47 = 1;
    goto LABEL_7;
  }
  v20 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v20 + 48) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v20, v15, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v20 + 56);
  v46 = ProfileIdFromInterface;
  if ( !v12 )
    goto LABEL_59;
  v22 = *(_DWORD *)(((unsigned __int64)SpinLock & -(__int64)(SpinLock != 0LL)) + 0x30);
  if ( (v22 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext((char *)SpinLock);
    v11 = 256;
    goto LABEL_52;
  }
  if ( (v22 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext((char *)SpinLock);
  if ( a9 )
  {
    if ( *a9 )
    {
LABEL_52:
      v23 = v46;
      goto LABEL_53;
    }
    if ( a6 == v52 )
    {
      if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(SpinLock, v15, v52) )
      {
        *a9 = 1;
        goto LABEL_52;
      }
      v42 = 1;
      if ( *a9 )
        goto LABEL_52;
    }
  }
  v23 = v46;
  if ( (unsigned __int8)AleIsReauthNeeded(
                          SpinLock != 0LL ? (unsigned int)SpinLock : 0,
                          v46,
                          a6,
                          0,
                          (__int64)&v50,
                          (__int64)&v51,
                          (__int64)v43) )
  {
    v41 = 0;
    v11 = 256;
  }
  else
  {
    v41 = 1;
  }
LABEL_53:
  WfpAleCopySecurityRealmIdFromEndpoint((unsigned __int64)SpinLock & -(__int64)(SpinLock != 0LL), P);
  if ( *(_QWORD *)(((unsigned __int64)SpinLock & -(__int64)(SpinLock != 0LL)) + 0x158) )
  {
    v52 = TlShimLookupLayerCache((unsigned __int64)SpinLock & -(__int64)(SpinLock != 0LL), v13, v23);
    v24 = v52;
    if ( v52 )
    {
      KfdGetLayerCacheEpoch(v13, v12 + 376);
      if ( *(_DWORD *)(v12 + 376) == *(_DWORD *)(v24 + 44)
        && (unsigned __int8)TlShimDirectClassify(
                              v12,
                              (unsigned __int16)v44,
                              v24,
                              6,
                              SHIWORD(v44),
                              v45,
                              a6,
                              0LL,
                              a8,
                              v41 ^ 1u,
                              0,
                              (__int64)&v47) )
      {
        TlShimReleaseLayerCache(&v52);
        v16 = v47;
        goto LABEL_85;
      }
      TlShimPurgeLayerCache(v12, v24);
      TlShimReleaseLayerCache(&v52);
    }
  }
LABEL_59:
  if ( WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v57, (PSLIST_ENTRY *)&v56, 0LL, 0LL) )
  {
    v25 = (PSLIST_ENTRY)v57;
    v26 = v11 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
      v26 = v11;
    v27 = TlShimMarshalInTransportFields((unsigned __int16)v44, 6, HIWORD(v44), v45, a6, v46, v26, (__int64)P, v57);
    v28 = (PSLIST_ENTRY)v56;
    LOBYTE(v29) = a7;
    HIDWORD(v54) = v27;
    LOWORD(v54) = v13;
    v55 = v25;
    TlShimSetInTransportMetadata(v12, a6, v29, a8, v41, (__int64)v61, v56);
    v53[1] = (__int64)v53;
    v53[0] = (__int64)v53;
    if ( v12 )
      v28[32].Next = (_SLIST_ENTRY *)v53;
    v30 = KfdClassify(v13, &v54, v28, *(_QWORD *)(a6 + 8), 0LL, v62);
    if ( qword_1C02167E8 && (v48 = 0, v49 = 0, (unsigned int)qword_1C02167E8(*(_QWORD *)(a6 + 8), &v48, &v49)) )
    {
      *((_DWORD *)&v25[9].Next + 2) = v49;
      *((_WORD *)&v25[5].Next + 4) = v48;
      v28[32].Next = 0LL;
      v30 = KfdClassify(v13, &v54, v28, *(_QWORD *)(a6 + 8), 0LL, v62);
    }
    else if ( v12 )
    {
      if ( !*((_DWORD *)&v28[33].Next + 2)
        || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v12, (__int64)v53, v39) >= 0 )
      {
        goto LABEL_71;
      }
LABEL_70:
      KfdReleaseCachedFilters(v53);
LABEL_71:
      if ( v30 )
      {
        v64 = 0LL;
        v31 = 4097;
        *(_OWORD *)v62 = 0LL;
        LODWORD(v62[0]) = 4097;
        v63 = 0LL;
      }
      else
      {
        v31 = v62[0];
      }
      if ( v31 == 4097 )
      {
        if ( (BYTE12(v63) & 1) == 0 )
        {
          v28[32].Next = 0LL;
          v32 = *(_QWORD *)(a6 + 8);
          v16 = 0;
          v47 = 0;
          WfpShimIndicateDiscardGeneral(v13, (unsigned __int16 *)&v54, (__int64)v28, v32, 0, (__int64)v62);
LABEL_84:
          WfpShimReturnStorageForClassifyValues(&v57, &v56, 0LL, 0LL);
LABEL_85:
          if ( !v16 )
          {
            v33 = *(_QWORD *)(a6 + 8);
            if ( (*(_DWORD *)(v33 + 136) & 0x400000) == 0 )
              goto LABEL_11;
            LOWORD(v39) = v45;
            LOWORD(v38) = HIWORD(v44);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C0216810)(
              (unsigned __int16)v44,
              *(_QWORD *)(a6 + 32),
              *(_QWORD *)(a6 + 24),
              6LL,
              v38,
              v39,
              v33,
              a8);
          }
          if ( v16 == 1 )
          {
LABEL_7:
            if ( !qword_1C0216800
              || (LOBYTE(v40) = *(_BYTE *)(a6 + 16) & 1,
                  LOWORD(v39) = v45,
                  LOWORD(v38) = HIWORD(v44),
                  v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, unsigned __int64, int, _QWORD))qword_1C0216800)(
                          (_WORD)v44 != 2 ? 0x29 : 0,
                          *(_QWORD *)(a6 + 32),
                          *(_QWORD *)(a6 + 24),
                          6LL,
                          v38,
                          v39,
                          v12,
                          v40,
                          *(_QWORD *)(a6 + 8)),
                  v16 = v47,
                  v47 == 1) )
            {
              *(_BYTE *)a10 = v41;
              if ( !v41 )
              {
                v34 = v50;
                *(_DWORD *)(a10 + 8) = v46;
                *(_BYTE *)(a10 + 1) = v42;
                v35 = v43[0];
                *(_DWORD *)(a10 + 4) = v34;
                v36 = v51;
                *(_BYTE *)(a10 + 2) = v35;
                *(_DWORD *)(a10 + 12) = v36;
              }
            }
          }
LABEL_11:
          if ( v12 && (*(_DWORD *)(v12 + 48) & 0x100000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v12 + 48), 0x200000u);
            v16 = v47;
          }
          if ( v16 == 1 )
          {
            v67 = 0;
            *(_DWORD *)((char *)v59 + 2) = 0;
            v16 = 0;
            HIWORD(v59[0]) = 0;
            v65 = 0LL;
            v66 = 0LL;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
            {
              v16 = 1;
            }
            else
            {
              memset(v59, 0, sizeof(v59));
              v59[1] = *(_QWORD *)(a6 + 8);
              LODWORD(v59[5]) = v44;
              v59[3] = a6;
              WORD2(v59[5]) = v45;
              v59[2] = v12;
              LODWORD(v59[8]) = 1;
              LOWORD(v59[0]) = 78;
              LODWORD(v59[6]) = 6;
              if ( v12 )
              {
                if ( *(_DWORD *)(v12 + 40) == 6 && (*(_DWORD *)(v12 + 48) & 0x10) == 0
                  || (v12 = *(_QWORD *)(v12 + 496)) != 0 )
                {
                  v17 = 1;
                  if ( *(_DWORD *)(v12 + 680) == 1 )
                    v17 = 3;
                  LODWORD(v59[8]) = v17;
                }
              }
              v18 = KfdClassify2(v59, &v65);
              if ( !v18 )
              {
                if ( (_DWORD)v65 == 4097 )
                  v16 = 2 * (BYTE12(v66) & 1);
                else
                  v16 = 1;
              }
              memset(&LockHandle, 0, sizeof(LockHandle));
              if ( v18 < 0 || (_DWORD)v65 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
                memset(&dword_1C0216348, 0, 0x340uLL);
                qword_1C0216450 = LOWORD(v59[0]);
                dword_1C0216348 = 1;
                qword_1C0216460 = v66 & 0xFFFFFFFFFFFFLL;
                word_1C02164A0 = 16;
                dword_1C0216468 = 5152;
                byte_1C0216608 = 1;
                if ( LOWORD(v59[0]) == 78 )
                {
                  MarshalInTransportLayerAuditV2(v59, &dword_1C0216348);
                }
                else if ( LOWORD(v59[0]) == 79 )
                {
                  MarshalOutTransportLayerAuditV2(v59, &dword_1C0216348);
                }
                KfdAuditEvent(&dword_1C0216348);
                KfdDiagnoseEvent(&dword_1C0216348);
                if ( gWfpPerProContext )
                {
                  v37 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  if ( **v37 == 4 )
                    **v37 = 0;
                }
                KeReleaseInStackQueuedSpinLock(&LockHandle);
              }
            }
          }
          goto LABEL_27;
        }
        v16 = 2;
      }
      else
      {
        v16 = 1;
      }
      v47 = v16;
      goto LABEL_84;
    }
    if ( !*((_DWORD *)&v28[33].Next + 2) )
      goto LABEL_71;
    goto LABEL_70;
  }
  v16 = 0;
LABEL_27:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  return v16;
}
