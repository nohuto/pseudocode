/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C01631E8
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0161350 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimGetStorageForClassifyValues @ 0x1C00573AC (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C005744C (WfpShimReturnStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015CF70 (ShimIndicateDiscardNoClassify.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C0161C2C (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0161C84 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C0161E38 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0161FF0 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C01624E4 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C016289C (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C0162A04 (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        unsigned int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // r12d
  unsigned int *v9; // r15
  unsigned int v10; // r13d
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // eax
  __int16 v16; // ax
  _QWORD *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // r9d
  unsigned int v22; // r8d
  bool v23; // di
  int v24; // ecx
  char v25; // al
  void *v26; // rdi
  int v27; // ecx
  int v28; // r9d
  __int64 v29; // r8
  int v30; // edx
  int v31; // eax
  unsigned int v32; // r9d
  _QWORD *v33; // rsi
  int v34; // edi
  char v35; // r12
  __int64 v36; // rax
  _QWORD *v37; // r15
  bool v38; // cf
  bool v40; // [rsp+80h] [rbp-80h]
  char v41; // [rsp+81h] [rbp-7Fh]
  char StorageForClassifyValues; // [rsp+82h] [rbp-7Eh]
  KIRQL v43; // [rsp+83h] [rbp-7Dh] BYREF
  _BYTE v44[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v45; // [rsp+88h] [rbp-78h]
  int v46; // [rsp+8Ch] [rbp-74h]
  int v47; // [rsp+90h] [rbp-70h]
  unsigned int v48; // [rsp+94h] [rbp-6Ch] BYREF
  int v49; // [rsp+98h] [rbp-68h]
  __int64 DestinationInterface; // [rsp+A0h] [rbp-60h]
  int v51; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v52; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-30h]
  int v57; // [rsp+D8h] [rbp-28h]
  int v58; // [rsp+DCh] [rbp-24h]
  unsigned int v59; // [rsp+E0h] [rbp-20h]
  void *v60; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v61; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v62; // [rsp+100h] [rbp+0h] BYREF
  int v63; // [rsp+108h] [rbp+8h]
  __int64 v64; // [rsp+110h] [rbp+10h] BYREF
  int v65; // [rsp+118h] [rbp+18h]
  __int64 v66; // [rsp+120h] [rbp+20h] BYREF
  int v67; // [rsp+128h] [rbp+28h]
  __int64 v68; // [rsp+130h] [rbp+30h] BYREF
  int v69; // [rsp+138h] [rbp+38h]
  __int64 v70; // [rsp+140h] [rbp+40h] BYREF
  int v71; // [rsp+148h] [rbp+48h]
  __int128 v72; // [rsp+150h] [rbp+50h] BYREF
  __int128 v73; // [rsp+160h] [rbp+60h]
  __int64 v74; // [rsp+170h] [rbp+70h]

  LOBYTE(v8) = 0;
  v53 = a8;
  v9 = 0LL;
  v58 = a3;
  v54 = 0LL;
  v60 = 0LL;
  v10 = 0;
  DestinationInterface = 0LL;
  v49 = 0;
  v12 = 1;
  v13 = a1;
  v59 = a1;
  v14 = 1;
  v57 = a4;
  v48 = 1;
  v47 = v8;
  v61 = 0LL;
  v43 = 0;
  v44[0] = 0;
  v55 = 0LL;
  LODWORD(v56) = 0;
  WORD2(v56) = 0;
  StorageForClassifyValues = 0;
  v40 = 0;
  v70 = 0LL;
  v71 = 0;
  v68 = 0LL;
  v69 = 0;
  v66 = 0LL;
  v67 = 0;
  v64 = 0LL;
  v65 = 0;
  v62 = 0LL;
  v63 = 0;
  v72 = 0LL;
  LODWORD(v74) = 0;
  v73 = 0LL;
  v41 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v14 = *(_DWORD *)(a7 + 12);
  v46 = v14;
  if ( (_DWORD)v13 )
  {
    v16 = 75;
    if ( v14 != 1 )
      v16 = 77;
    LOWORD(v45) = v16;
  }
  else
  {
    v15 = 74;
    v13 = 76LL;
    if ( v14 != 1 )
      LOWORD(v15) = 76;
    v45 = v15;
  }
  v17 = *(_QWORD **)(a2 + 64);
  if ( *(_BYTE *)(a2 + 72) )
  {
    for ( ; v17; v17 = (_QWORD *)*v17 )
    {
      v18 = FwppGetvSwitchNblContext(v17);
      if ( !v18 )
      {
        if ( FwppNetBufferListAssociateContext(
               1LL,
               v17,
               0xFFFFLL,
               a7,
               2LL,
               0LL,
               0LL,
               0LL,
               NlShimvSwitchNetBufferListEventNotifyFn,
               0) )
        {
          goto LABEL_101;
        }
        FwppReferencevSwitchNblContext(a7);
        v18 = a7;
      }
      FwppReferencevSwitchNblContext(v18);
      NetioReferenceNetBufferList(v17, v19);
    }
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64), v13);
    FwppReferencevSwitchNblContext(a7);
  }
  v20 = *(_QWORD *)(a7 + 56);
  if ( !v20 || *(_BYTE *)(a7 + 73) )
  {
    v23 = 0;
  }
  else
  {
    v21 = *(_DWORD *)(v20 + 12);
    v22 = *(_DWORD *)(v20 + 8);
    v23 = v21 == 1;
    v40 = v21 == 1;
    if ( v22 )
    {
      do
      {
        if ( (*(_BYTE *)(v10 * *(_DWORD *)(v20 + 4) + *(_QWORD *)(v20 + 16) + 6LL) & 1) == 0 )
          break;
        ++v10;
      }
      while ( v10 < v22 );
      v8 = v47;
    }
    if ( v10 == v21 )
    {
      v12 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_101;
    }
    v9 = (unsigned int *)(*(_QWORD *)(v20 + 16) + *(_DWORD *)(v20 + 4) * v10);
    DestinationInterface = FwppvSwitchGetDestinationInterface(*(_QWORD *)(a7 + 136), *v9, *((unsigned __int16 *)v9 + 2));
  }
  if ( *(_BYTE *)(a2 + 72) || v46 != 1 && !v23 )
    goto LABEL_50;
  if ( !v53 )
    goto LABEL_50;
  if ( !*(_QWORD *)(v53 + 200) )
    goto LABEL_50;
  v52 = 0LL;
  if ( (unsigned int)NetioFlowRetrieveContext(v53, 1LL, NlShimReferenceFwLayerCache, &v52) || !v52 )
    goto LABEL_50;
  v51 = 0;
  KfdGetLayerCacheEpoch((unsigned __int16)v45, &v51);
  if ( v52[22] != v51 )
  {
    v52[22] = v51;
LABEL_49:
    NetioFlowRemoveContext(v53, 1LL);
    NLShimDereferenceFwLayerCache((void **)&v52);
LABEL_50:
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v54, &v60, v44, &v43);
    if ( !StorageForClassifyValues )
    {
      v12 = 1;
      goto LABEL_101;
    }
    v26 = v60;
    while ( 1 )
    {
      HIDWORD(v55) = NlShimMarshalvSwitchFwLayerFields(
                       v59,
                       (_DWORD ***)a2,
                       v58,
                       v57,
                       a5,
                       a6,
                       a7,
                       DestinationInterface,
                       v46,
                       (__int64)&v70,
                       (__int64)&v68,
                       (__int64)&v66,
                       (__int64)&v64,
                       (__int64)&v62,
                       v54);
      LOWORD(v55) = v45;
      v56 = v54;
      memset(v26, 0, 0x290uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v41, (__int64)v26);
      if ( !*(_BYTE *)(a2 + 72) && v53 && (v46 == 1 || v40) )
      {
        *((_QWORD *)&v61 + 1) = &v61;
        *(_QWORD *)&v61 = &v61;
        *((_QWORD *)v26 + 64) = &v61;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v45, &v55, v26, *(_QWORD *)(a2 + 64), 0LL, &v72) )
      {
        v72 = 0LL;
        LODWORD(v72) = 4097;
        v73 = 0LL;
        v74 = 0LL;
      }
      else
      {
        if ( (_DWORD)v72 == 4097 )
          v27 = (2 * (BYTE12(v73) & 1)) | 1;
        else
          v27 = 0;
        WfpNlShimCheckIfPacketAbsorbed(v27, *(_QWORD *)(a2 + 64));
        if ( (_DWORD)v72 == 4097 )
        {
          v8 = (unsigned __int8)v8;
          if ( (BYTE12(v73) & 1) == 0 )
            v8 = 1;
        }
        if ( !*(_BYTE *)(a2 + 72) && v53 && *((_DWORD *)v26 + 134) && (v46 == 1 || v40) )
        {
          v28 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      v53,
                      *((_DWORD *)v26 + 132),
                      0LL,
                      v28,
                      *((_QWORD *)v26 + 64),
                      (__int64)&v55,
                      1) < 0 )
            KfdReleaseCachedFilters(&v61);
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( (_DWORD)v72 == 4097 )
        {
          if ( (BYTE12(v73) & 1) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          if ( (unsigned int)NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10) )
          {
LABEL_100:
            v47 = v8;
            goto LABEL_101;
          }
        }
        else
        {
          ++v49;
        }
        v29 = *(_QWORD *)(a7 + 56);
        v30 = v10 + 1;
        v31 = -1;
        v32 = *(_DWORD *)(v29 + 8);
        if ( v10 + 1 < v32 )
        {
          while ( (*(_BYTE *)((unsigned int)(v30 * *(_DWORD *)(v29 + 4)) + *(_QWORD *)(v29 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v30 >= v32 )
            {
              v10 = -1;
              goto LABEL_90;
            }
          }
          v31 = v30;
        }
        v10 = v31;
        if ( v31 == -1 )
        {
LABEL_90:
          v9 = 0LL;
        }
        else
        {
          v9 = (unsigned int *)(*(_QWORD *)(v29 + 16) + (unsigned int)(*(_DWORD *)(v29 + 4) * v31));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v9,
                                   *((unsigned __int16 *)v9 + 2));
          v41 = 1;
        }
      }
      if ( (_DWORD)v72 == 4097 )
        v12 = (2 * (BYTE12(v73) & 1)) | 1;
      else
        v12 = 0;
      if ( v12 )
      {
        if ( v49 )
        {
          v12 = 0;
        }
        else if ( v12 == 1 )
        {
          *((_QWORD *)v26 + 64) = 0LL;
          ShimIndicateDiscardNoClassify(v45, (__int64)&v55, (__int64)v26, *(_QWORD *)(a2 + 64), 0, v73, 0);
        }
      }
      if ( !v9 )
        goto LABEL_100;
    }
  }
  if ( DestinationInterface )
    v24 = *(_DWORD *)(DestinationInterface + 1040);
  else
    v24 = 0;
  if ( v52[6] != v24 )
    goto LABEL_49;
  v25 = NlShimFwLayerDirectClassify((__int64)&v48, v45, v52, a2, 0LL, a7, DestinationInterface, (int *)&v48);
  v12 = v48;
  if ( !v25 )
    goto LABEL_49;
  WfpNlShimCheckIfPacketAbsorbed(v48, *(_QWORD *)(a2 + 64));
  v8 = (unsigned __int8)v8;
  if ( v12 == 1 )
    v8 = 1;
  v47 = v8;
  if ( v9 && v12 )
  {
    *(_BYTE *)(a7 + 64) = 1;
    NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v10);
  }
  NLShimDereferenceFwLayerCache((void **)&v52);
LABEL_101:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v33 = *(_QWORD **)(a2 + 64);
    v34 = v12;
    v35 = 1;
    while ( 1 )
    {
      v37 = v33;
      if ( !v33 )
        break;
      v33 = (_QWORD *)*v33;
      v36 = FwppGetvSwitchNblContext(v37);
      if ( v12 != 3 )
      {
        *v37 = 0LL;
        if ( v35 )
          v34 = v12;
        v35 = 0;
        if ( v34 != v12 )
        {
          v12 = 1;
          v34 = 1;
        }
      }
      FwppDereferencevSwitchNblContext(v36);
      *((_DWORD *)v37 + 34) &= ~0x800000u;
      NetioDereferenceNetBufferList(v37, 0LL);
    }
    v12 = v34;
  }
  else
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues((void **)&v54, (__int64)&v60, v44, &v43);
  if ( v12 == 1 )
  {
    v38 = (_BYTE)v47 != 0;
    LOBYTE(v47) = -(char)v47;
    *(_DWORD *)(a7 + 68) = v38 ? -1073741790 : -1073741670;
  }
  return v12;
}
