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
  __int64 v15; // rbx
  int v16; // eax
  _QWORD *v17; // rsi
  int v18; // eax
  _QWORD *v19; // r14
  unsigned int v20; // r13d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  int v23; // ecx
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  char v28; // di
  int v30; // [rsp+20h] [rbp-A9h]
  int v31; // [rsp+28h] [rbp-A1h]
  char StorageForClassifyValues; // [rsp+40h] [rbp-89h]
  char v33; // [rsp+41h] [rbp-88h]
  KIRQL v34; // [rsp+42h] [rbp-87h] BYREF
  char v35; // [rsp+43h] [rbp-86h] BYREF
  unsigned __int16 v36; // [rsp+44h] [rbp-85h]
  int v37; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v38; // [rsp+4Ch] [rbp-7Dh]
  unsigned int v39; // [rsp+50h] [rbp-79h] BYREF
  _DWORD *v40; // [rsp+58h] [rbp-71h] BYREF
  void *v41; // [rsp+60h] [rbp-69h] BYREF
  __int64 v42; // [rsp+68h] [rbp-61h] BYREF
  __int64 v43; // [rsp+70h] [rbp-59h]
  __int64 v44; // [rsp+78h] [rbp-51h] BYREF
  __int128 v45; // [rsp+80h] [rbp-49h] BYREF
  _OWORD v46[2]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-19h]
  int v48; // [rsp+B8h] [rbp-11h]
  int v49; // [rsp+BCh] [rbp-Dh]
  __int128 v50; // [rsp+C0h] [rbp-9h] BYREF
  __int128 v51; // [rsp+D0h] [rbp+7h]
  __int64 v52; // [rsp+E0h] [rbp+17h]

  v38 = a1;
  v47 = 0LL;
  v4 = 0;
  v48 = 0;
  v39 = 0;
  v34 = 0;
  v35 = 0;
  v7 = 0LL;
  v41 = 0LL;
  v36 = a1 != 0 ? 10 : 8;
  v44 = 0LL;
  v42 = 0LL;
  LODWORD(v43) = 0;
  WORD2(v43) = 0;
  StorageForClassifyValues = 0;
  v52 = 0LL;
  memset(v46, 0, sizeof(v46));
  v45 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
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
  LODWORD(v46[0]) = a1;
  v10 = (_BYTE *)(a3 + 12);
  v11 = (_BYTE *)(a3 + 28);
  v12 = *(_BYTE *)(a3 + 12) != 0;
  *((_QWORD *)&v46[0] + 1) = a3;
  v9 = (_BYTE *)(a3 + 72);
  v49 = (*(_BYTE *)(a3 + 72) != 0 ? 0x40 : 0) | (*(_BYTE *)(a3 + 28) != 0 ? 0x80000 : 0) | (v12 ? 0x40000 : 0);
  NlShimFillFwEdgeInfo(a3, (__int64)v46);
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 184) )
    {
      v40 = 0LL;
      if ( !(unsigned int)NetioFlowRetrieveContext(a4, 0LL, (__int64)NlShimReferenceFwLayerCache, (__int64)&v40) )
      {
        if ( v40 )
        {
          v37 = 0;
          KfdGetLayerCacheEpoch(v36, (__int64)&v37);
          if ( v40[22] == v37 )
          {
            if ( NlShimIsFwLayerCacheHit((__int64)v40, (__int64)v46, 0)
              && NlShimFwLayerDirectClassify(v13, v36, v14, a3, v46, 0LL, 0LL, (int *)&v39) )
            {
              NLShimDereferenceFwLayerCache((void **)&v40);
              v4 = v39;
              goto LABEL_34;
            }
          }
          else
          {
            v40[22] = v37;
          }
          NetioFlowRemoveContext(a4, 0LL);
          NetioFlowRemoveContext(a4, 2LL);
          NLShimDereferenceFwLayerCache((void **)&v40);
        }
      }
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((void **)&v44, &v41, &v35, &v34);
  if ( StorageForClassifyValues )
  {
    v15 = v44;
    v16 = NlShimMarshalFwLayerFields(v38 != 0 ? 23 : 2, (__int64)v46, v44);
    v7 = v41;
    LOWORD(v42) = v36;
    HIDWORD(v42) = v16;
    v43 = v15;
    memset(v41, 0, 0x290uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v7);
    *(_QWORD *)&v45 = &v45;
    *((_QWORD *)&v45 + 1) = &v45;
    if ( a4 )
    {
      *((_QWORD *)v7 + 64) = &v45;
    }
    if ( (unsigned int)KfdClassify(v36, (__int64)&v42, (__int64)v7, *(_QWORD *)(a3 + 64), 0LL, (__int64)&v50) )
    {
      v50 = 0LL;
      LODWORD(v50) = 4097;
      v51 = 0LL;
      v52 = 0LL;
    }
    else if ( a4 )
    {
      if ( *((_DWORD *)v7 + 134) )
      {
        if ( (int)NlShimCacheMatchedFwLayerFilterList(
                    a4,
                    *((_DWORD *)v7 + 132),
                    (__int64)v46,
                    0,
                    *((_QWORD *)v7 + 64),
                    (__int64)&v42,
                    0) < 0 )
        {
          KfdReleaseCachedFilters((__int64)&v45);
        }
        ((void (__fastcall *)(__int64, _QWORD))qword_1C021FDD8)(a4, *(_QWORD *)(a3 + 64));
      }
    }
    else if ( *((_DWORD *)v7 + 134) )
    {
      KfdReleaseCachedFilters((__int64)&v45);
    }
    if ( (_DWORD)v50 == 4097 )
    {
      if ( (BYTE12(v51) & 1) != 0 )
      {
        v4 = 3;
      }
      else
      {
        *((_QWORD *)v7 + 64) = 0LL;
        v4 = 1;
        WfpShimIndicateDiscardGeneral(
          v36,
          (unsigned __int16 *)&v42,
          (__int64)v7,
          *(_QWORD *)(a3 + 64),
          0,
          (__int64)&v50);
      }
    }
    else
    {
      v4 = 0;
    }
  }
  else
  {
    v7 = v41;
    v4 = 1;
  }
LABEL_34:
  if ( *v9 )
  {
    v17 = *(_QWORD **)(a3 + 64);
    LOBYTE(a2) = 1;
    v37 = v4;
    v18 = v4;
    v33 = 1;
    v19 = v17;
    if ( v17 )
    {
      v20 = v38;
      do
      {
        v17 = (_QWORD *)*v17;
        if ( v4 != 3 )
        {
          *v19 = 0LL;
          if ( !qword_1C021FDC8 || v4 )
          {
            v22 = v4;
          }
          else
          {
            LOBYTE(v31) = *(_BYTE *)(a3 + 12);
            LOBYTE(v30) = 0;
            LOBYTE(a2) = 1;
            v21 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *, int, int))qword_1C021FDC8)(
                    v20,
                    a2,
                    a4,
                    v19,
                    v30,
                    v31);
            LOBYTE(a2) = v33;
            v22 = v21;
          }
          v18 = v22;
          if ( !(_BYTE)a2 )
          {
            v18 = v37;
          }
          LOBYTE(a2) = 0;
          v37 = v18;
          v33 = 0;
          if ( v18 != v22 )
          {
            v4 = 1;
            v33 = 0;
            v18 = 1;
            v37 = 1;
          }
        }
        *((_DWORD *)v19 + 34) &= ~0x800000u;
        v19 = v17;
      }
      while ( v17 );
      v7 = v41;
    }
