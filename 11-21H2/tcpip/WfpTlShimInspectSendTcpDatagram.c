/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00B294C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00CDCAA (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimLookupLayerCache @ 0x1C00CE216 (TlShimLookupLayerCache.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00CE40C (TlShimMarshalOutTransportFields.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE582 (TlShimReleaseLayerCache.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C00CE712 (WfpShimClassifyOutToIpFilterAction.c)
 *     TlShimCacheMatchedFilterList @ 0x1C014D2F8 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 *     TlShimSetOutTransportMetadata @ 0x1C014DDB0 (TlShimSetOutTransportMetadata.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        unsigned int *a7)
{
  __int16 v8; // r12
  int v9; // ebx
  unsigned __int16 v10; // r13
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  int v14; // ebx
  int v15; // r15d
  unsigned int ProfileIdFromInterface; // r12d
  __int64 v17; // rcx
  __int64 v18; // rdx
  volatile signed __int32 *v19; // r15
  __int64 v20; // rcx
  _SLIST_ENTRY *v21; // r15
  int v22; // eax
  _QWORD *v23; // r13
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r8
  int v27; // edx
  int v28; // r9d
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+28h] [rbp-D8h]
  KIRQL v36; // [rsp+60h] [rbp-A0h] BYREF
  char v37; // [rsp+61h] [rbp-9Fh] BYREF
  __int16 v38; // [rsp+62h] [rbp-9Eh]
  __int16 v39; // [rsp+64h] [rbp-9Ch]
  int v40; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v41; // [rsp+6Ch] [rbp-94h]
  int v42; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+74h] [rbp-8Ch]
  volatile signed __int32 *v44; // [rsp+78h] [rbp-88h] BYREF
  __int64 v45[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  _SLIST_ENTRY *v47; // [rsp+98h] [rbp-68h]
  void *v48; // [rsp+A0h] [rbp-60h] BYREF
  _SLIST_ENTRY *v49; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v51[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-30h]
  __int128 v53; // [rsp+E0h] [rbp-20h]
  __int64 v54[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+110h] [rbp+10h]

  v38 = a3;
  v8 = a3;
  v39 = a4;
  v41 = a2;
  v9 = 16;
  v10 = a2;
  v50 = 0LL;
  *(_OWORD *)v51 = 0LL;
  if ( a2 != 2 )
    LOWORD(v9) = 18;
  v46 = 0LL;
  LODWORD(v47) = 0;
  WORD2(v47) = 0;
  v11 = *(_DWORD *)(a1 + 52) >> 17;
  v12 = 3;
  LOBYTE(v11) = (*(_DWORD *)(a1 + 52) & 0x20000) != 0;
  v49 = 0LL;
  v42 = v11;
  v48 = 0LL;
  v36 = 0;
  v37 = 0;
  v40 = 0;
  v13 = 16LL;
  v43 = v9;
  LODWORD(v56) = 0;
  v52 = 0LL;
  v53 = 0LL;
  *(_OWORD *)v54 = 0LL;
  v55 = 0LL;
  *(_OWORD *)v45 = 0LL;
  if ( a2 != 2 )
    v13 = 18LL;
  if ( (unsigned int)KfdIsLayerEmpty(v13) )
  {
    v14 = 0;
    v15 = 1;
LABEL_46:
    if ( !qword_1C02167F8 )
    {
      v12 = v14;
      if ( v14 )
        goto LABEL_57;
      goto LABEL_54;
    }
    LOWORD(v35) = v39;
    LOWORD(v34) = v8;
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C02167F8)(
            v10 != 2 ? 0x29 : 0,
            *(_QWORD *)a5,
            *(_QWORD *)(a5 + 8),
            6LL,
            v34,
            v35,
            *(_QWORD *)(a5 + 48),
            v15,
            a1);
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( !v32 )
          goto LABEL_57;
        if ( v32 == 1 )
        {
          v12 = 2;
          goto LABEL_57;
        }
        goto LABEL_29;
      }
      v12 = 0;
LABEL_54:
      if ( *(_BYTE *)(a5 + 44) )
      {
        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v10, *(_QWORD *)(a5 + 48)) )
          v12 = 1;
      }
      goto LABEL_57;
    }
