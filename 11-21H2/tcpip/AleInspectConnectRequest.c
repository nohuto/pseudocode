/*
 * XREFs of AleInspectConnectRequest @ 0x1C0048710
 * Callers:
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C014E08C (WfpMarshalIncomingValues.c)
 *     AleGetOriginalAppId @ 0x1C0154F08 (AleGetOriginalAppId.c)
 *     AleInspectAdjustModifiedLayerDataLocalAddress @ 0x1C0154F24 (AleInspectAdjustModifiedLayerDataLocalAddress.c)
 *     AleInspectConnectRequestProcessLocalAddressRedirection @ 0x1C01555FC (AleInspectConnectRequestProcessLocalAddressRedirection.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0156B0C (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C0157944 (AlepSetConnectRedirectLayerMetadata.c)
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
  __int64 v41; // rdx
  __int64 *v42; // rcx
  __int128 v43; // xmm1
  __int64 v44; // rax
  unsigned int RedirectRecord; // eax
  __int64 v46; // rcx
  size_t v47; // r8
  size_t v48; // r8
  char v49; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+64h] [rbp-9Ch] BYREF
  int v51; // [rsp+6Ch] [rbp-94h]
  _BYTE *v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  KSPIN_LOCK v57; // [rsp+98h] [rbp-68h]
  __int64 v58; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  __int64 v62; // [rsp+C0h] [rbp-40h]
  _QWORD *v63; // [rsp+C8h] [rbp-38h]
  _BYTE *v64; // [rsp+D0h] [rbp-30h]
  __int128 v65; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v66[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v67[42]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v68[40]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _OWORD v69[2]; // [rsp+400h] [rbp+300h] BYREF
  __int64 v70; // [rsp+420h] [rbp+320h]
  _BYTE v71[656]; // [rsp+430h] [rbp+330h] BYREF
  int v72; // [rsp+6C0h] [rbp+5C0h] BYREF
  __int64 *v73; // [rsp+6C8h] [rbp+5C8h]
  int v74; // [rsp+6D0h] [rbp+5D0h]
  __int64 *v75; // [rsp+6D8h] [rbp+5D8h]
  int v76; // [rsp+6E0h] [rbp+5E0h]
  char *v77; // [rsp+6E8h] [rbp+5E8h]
  int v78; // [rsp+6F0h] [rbp+5F0h]
  __int64 v79; // [rsp+6F8h] [rbp+5F8h]
  int v80; // [rsp+700h] [rbp+600h]
  __int64 v81; // [rsp+708h] [rbp+608h]
  int v82; // [rsp+710h] [rbp+610h]
  __int64 v83; // [rsp+718h] [rbp+618h]
  int v84; // [rsp+720h] [rbp+620h]
  char *v85; // [rsp+728h] [rbp+628h]
  int v86; // [rsp+730h] [rbp+630h]
  __int64 v87; // [rsp+738h] [rbp+638h]
  int v88; // [rsp+740h] [rbp+640h]
  __int64 v89; // [rsp+748h] [rbp+648h]
  int v90; // [rsp+750h] [rbp+650h]
  __int64 v91; // [rsp+758h] [rbp+658h]
  int v92; // [rsp+760h] [rbp+660h]
  __int64 *v93; // [rsp+768h] [rbp+668h]
  int v94; // [rsp+770h] [rbp+670h]
  void *v95; // [rsp+778h] [rbp+678h]
  int v96; // [rsp+780h] [rbp+680h]
  __int128 *v97; // [rsp+788h] [rbp+688h]
  int v98; // [rsp+790h] [rbp+690h]
  __int64 v99; // [rsp+798h] [rbp+698h]
  _BYTE v100[224]; // [rsp+7A0h] [rbp+6A0h] BYREF

  v13 = 0;
  v53 = a5;
  v14 = 0LL;
  v63 = a10;
  v64 = a11;
  v62 = a12;
  v16 = *(_WORD *)a9 == 2;
  v54 = 0LL;
  LODWORD(v55) = 0;
  v56 = 0LL;
  LODWORD(v57) = 0;
  v58 = 0LL;
  LODWORD(v59) = 0;
  v51 = 0;
  LODWORD(v52) = 0;
  WORD2(v52) = 0;
  *(_WORD *)((char *)v68 + 1) = 0;
  BYTE3(v68[0]) = 0;
  v49 = 0;
  DWORD1(v69[0]) = 0;
  v61 = a4;
  v60 = a3;
  v65 = 0LL;
  v50 = (unsigned __int16)(!v16 + 66);
  if ( (unsigned int)KfdIsLayerEmpty(v50) )
    return 0LL;
  memset(v71, 0, sizeof(v71));
  memset(v68, 0, sizeof(v68));
  memset(v67, 0, 0x148uLL);
  memset(v66, 0, 0x78uLL);
  v18 = *((_WORD *)SpinLock + 30);
  v70 = 0LL;
  memset(v69, 0, sizeof(v69));
  v19 = 28LL;
  if ( v18 != 23 )
    v19 = 16LL;
  memmove(v67, Src, v19);
  v20 = 28LL;
  if ( v18 != 23 )
    v20 = 16LL;
  memmove(&v67[16], a9, v20);
  v21 = 28LL;
  if ( v18 != 23 )
    v21 = 16LL;
  memmove(&v68[6], Src, v21);
  v22 = 28LL;
  if ( v18 != 23 )
    v22 = 16LL;
  memmove(&v68[22], a9, v22);
  if ( (SpinLock[12] & 0x200) == 0 )
  {
    v14 = InitializeEndpointContextFromParentContext((char *)SpinLock);
    if ( v14 )
      goto LABEL_72;
  }
  v68[2] = v60;
  v68[3] = v61;
  v68[4] = v53;
  v68[1] = SpinLock;
  if ( a2 )
  {
    v66[14] = *(_QWORD *)(a2 + 544);
  }
  else
  {
    v23 = *((_QWORD *)SpinLock + 56);
    if ( v23 )
      v24 = *(_QWORD *)(v23 + 544);
    else
      v24 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
    v66[14] = v24;
  }
  v25 = SpinLock[12] & 0x10;
  if ( (SpinLock[13] & 0x10000) != 0 || a2 )
    v25 |= 0x200000u;
  v26 = *((_QWORD *)SpinLock + 60);
  v27 = &gAleNullSid;
  v55 = *(_QWORD *)(v26 + 16);
  v28 = *(unsigned __int16 *)(v26 + 10);
  v29 = *((_QWORD *)SpinLock + 61);
  LODWORD(v54) = v28;
  v57 = v29 + 184;
  LODWORD(v56) = *(_DWORD *)(v29 + 72);
  if ( *(_QWORD *)(v29 + 240) )
    v27 = *(void **)(v29 + 240);
  v30 = *(_QWORD *)(v29 + 120);
  v53 = (__int64)v27;
  if ( v30 )
  {
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 32LL), &v65);
    if ( v14 )
      goto LABEL_72;
    v27 = (void *)v53;
  }
  v76 = 0;
  v16 = *(_WORD *)Src == 23;
  v73 = &v54;
  v75 = &v56;
  v31 = Src + 8;
  v72 = 37;
  v74 = 38;
  if ( !v16 )
    v31 = Src + 4;
  v77 = v31;
  v78 = 7;
  v79 = 1LL;
  if ( a6 == 1 || a6 == 58 )
  {
    v32 = *(unsigned __int8 *)(a7 + 4);
    v80 = 5;
  }
  else
  {
    v32 = *((unsigned __int16 *)Src + 1);
    v80 = 3;
  }
  v33 = *(_WORD *)a9;
  v81 = v32;
  v83 = (unsigned __int8)a6;
  v34 = a9 + 8;
  v82 = 2;
  v84 = 1;
  if ( v33 != 23 )
    v34 = a9 + 4;
  v85 = v34;
  v86 = 8;
  v87 = 1LL;
  if ( a6 == 1 || a6 == 58 )
  {
    v35 = *(unsigned __int8 *)(a7 + 5);
    v88 = 6;
  }
  else
  {
    v35 = *((unsigned __int16 *)a9 + 1);
    v88 = 4;
  }
  v89 = v35;
  v91 = v25;
  v90 = 35;
  v92 = 37;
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
    v59 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v58) = *(unsigned __int16 *)(OriginalAppId + 2);
    v93 = &v58;
    goto LABEL_45;
  }
LABEL_44:
  v93 = 0LL;
LABEL_45:
  v95 = v27;
  v97 = &v65;
  v99 = SpinLock[153];
  v94 = 44;
  v96 = 45;
  v98 = 47;
  WfpMarshalIncomingValues(v33, &v72, 14LL, v100);
  WORD2(v50) = v50;
  v52 = v100;
  v51 = 14;
  AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v71);
  v38 = v49;
  v66[0] = AlepDuplicateConnectRequestInspectContext;
  v39 = v67;
  LOBYTE(v66[9]) = 1;
  v66[1] = AlepReleaseConnectRequestInspectContext;
  v66[2] = AlepDuplicateConnectRedirectLayerData;
  v66[3] = AlepReleseConnectRedirectLayerData;
  v66[6] = AlepAllocateCloneConnectRedirectLayerData;
  v66[7] = AlepFreeCloneConnectRedirectLayerData;
  v66[4] = AleInspectConnectRequestComplete;
  v66[8] = AleInspectSetLayerDataModifierFlags;
  v66[11] = v68;
  v66[5] = AlePostProcessClassify;
  while ( 1 )
  {
    v13 = KfdClassify((unsigned __int16)v50, (char *)&v50 + 4, v71, v39, v66, v69);
    if ( v13 < 0 )
      goto LABEL_58;
    if ( LOBYTE(v66[12]) )
      goto LABEL_57;
    v40 = (_OWORD *)v66[13];
    if ( !v66[13] )
      break;
    v41 = 2LL;
    v42 = v67;
    v39 = (__int64 *)v66[13];
    do
    {
      *(_OWORD *)v42 = *v40;
      *((_OWORD *)v42 + 1) = v40[1];
      *((_OWORD *)v42 + 2) = v40[2];
      *((_OWORD *)v42 + 3) = v40[3];
      *((_OWORD *)v42 + 4) = v40[4];
      *((_OWORD *)v42 + 5) = v40[5];
      *((_OWORD *)v42 + 6) = v40[6];
      v42 += 16;
      v43 = v40[7];
      v40 += 8;
      *((_OWORD *)v42 - 1) = v43;
      --v41;
    }
    while ( v41 );
    v38 = 1;
    *(_OWORD *)v42 = *v40;
    *((_OWORD *)v42 + 1) = v40[1];
    *((_OWORD *)v42 + 2) = v40[2];
    v44 = *((_QWORD *)v40 + 6);
    v66[13] = 0LL;
    v42[6] = v44;
    BYTE1(v66[9]) = 1;
    *((_DWORD *)v52 + 38) |= 4u;
  }
  if ( !gAleLocalAddrRedirectEnabled )
  {
LABEL_60:
    if ( v38 )
    {
      v49 = 0;
      if ( BYTE2(v66[9]) == 1 )
        AleInspectAdjustModifiedLayerDataLocalAddress(v67, v67);
      RedirectRecord = AlepCreateRedirectRecord(
                         (PKSPIN_LOCK)SpinLock,
                         (__int64)v67,
                         v67[33],
                         v67[36],
                         v67[37],
                         v67[38],
                         v66[14],
                         (__int64)&v49,
                         v62);
      v13 = RedirectRecord;
      if ( RedirectRecord )
      {
        v14 = WfpReportSysErrorAsNtStatus(v46, "AlepCreateRedirectRecord", RedirectRecord);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x2000u);
        if ( v49 )
        {
          v47 = 28LL;
          if ( *(_WORD *)a9 != 23 )
            v47 = 16LL;
          memmove(Src, v67, v47);
        }
        v48 = 28LL;
        if ( *(_WORD *)a9 != 23 )
          v48 = 16LL;
        memmove(a9, &v67[16], v48);
        *v63 = v67[32];
        *v64 = 1;
      }
    }
    goto LABEL_72;
  }
  v13 = AleInspectConnectRequestProcessLocalAddressRedirection(
          (unsigned int)v66,
          (unsigned int)&v50 + 4,
          (unsigned int)v71,
          (_DWORD)v39,
          (__int64)v67);
  if ( v13 >= 0 )
  {
    if ( LOBYTE(v66[12]) )
    {
LABEL_57:
      v13 = 259;
      goto LABEL_72;
    }
    if ( v66[13] )
      v38 = 1;
    goto LABEL_60;
  }
LABEL_58:
  if ( v38 )
    AlepCleanupModifiedConnectRedirectLayerData(v39);
LABEL_72:
  WfpAleFreeMarshaledFqbnValue(&v65);
  if ( !v14 )
    LODWORD(v14) = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v66[13]);
  FeReleaseCalloutContextList(v66[10]);
  return (unsigned int)v14;
}
