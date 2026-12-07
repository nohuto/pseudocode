/*
 * XREFs of WfpNlShimInspectForwardDatagram
 * Callers:
 *     IppInspectForwardedFragmentGroup
 *     IppInspectForwardedPacket
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     NeedToQueueFwdPacket
 *     NlShimCacheMatchedFwLayerFilterList
 *     NLShimDereferenceFwLayerCache
 *     NlShimFillFwEdgeInfo
 *     NlShimFwLayerDirectClassify
 *     NlShimIsFwLayerCacheHit
 *     NlShimMarshalFwLayerFields
 *     NlShimSetFwLayerMetadata
 *     WfpNlShimLogShimPacketDrop
 *     WfpQueueFwdPacket
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimIndicateDiscardGeneral
 *     WfpShimReturnStorageForClassifyValues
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
  __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  _QWORD *v18; // rsi
  int v19; // eax
  _QWORD *v20; // r14
  unsigned int v21; // r13d
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int v24; // ecx
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  char v29; // di
  int v31; // [rsp+20h] [rbp-A9h]
  int v32; // [rsp+28h] [rbp-A1h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v34; // [rsp+41h] [rbp-88h]
  KIRQL v35; // [rsp+42h] [rbp-87h] BYREF
  char v36; // [rsp+43h] [rbp-86h] BYREF
  unsigned __int16 v37; // [rsp+44h] [rbp-85h]
  int v38; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v39; // [rsp+4Ch] [rbp-7Dh]
  unsigned int v40; // [rsp+50h] [rbp-79h] BYREF
  _DWORD *v41; // [rsp+58h] [rbp-71h] BYREF
  void *v42; // [rsp+60h] [rbp-69h] BYREF
  __int64 v43; // [rsp+68h] [rbp-61h] BYREF
  __int64 v44; // [rsp+70h] [rbp-59h]
  __int64 v45; // [rsp+78h] [rbp-51h] BYREF
  __int128 v46; // [rsp+80h] [rbp-49h] BYREF
  _OWORD v47[2]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-19h]
  int v49; // [rsp+B8h] [rbp-11h]
  int v50; // [rsp+BCh] [rbp-Dh]
  __int128 v51; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v52; // [rsp+D0h] [rbp+7h]
  __int64 v53; // [rsp+E0h] [rbp+17h]

  v39 = a1;
  v48 = 0LL;
  v4 = 0;
  v49 = 0;
  v40 = 0;
  v35 = 0;
  v36 = 0;
  v7 = 0LL;
  v42 = 0LL;
  v37 = a1 != 0 ? 10 : 8;
  v45 = 0LL;
  v43 = 0LL;
  LODWORD(v44) = 0;
  WORD2(v44) = 0;
  StorageForClassifyValues = 0;
  v53 = 0LL;
  memset(v47, 0, sizeof(v47));
  v46 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  if ( (_BYTE)a2 )
  {
    v9 = (_BYTE *)(a3 + 72);
    v10 = (_BYTE *)(a3 + 12);
    v11 = (_BYTE *)(a3 + 28);
    goto LABEL_34;
  }
  if ( (unsigned int)NeedToQueueFwdPacket(a1, a3) && !WfpQueueFwdPacket(a1, (__int64 *)a3) )
  {
    return 3;
  }
  LODWORD(v47[0]) = a1;
  v10 = (_BYTE *)(a3 + 12);
  v11 = (_BYTE *)(a3 + 28);
  v12 = *(_BYTE *)(a3 + 12) != 0;
  *((_QWORD *)&v47[0] + 1) = a3;
  v9 = (_BYTE *)(a3 + 72);
  v50 = (*(_BYTE *)(a3 + 72) != 0 ? 0x40 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0) | (v12 ? 0x40000 : 0);
  NlShimFillFwEdgeInfo(a3, (__int64)v47);
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 184) )
    {
      v41 = 0LL;
      if ( !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, (__int64)NlShimReferenceFwLayerCache, (__int64)&v41) )
      {
        if ( v41 )
        {
          v38 = 0;
          KfdGetLayerCacheEpoch(v37, (__int64)&v38);
          if ( v41[22] == v38 )
          {
            if ( NlShimIsFwLayerCacheHit((__int64)v41, (__int64)v47, 0)
              && NlShimFwLayerDirectClassify(v13, v37, v14, a3, v47, 0LL, 0LL, (int *)&v40) )
            {
              NLShimDereferenceFwLayerCache((void **)&v41);
              v4 = v40;
              goto LABEL_34;
            }
          }
          else
          {
            v41[22] = v38;
          }
          NetioFlowRemoveContext(a4, 0LL);
          NetioFlowRemoveContext(a4, 2LL);
          NLShimDereferenceFwLayerCache((void **)&v41);
        }
      }
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v45, &v42, &v36, &v35);
  if ( StorageForClassifyValues )
  {
    v16 = v45;
    v17 = NlShimMarshalFwLayerFields(v39 != 0 ? 23 : 2, (__int64)v47, v45, v15);
    v7 = v42;
    LOWORD(v43) = v37;
    HIDWORD(v43) = v17;
    v44 = v16;
    memset(v42, 0, 0x290uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v7);
    *(_QWORD *)&v46 = &v46;
    *((_QWORD *)&v46 + 1) = &v46;
    if ( a4 )
    {
      *((_QWORD *)v7 + 64) = &v46;
    }
    if ( (unsigned int)KfdClassify(v37, (__int64)&v43, (__int64)v7, *(_QWORD *)(a3 + 64), 0LL, (__int64)&v51) )
    {
      v51 = 0LL;
      LODWORD(v51) = 4097;
      v52 = 0LL;
      v53 = 0LL;
    }
    else if ( a4 )
    {
      if ( *((_DWORD *)v7 + 134) )
      {
        if ( (int)NlShimCacheMatchedFwLayerFilterList(
                    a4,
                    *((_DWORD *)v7 + 132),
                    (__int64)v47,
                    0,
                    *((_QWORD *)v7 + 64),
                    (__int64)&v43,
                    0) < 0 )
        {
          KfdReleaseCachedFilters((__int64)&v46);
        }
        ((void (__fastcall *)(__int64, _QWORD))qword_1C021FDD8)(a4, *(_QWORD *)(a3 + 64));
      }
    }
    else if ( *((_DWORD *)v7 + 134) )
    {
      KfdReleaseCachedFilters((__int64)&v46);
    }
    if ( (_DWORD)v51 == 4097 )
    {
      if ( (BYTE12(v52) & 1) != 0 )
      {
        v4 = 3;
      }
      else
      {
        *((_QWORD *)v7 + 64) = 0LL;
        v4 = 1;
        WfpShimIndicateDiscardGeneral(
          v37,
          (unsigned __int16 *)&v43,
          (__int64)v7,
          *(_QWORD *)(a3 + 64),
          0,
          (__int64)&v51);
      }
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v7 = v42;
    v4 = 1;
  }
LABEL_34:
  if ( *v9 )
  {
    v18 = *(_QWORD **)(a3 + 64);
    LOBYTE(a2) = 1;
    v38 = v4;
    v19 = v4;
    v34 = 1;
    v20 = v18;
    if ( v18 )
    {
      v21 = v39;
      do
      {
        v18 = (_QWORD *)*v18;
        if ( v4 != 3 )
        {
          *v20 = 0LL;
          if ( !qword_1C021FDC8 || v4 )
          {
            v23 = v4;
          }
          else
          {
            LOBYTE(v32) = *(_BYTE *)(a3 + 12);
            LOBYTE(v31) = 0;
            LOBYTE(a2) = 1;
            v22 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, int))qword_1C021FDC8)(
                    v21,
                    a2,
                    a4,
                    v20,
                    v31,
                    v32);
            LOBYTE(a2) = v34;
            v23 = v22;
          }
          v19 = v23;
          if ( !(_BYTE)a2 )
          {
            v19 = v38;
          }
          LOBYTE(a2) = 0;
          v38 = v19;
          v34 = 0;
          if ( v19 != v23 )
          {
            v4 = 1;
            v34 = 0;
            v19 = 1;
            v38 = 1;
          }
        }
        *((_DWORD *)v20 + 34) &= ~0x800000u;
        v20 = v18;
      }
      while ( v18 );
      v7 = v42;
    }
LABEL_51:
    v4 = v19;
    if ( v19 )
    {
      goto LABEL_63;
    }
    goto LABEL_52;
  }
  if ( v4 )
  {
    goto LABEL_63;
  }
  if ( qword_1C021FDC8 )
  {
    LOBYTE(v32) = *v10;
    LOBYTE(v31) = *v11;
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, int, int))qword_1C021FDC8)(
            v39,
            0LL,
            a4,
            *(_QWORD *)(a3 + 64),
            v31,
            v32);
    goto LABEL_51;
  }
LABEL_52:
  if ( (BYTE8(v52) & 1) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v24 & 0x4000000) != 0 && (v24 & 0x8000000) == 0 && !*v11 )
    {
      v25 = *(_QWORD *)(a3 + 16);
      if ( !v25 )
      {
        goto LABEL_62;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v25 + 48) + 20LL) != 23 )
      {
        goto LABEL_62;
      }
      v26 = (_QWORD *)(v25 + 60);
      if ( !v26 )
      {
        goto LABEL_62;
      }
      v27 = *v26 - RasInterfaceGuid;
      if ( *v26 == RasInterfaceGuid )
      {
        v27 = v26[1] + 0x425BEAF79FFF0B46LL;
      }
      if ( v27 )
      {
LABEL_62:
        v28 = a3;
        v29 = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop(StorageForClassifyValues, v39, v28, &v43, v7, v37);
        v4 = 1;
        goto LABEL_64;
      }
    }
  }
LABEL_63:
  v29 = StorageForClassifyValues;
LABEL_64:
  if ( v29 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v45, (__int64)&v42, &v36, &v35);
  }
  return v4;
}