LABEL_29:
    v12 = 1;
    goto LABEL_57;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x40000800) == 0 )
  {
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      WfpAleCopySecurityRealmIdFromEndpoint(a1, (__int64)&v50);
    }
    else
    {
      v17 = *(_QWORD *)(a5 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v17 + 48) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v10, 6, a5) == 259 )
        {
LABEL_57:
          WfpNamedPoolFree(0x52537049u, (PVOID *)&v50 + 1);
          return v12;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a5 + 32),
                                   v18,
                                   *(_QWORD *)a5,
                                   *(_QWORD *)(a5 + 24),
                                   0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v17 + 56);
      }
    }
    if ( *(_QWORD *)(a1 + 344) )
    {
      v44 = TlShimLookupLayerCache(a1, v9, ProfileIdFromInterface);
      v19 = v44;
      if ( v44 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v43, a1 + 360);
        v20 = a1;
        if ( *(_DWORD *)(a1 + 360) == *((_DWORD *)v44 + 11) )
        {
          v14 = 0;
          if ( (unsigned __int8)TlShimDirectClassify(
                                  a1,
                                  v10,
                                  (_DWORD)v44,
                                  6,
                                  v38,
                                  v39,
                                  0LL,
                                  a5,
                                  a6,
                                  0,
                                  v42,
                                  (__int64)&v40) )
          {
            v15 = v40;
            if ( v40 )
            {
              switch ( v40 )
              {
                case 1:
LABEL_25:
                  TlShimReleaseLayerCache((__int64 *)&v44);
LABEL_45:
                  v8 = v38;
                  goto LABEL_46;
                case 2:
                  v14 = 3;
                  goto LABEL_25;
                case 3:
                  v14 = 2;
                  goto LABEL_25;
              }
            }
            v14 = 1;
            goto LABEL_25;
          }
          v20 = a1;
        }
        TlShimPurgeLayerCache(v20, v19);
        TlShimReleaseLayerCache((__int64 *)&v44);
        LOWORD(v9) = v43;
      }
    }
    if ( !WfpShimGetStorageForClassifyValues(&v49, (PSLIST_ENTRY *)&v48, &v37, &v36) )
      goto LABEL_29;
    v21 = v49;
    v22 = TlShimMarshalOutTransportFields(
            v10,
            6u,
            v38,
            v39,
            (__int64 *)a5,
            ProfileIdFromInterface,
            *(_BYTE *)(a5 + 44) != 0,
            (__int64)&v50,
            (__int64)v49);
    v23 = v48;
    HIDWORD(v46) = v22;
    LOWORD(v46) = v9;
    v47 = v21;
    TlShimSetOutTransportMetadata(v41, a1, a5, a6, v42, (__int64)v51, v48);
    v45[1] = (__int64)v45;
    v45[0] = (__int64)v45;
    v23[64] = v45;
    LODWORD(v44) = KfdClassify((unsigned __int16)v9, &v46, v23, *(_QWORD *)(a5 + 48), 0LL, v54);
    if ( qword_1C02167F0
      && (v24 = *(_QWORD *)(a5 + 48), LOWORD(v40) = 0, v42 = 0, (unsigned int)qword_1C02167F0(a1, v24, &v40, &v42)) )
    {
      *((_DWORD *)&v21[10].Next + 2) = v42;
      *((_WORD *)&v21[5].Next + 4) = __ROR2__(v40, 8);
      v23[64] = 0LL;
      LODWORD(v44) = KfdClassify((unsigned __int16)v9, &v46, v23, *(_QWORD *)(a5 + 48), 0LL, v54);
      if ( !*((_DWORD *)v23 + 134) )
      {
LABEL_34:
        if ( (_DWORD)v44 )
        {
          v56 = 0LL;
          *(_OWORD *)v54 = 0LL;
          LODWORD(v54[0]) = 4097;
          v55 = 0LL;
        }
        v25 = WfpShimClassifyOutToIpFilterAction((__int64)v54);
        v14 = v25;
        if ( v27 == v28 )
          v15 = 2 * (BYTE12(v55) & 1);
        else
          v15 = 1;
        if ( v25 == 1 )
        {
          v29 = (unsigned __int16)v43;
          v23[64] = v26;
          WfpShimIndicateDiscardGeneral(
            v29,
            (unsigned __int16 *)&v46,
            (__int64)v23,
            *(_QWORD *)(a5 + 48),
            v26,
            (__int64)v54);
        }
        WfpShimReturnStorageForClassifyValues(&v49, (_SLIST_ENTRY **)&v48, &v37, &v36);
        v10 = v41;
        goto LABEL_45;
      }
    }
    else if ( !*((_DWORD *)v23 + 134) || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a1, (__int64)v45, v35) >= 0 )
    {
      goto LABEL_34;
    }
    KfdReleaseCachedFilters(v45);
    goto LABEL_34;
  }
  return 1LL;
}
