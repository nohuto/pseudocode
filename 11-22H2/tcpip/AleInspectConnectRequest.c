/*
 * XREFs of AleInspectConnectRequest @ 0x1C006DD88
 * Callers:
 *     InetInspectConnectRequest @ 0x1C005B4DC (InetInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015AC20 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0055D78 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpMarshalIncomingValues @ 0x1C00AFF08 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C00DDEA2 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C00DDF5E (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DE2DE (WfpAleMarshalFqbnValue.c)
 *     AleGetOriginalAppId @ 0x1C0163D48 (AleGetOriginalAppId.c)
 *     AleInspectAdjustModifiedLayerDataLocalAddress @ 0x1C0163D64 (AleInspectAdjustModifiedLayerDataLocalAddress.c)
 *     AleInspectConnectRequestProcessLocalAddressRedirection @ 0x1C0164470 (AleInspectConnectRequestProcessLocalAddressRedirection.c)
 *     AlepCreateRedirectRecord @ 0x1C0165914 (AlepCreateRedirectRecord.c)
 *     AlepValidateConnectRedirectLayerData @ 0x1C01665C0 (AlepValidateConnectRedirectLayerData.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char *Src,
        char *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  int v13; // edi
  __int64 v14; // r14
  bool v16; // zf
  __int16 v18; // bx
  size_t v19; // r8
  size_t v20; // r8
  size_t v21; // r8
  size_t v22; // r8
  KSPIN_LOCK v23; // rax
  signed __int64 v24; // rax
  unsigned int v25; // ebx
  KSPIN_LOCK v26; // rcx
  void *v27; // rdx
  int v28; // eax
  KSPIN_LOCK v29; // rcx
  __int64 v30; // rax
  char *v31; // rax
  __int64 v32; // rax
  unsigned __int16 v33; // r10
  char *v34; // rax
  __int64 v35; // rax
  KSPIN_LOCK v36; // rcx
  __int64 OriginalAppId; // rax
  char v38; // r13
  __int64 *v39; // rbx
  _OWORD *v40; // rax
  __int64 *v41; // rcx
  __int64 v42; // rdx
  __int128 v43; // xmm1
  __int64 v44; // rax
  __int64 *v45; // rax
  int RedirectRecord; // eax
  __int64 v47; // rcx
  size_t v48; // r8
  size_t v49; // r8
  char v50; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+64h] [rbp-9Ch] BYREF
  int v52; // [rsp+6Ch] [rbp-94h]
  _BYTE *v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  KSPIN_LOCK v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-58h]
  __int64 v61; // [rsp+B0h] [rbp-50h]
  __int64 v62; // [rsp+B8h] [rbp-48h]
  __int64 v63; // [rsp+C0h] [rbp-40h]
  _QWORD *v64; // [rsp+C8h] [rbp-38h]
  _BYTE *v65; // [rsp+D0h] [rbp-30h]
  __int128 v66; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v67[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v68[42]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v69[40]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _OWORD v70[2]; // [rsp+400h] [rbp+300h] BYREF
  __int64 v71; // [rsp+420h] [rbp+320h]
  _BYTE v72[656]; // [rsp+430h] [rbp+330h] BYREF
  int v73; // [rsp+6C0h] [rbp+5C0h] BYREF
  __int64 *v74; // [rsp+6C8h] [rbp+5C8h]
  int v75; // [rsp+6D0h] [rbp+5D0h]
  __int64 *v76; // [rsp+6D8h] [rbp+5D8h]
  int v77; // [rsp+6E0h] [rbp+5E0h]
  char *v78; // [rsp+6E8h] [rbp+5E8h]
  int v79; // [rsp+6F0h] [rbp+5F0h]
  __int64 v80; // [rsp+6F8h] [rbp+5F8h]
  int v81; // [rsp+700h] [rbp+600h]
  __int64 v82; // [rsp+708h] [rbp+608h]
  int v83; // [rsp+710h] [rbp+610h]
  __int64 v84; // [rsp+718h] [rbp+618h]
  int v85; // [rsp+720h] [rbp+620h]
  char *v86; // [rsp+728h] [rbp+628h]
  int v87; // [rsp+730h] [rbp+630h]
  __int64 v88; // [rsp+738h] [rbp+638h]
  int v89; // [rsp+740h] [rbp+640h]
  __int64 v90; // [rsp+748h] [rbp+648h]
  int v91; // [rsp+750h] [rbp+650h]
  __int64 v92; // [rsp+758h] [rbp+658h]
  int v93; // [rsp+760h] [rbp+660h]
  __int64 *v94; // [rsp+768h] [rbp+668h]
  int v95; // [rsp+770h] [rbp+670h]
  void *v96; // [rsp+778h] [rbp+678h]
  int v97; // [rsp+780h] [rbp+680h]
  __int128 *v98; // [rsp+788h] [rbp+688h]
  int v99; // [rsp+790h] [rbp+690h]
  __int64 v100; // [rsp+798h] [rbp+698h]
  _BYTE v101[224]; // [rsp+7A0h] [rbp+6A0h] BYREF

  v13 = 0;
  v54 = a5;
  v14 = 0LL;
  v64 = a10;
  v65 = a11;
  v63 = a12;
  v16 = *(_WORD *)a9 == 2;
  v55 = 0LL;
  LODWORD(v56) = 0;
  v57 = 0LL;
  LODWORD(v58) = 0;
  v59 = 0LL;
  LODWORD(v60) = 0;
  v52 = 0;
  LODWORD(v53) = 0;
  WORD2(v53) = 0;
  *(_WORD *)((char *)v69 + 1) = 0;
  BYTE3(v69[0]) = 0;
  v50 = 0;
  DWORD1(v70[0]) = 0;
  v62 = a4;
  v61 = a3;
  v66 = 0LL;
  v51 = (unsigned __int16)(!v16 + 66);
  if ( (unsigned int)KfdIsLayerEmpty(v51) )
    return 0LL;
  memset(v72, 0, sizeof(v72));
  memset(v69, 0, sizeof(v69));
  memset(v68, 0, 0x148uLL);
  memset(v67, 0, 0x78uLL);
  v18 = *((_WORD *)SpinLock + 30);
  v71 = 0LL;
  memset(v70, 0, sizeof(v70));
  v19 = 28LL;
  if ( v18 != 23 )
    v19 = 16LL;
  memmove(v68, Src, v19);
  v20 = 28LL;
  if ( v18 != 23 )
    v20 = 16LL;
  memmove(&v68[16], a9, v20);
  v21 = 28LL;
  if ( v18 != 23 )
    v21 = 16LL;
  memmove(&v69[6], Src, v21);
  v22 = 28LL;
  if ( v18 != 23 )
    v22 = 16LL;
  memmove(&v69[22], a9, v22);
  if ( (SpinLock[12] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext((char *)SpinLock)) == 0 )
  {
    v69[2] = v61;
    v69[3] = v62;
    v69[4] = v54;
    v69[1] = SpinLock;
    if ( a2 )
    {
      v67[14] = *(_QWORD *)(a2 + 544);
    }
    else
    {
      v23 = *((_QWORD *)SpinLock + 56);
      if ( v23 )
        v24 = *(_QWORD *)(v23 + 544);
      else
        v24 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
      v67[14] = v24;
    }
    v25 = SpinLock[12] & 0x10;
    if ( (SpinLock[13] & 0x10000) != 0 || a2 )
      v25 |= 0x200000u;
    v26 = *((_QWORD *)SpinLock + 60);
    v27 = &gAleNullSid;
    v56 = *(_QWORD *)(v26 + 16);
    v28 = *(unsigned __int16 *)(v26 + 10);
    v29 = *((_QWORD *)SpinLock + 61);
    LODWORD(v55) = v28;
    v58 = v29 + 208;
    LODWORD(v57) = *(_DWORD *)(v29 + 72);
    if ( *(_QWORD *)(v29 + 264) )
      v27 = *(void **)(v29 + 264);
    v30 = *(_QWORD *)(v29 + 144);
    v54 = (__int64)v27;
    if ( !v30 )
    {
LABEL_27:
      v77 = 0;
      v16 = *(_WORD *)Src == 23;
      v74 = &v55;
      v76 = &v57;
      v31 = Src + 8;
      v73 = 37;
      v75 = 38;
      if ( !v16 )
        v31 = Src + 4;
      v78 = v31;
      v79 = 7;
      v80 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v32 = *(unsigned __int8 *)(a7 + 4);
        v81 = 5;
      }
      else
      {
        v81 = 3;
        v32 = *((unsigned __int16 *)Src + 1);
      }
      v33 = *(_WORD *)a9;
      v82 = v32;
      v84 = (unsigned __int8)a6;
      v34 = a9 + 8;
      v83 = 2;
      v85 = 1;
      if ( v33 != 23 )
        v34 = a9 + 4;
      v86 = v34;
      v87 = 8;
      v88 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v35 = *(unsigned __int8 *)(a7 + 5);
        v89 = 6;
      }
      else
      {
        v89 = 4;
        v35 = *((unsigned __int16 *)a9 + 1);
      }
      v90 = v35;
      v92 = v25;
      v91 = 35;
      v93 = 37;
      if ( a2 )
      {
        v36 = a2;
      }
      else
      {
        v36 = *((_QWORD *)SpinLock + 56);
        if ( !v36 )
          goto LABEL_44;
      }
      OriginalAppId = AleGetOriginalAppId(v36, v27, 1LL);
      if ( OriginalAppId )
      {
        v60 = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v59) = *(unsigned __int16 *)(OriginalAppId + 2);
        v94 = &v59;
        goto LABEL_45;
      }
LABEL_44:
      v94 = 0LL;
LABEL_45:
      v96 = v27;
      v98 = &v66;
      v100 = SpinLock[153];
      v95 = 44;
      v97 = 45;
      v99 = 47;
      WfpMarshalIncomingValues(v33, &v73, 14LL, v101);
      WORD2(v51) = v51;
      v53 = v101;
      v52 = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v72);
      v38 = v50;
      v67[0] = AlepDuplicateConnectRequestInspectContext;
      v39 = v68;
      LOBYTE(v67[9]) = 1;
      v67[1] = AlepReleaseConnectRequestInspectContext;
      v67[2] = AlepDuplicateConnectRedirectLayerData;
      v67[3] = AlepReleseConnectRedirectLayerData;
      v67[6] = AlepAllocateCloneConnectRedirectLayerData;
      v67[7] = AlepFreeCloneConnectRedirectLayerData;
      v67[4] = AleInspectConnectRequestComplete;
      v67[8] = AleInspectSetLayerDataModifierFlags;
      v67[11] = v69;
      v67[5] = AlePostProcessClassify;
      while ( 1 )
      {
        v13 = KfdClassify((unsigned __int16)v51, (char *)&v51 + 4, v72, v39, v67, v70);
        if ( v13 < 0 )
          break;
        if ( LOBYTE(v67[12]) )
          goto LABEL_57;
        if ( !v67[13] )
        {
          if ( gAleLocalAddrRedirectEnabled )
          {
            v13 = AleInspectConnectRequestProcessLocalAddressRedirection(
                    (unsigned int)v67,
                    (unsigned int)&v51 + 4,
                    (unsigned int)v72,
                    (_DWORD)v39,
                    (__int64)v68);
            if ( v13 >= 0 )
            {
              if ( LOBYTE(v67[12]) )
              {
LABEL_57:
                v13 = 259;
                goto LABEL_73;
              }
              v45 = (__int64 *)v67[13];
              if ( v67[13] )
              {
                v67[13] = 0LL;
                v39 = v45;
                v38 = 1;
                goto LABEL_59;
              }
            }
          }
          break;
        }
        v39 = (__int64 *)v67[13];
        AlepValidateConnectRedirectLayerData(v67[13]);
        v40 = (_OWORD *)v67[13];
        v41 = v68;
        v42 = 2LL;
        do
        {
          *(_OWORD *)v41 = *v40;
          *((_OWORD *)v41 + 1) = v40[1];
          *((_OWORD *)v41 + 2) = v40[2];
          *((_OWORD *)v41 + 3) = v40[3];
          *((_OWORD *)v41 + 4) = v40[4];
          *((_OWORD *)v41 + 5) = v40[5];
          *((_OWORD *)v41 + 6) = v40[6];
          v41 += 16;
          v43 = v40[7];
          v40 += 8;
          *((_OWORD *)v41 - 1) = v43;
          --v42;
        }
        while ( v42 );
        v38 = 1;
        *(_OWORD *)v41 = *v40;
        *((_OWORD *)v41 + 1) = v40[1];
        *((_OWORD *)v41 + 2) = v40[2];
        v44 = *((_QWORD *)v40 + 6);
        v67[13] = 0LL;
        v41[6] = v44;
        BYTE1(v67[9]) = 1;
        *((_DWORD *)v53 + 38) |= 4u;
      }
      if ( !v38 )
        goto LABEL_60;
LABEL_59:
      AlepCleanupModifiedConnectRedirectLayerData(v39);
LABEL_60:
      if ( v13 >= 0 && v38 )
      {
        v50 = 0;
        if ( BYTE2(v67[9]) == 1 )
          AleInspectAdjustModifiedLayerDataLocalAddress(v68, v68);
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           (__int64)v68,
                           v68[33],
                           v68[36],
                           v68[37],
                           v68[38],
                           v67[14],
                           (__int64)&v50,
                           v63);
        v13 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v47, (int)"AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x2000u);
          if ( v50 )
          {
            v48 = 28LL;
            if ( *(_WORD *)a9 != 23 )
              v48 = 16LL;
            memmove(Src, v68, v48);
          }
          v49 = 28LL;
          if ( *(_WORD *)a9 != 23 )
            v49 = 16LL;
          memmove(a9, &v68[16], v49);
          *v64 = v68[32];
          *v65 = 1;
        }
      }
      goto LABEL_73;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v66);
    if ( !v14 )
    {
      v27 = (void *)v54;
      goto LABEL_27;
    }
  }
LABEL_73:
  WfpAleFreeMarshaledFqbnValue((__int64)&v66);
  if ( !v14 )
    LODWORD(v14) = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v67[13]);
  FeReleaseCalloutContextList(v67[10]);
  return (unsigned int)v14;
}
