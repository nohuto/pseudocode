/*
 * XREFs of WfpNlShimInspectForwardDatagram @ 0x1C0161FE8
 * Callers:
 *     IppInspectForwardedFragmentGroup @ 0x1C016058C (IppInspectForwardedFragmentGroup.c)
 *     IppInspectForwardedPacket @ 0x1C0160600 (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056C1C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056CBC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     NeedToQueueFwdPacket @ 0x1C00DD648 (NeedToQueueFwdPacket.c)
 *     NlShimSetFwLayerMetadata @ 0x1C00DD6F2 (NlShimSetFwLayerMetadata.c)
 *     WfpQueueFwdPacket @ 0x1C015E83C (WfpQueueFwdPacket.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C0160FBC (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0161014 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0161260 (NlShimFillFwEdgeInfo.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0161380 (NlShimFwLayerDirectClassify.c)
 *     NlShimIsFwLayerCacheHit @ 0x1C01616A8 (NlShimIsFwLayerCacheHit.c)
 *     NlShimMarshalFwLayerFields @ 0x1C0161724 (NlShimMarshalFwLayerFields.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0162D58 (WfpNlShimLogShimPacketDrop.c)
 */

__int64 __fastcall WfpNlShimInspectForwardDatagram(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  void *v7; // r13
  _BYTE *v9; // rsi
  _BYTE *v10; // r14
  _BYTE *v11; // r15
  bool v12; // cf
  __int64 v13; // rcx
  _QWORD *v14; // r11
  __int64 v15; // rbx
  int v16; // eax
  _QWORD *v17; // rsi
  int v18; // eax
  _QWORD *v19; // r14
  unsigned int v20; // r13d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // ecx
  _QWORD *v24; // rcx
  __int64 v25; // rax
  int v26; // r8d
  char v27; // di
  int v29; // [rsp+20h] [rbp-A9h]
  int v30; // [rsp+28h] [rbp-A1h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v32; // [rsp+41h] [rbp-88h]
  KIRQL v33; // [rsp+42h] [rbp-87h] BYREF
  char v34; // [rsp+43h] [rbp-86h] BYREF
  unsigned __int16 v35; // [rsp+44h] [rbp-85h]
  int v36; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v37; // [rsp+4Ch] [rbp-7Dh]
  unsigned int v38; // [rsp+50h] [rbp-79h] BYREF
  _DWORD *v39; // [rsp+58h] [rbp-71h] BYREF
  void *v40; // [rsp+60h] [rbp-69h] BYREF
  __int64 v41; // [rsp+68h] [rbp-61h] BYREF
  __int64 v42; // [rsp+70h] [rbp-59h]
  __int64 v43; // [rsp+78h] [rbp-51h] BYREF
  __int128 v44; // [rsp+80h] [rbp-49h] BYREF
  _OWORD v45[2]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-19h]
  int v47; // [rsp+B8h] [rbp-11h]
  int v48; // [rsp+BCh] [rbp-Dh]
  __int128 v49; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v50; // [rsp+D0h] [rbp+7h]
  __int64 v51; // [rsp+E0h] [rbp+17h]

  v37 = a1;
  v46 = 0LL;
  v4 = 0;
  v47 = 0;
  v38 = 0;
  v33 = 0;
  v34 = 0;
  v7 = 0LL;
  v40 = 0LL;
  v35 = a1 != 0 ? 10 : 8;
  v43 = 0LL;
  v41 = 0LL;
  LODWORD(v42) = 0;
  WORD2(v42) = 0;
  StorageForClassifyValues = 0;
  v51 = 0LL;
  memset(v45, 0, sizeof(v45));
  v44 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  if ( (_BYTE)a2 )
  {
    v9 = (_BYTE *)(a3 + 72);
    v10 = (_BYTE *)(a3 + 12);
    v11 = (_BYTE *)(a3 + 28);
    goto LABEL_34;
  }
  if ( (unsigned int)NeedToQueueFwdPacket(a1, a3) && !WfpQueueFwdPacket(a1, (__int64 *)a3) )
    return 3;
  LODWORD(v45[0]) = a1;
  v10 = (_BYTE *)(a3 + 12);
  v11 = (_BYTE *)(a3 + 28);
  v12 = *(_BYTE *)(a3 + 12) != 0;
  *((_QWORD *)&v45[0] + 1) = a3;
  v9 = (_BYTE *)(a3 + 72);
  v48 = (*(_BYTE *)(a3 + 72) != 0 ? 0x40 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0) | (v12 ? 0x40000 : 0);
  NlShimFillFwEdgeInfo(a3, (__int64)v45);
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 184) )
    {
      v39 = 0LL;
      if ( !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, NlShimReferenceFwLayerCache, &v39) )
      {
        if ( v39 )
        {
          v36 = 0;
          KfdGetLayerCacheEpoch(v35, &v36);
          if ( v39[22] == v36 )
          {
            if ( NlShimIsFwLayerCacheHit((__int64)v39, (__int64)v45, 0)
              && NlShimFwLayerDirectClassify(v13, v35, v14, a3, (__int64)v45, 0LL, 0LL, (int *)&v38) )
            {
              NLShimDereferenceFwLayerCache((void **)&v39);
              v4 = v38;
              goto LABEL_34;
            }
          }
          else
          {
            v39[22] = v36;
          }
          NetioFlowRemoveContext(a4, 0LL);
          NetioFlowRemoveContext(a4, 2LL);
          NLShimDereferenceFwLayerCache((void **)&v39);
        }
      }
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v43, &v40, &v34, &v33);
  if ( StorageForClassifyValues )
  {
    v15 = v43;
    v16 = NlShimMarshalFwLayerFields(v37 != 0 ? 23 : 2, (__int64)v45, v43);
    v7 = v40;
    LOWORD(v41) = v35;
    HIDWORD(v41) = v16;
    v42 = v15;
    memset(v40, 0, 0x290uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v7);
    *(_QWORD *)&v44 = &v44;
    *((_QWORD *)&v44 + 1) = &v44;
    if ( a4 )
      *((_QWORD *)v7 + 64) = &v44;
    if ( (unsigned int)KfdClassify(v35, &v41, v7, *(_QWORD *)(a3 + 64), 0LL, &v49) )
    {
      v49 = 0LL;
      LODWORD(v49) = 4097;
      v50 = 0LL;
      v51 = 0LL;
    }
    else if ( a4 )
    {
      if ( *((_DWORD *)v7 + 134) )
      {
        if ( (int)NlShimCacheMatchedFwLayerFilterList(
                    a4,
                    *((_DWORD *)v7 + 132),
                    (__int64)v45,
                    0,
                    *((_QWORD *)v7 + 64),
                    (__int64)&v41,
                    0) < 0 )
          KfdReleaseCachedFilters(&v44);
        ((void (__fastcall *)(__int64, _QWORD))qword_1C021EE18)(a4, *(_QWORD *)(a3 + 64));
      }
    }
    else if ( *((_DWORD *)v7 + 134) )
    {
      KfdReleaseCachedFilters(&v44);
    }
    if ( (_DWORD)v49 == 4097 )
    {
      if ( (BYTE12(v50) & 1) != 0 )
      {
        v4 = 3;
      }
      else
      {
        *((_QWORD *)v7 + 64) = 0LL;
        v4 = 1;
        WfpShimIndicateDiscardGeneral(v35, (int)&v41, (int)v7, *(_QWORD *)(a3 + 64), 0, (__int64)&v49);
      }
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v7 = v40;
    v4 = 1;
  }
LABEL_34:
  if ( *v9 )
  {
    v17 = *(_QWORD **)(a3 + 64);
    LOBYTE(a2) = 1;
    v36 = v4;
    v18 = v4;
    v32 = 1;
    v19 = v17;
    if ( v17 )
    {
      v20 = v37;
      do
      {
        v17 = (_QWORD *)*v17;
        if ( v4 != 3 )
        {
          *v19 = 0LL;
          if ( !qword_1C021EE08 || v4 )
          {
            v22 = v4;
          }
          else
          {
            LOBYTE(v30) = *(_BYTE *)(a3 + 12);
            LOBYTE(v29) = 0;
            LOBYTE(a2) = 1;
            v21 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, int))qword_1C021EE08)(
                    v20,
                    a2,
                    a4,
                    v19,
                    v29,
                    v30);
            LOBYTE(a2) = v32;
            v22 = v21;
          }
          v18 = v22;
          if ( !(_BYTE)a2 )
            v18 = v36;
          LOBYTE(a2) = 0;
          v36 = v18;
          v32 = 0;
          if ( v18 != v22 )
          {
            v4 = 1;
            v32 = 0;
            v18 = 1;
            v36 = 1;
          }
        }
        *((_DWORD *)v19 + 34) &= ~0x800000u;
        v19 = v17;
      }
      while ( v17 );
      v7 = v40;
    }