LABEL_51:
    v4 = v18;
    if ( v18 )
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
    LOBYTE(v31) = *v10;
    LOBYTE(v30) = *v11;
    v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, int, int))qword_1C021FDC8)(
            v38,
            0LL,
            a4,
            *(_QWORD *)(a3 + 64),
            v30,
            v31);
    goto LABEL_51;
  }
LABEL_52:
  if ( (BYTE8(v51) & 1) != 0 )
  {
    v23 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 136LL);
    if ( (v23 & 0x4000000) != 0 && (v23 & 0x8000000) == 0 && !*v11 )
    {
      v24 = *(_QWORD *)(a3 + 16);
      if ( !v24 )
      {
        goto LABEL_62;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v24 + 48) + 20LL) != 23 )
      {
        goto LABEL_62;
      }
      v25 = (_QWORD *)(v24 + 60);
      if ( !v25 )
      {
        goto LABEL_62;
      }
      v26 = *v25 - RasInterfaceGuid;
      if ( *v25 == RasInterfaceGuid )
      {
        v26 = v25[1] + 0x425BEAF79FFF0B46LL;
      }
      if ( v26 )
      {
LABEL_62:
        v27 = a3;
        v28 = StorageForClassifyValues;
        WfpNlShimLogShimPacketDrop(StorageForClassifyValues, v38, v27, &v42, v7, v36);
        v4 = 1;
        goto LABEL_64;
      }
    }
  }
LABEL_63:
  v28 = StorageForClassifyValues;
LABEL_64:
  if ( v28 )
  {
    WfpShimReturnStorageForClassifyValues((void **)&v44, (__int64)&v41, &v35, &v34);
  }
  return v4;
}