LABEL_51:
    v4 = v18;
    if ( v18 )
      goto LABEL_63;
    goto LABEL_52;
  }
  if ( v4 )
    goto LABEL_63;
  if ( qword_1C021EE08 )
  {
    LOBYTE(v30) = *v10;
    LOBYTE(v29) = *v11;
    v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, int, int))qword_1C021EE08)(
            v37,
            0LL,
            a4,
            *(_QWORD *)(a3 + 64),
            v29,
            v30);
    goto LABEL_51;
  }
LABEL_52:
  if ( (BYTE8(v50) & 1) != 0 )
  {
    v23 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v23 & 0x4000000) != 0 && (v23 & 0x8000000) == 0 && !*v11 )
    {
      v24 = *(_QWORD **)(a3 + 16);
      if ( !v24 )
        goto LABEL_62;
      if ( *(_DWORD *)(v24[6] + 20LL) != 23 )
        goto LABEL_62;
      v24 = (_QWORD *)((char *)v24 + 60);
      if ( !v24 )
        goto LABEL_62;
      v25 = *v24 - RasInterfaceGuid;
      if ( *v24 == RasInterfaceGuid )
        v25 = v24[1] + 0x425BEAF79FFF0B46LL;
      if ( v25 )
      {
LABEL_62:
        v26 = a3;
        v27 = StorageForClassifyValues;
        LOBYTE(v24) = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop((_DWORD)v24, v37, v26, (unsigned int)&v41, (__int64)v7, v35);
        v4 = 1;
        goto LABEL_64;
      }
    }
  }
LABEL_63:
  v27 = StorageForClassifyValues;
LABEL_64:
  if ( v27 )
    WfpShimReturnStorageForClassifyValues((void **)&v43, (__int64)&v40, &v34, &v33);
  return v4;
}
