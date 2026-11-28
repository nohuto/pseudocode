/*
 * XREFs of NtfsQueryDaxExtentsInternal @ 0x1C02224CC
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C0236288 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028B0C (NtfsUnlockFsRtlHeader.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0dddi_EtwWriteTransfer @ 0x1C004EDB4 (McTemplateU0dddi_EtwWriteTransfer.c)
 *     McTemplateU0ddi_EtwWriteTransfer @ 0x1C004EE5C (McTemplateU0ddi_EtwWriteTransfer.c)
 *     McTemplateU0idd_EtwWriteTransfer @ 0x1C004EEE8 (McTemplateU0idd_EtwWriteTransfer.c)
 *     McTemplateU0iiiiiii_EtwWriteTransfer @ 0x1C004EF74 (McTemplateU0iiiiiii_EtwWriteTransfer.c)
 *     McTemplateU0piiiii_EtwWriteTransfer @ 0x1C004F030 (McTemplateU0piiiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C0070038 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00D6A5C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsQueryDaxExtentsInternal(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        _DWORD *a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v11; // rbx
  __int64 *v12; // r15
  __int64 v13; // r12
  unsigned int v14; // ecx
  unsigned int v15; // edx
  _QWORD *PoolWithTag; // r13
  __int64 v18; // rcx
  char v19; // al
  int v20; // eax
  int v21; // ebx
  unsigned int v22; // r8d
  signed int v23; // eax
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r8
  LONGLONG v30; // r13
  __int64 v31; // r15
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r15
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  LONGLONG v40; // r14
  _DWORD *v41; // r12
  LONGLONG v42; // rbx
  __int64 v43; // r9
  char v44; // r11
  _QWORD *v45; // rax
  int v46; // r10d
  __int64 v47; // r9
  __int64 v48; // rbx
  LONGLONG v49; // rdx
  _QWORD *v50; // rax
  LONGLONG v51; // r8
  __int64 v52; // r14
  LONGLONG v53; // rbx
  __int64 v54; // r8
  LONGLONG v55; // r9
  _DWORD *v56; // rbx
  bool v57; // sf
  _DWORD *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // r8d
  int v62; // r9d
  const EVENT_DESCRIPTOR *v63; // rdx
  unsigned int v64; // r14d
  unsigned int v65; // r15d
  unsigned int i; // r14d
  __int64 v67; // r15
  __int64 v68; // r14
  unsigned int v69; // r9d
  __int64 v70; // r8
  unsigned int j; // edx
  __int64 v72; // rcx
  __int64 v73; // rcx
  int v74; // eax
  __int64 *v75; // rbx
  __int64 *v76; // rbx
  char v77; // [rsp+50h] [rbp-1A8h]
  char v78; // [rsp+52h] [rbp-1A6h] BYREF
  char v79; // [rsp+53h] [rbp-1A5h]
  char v80; // [rsp+54h] [rbp-1A4h]
  signed int IoAtEof; // [rsp+58h] [rbp-1A0h]
  char v82; // [rsp+5Ch] [rbp-19Ch]
  unsigned int v83; // [rsp+60h] [rbp-198h]
  _QWORD *v84; // [rsp+68h] [rbp-190h]
  __int64 v85; // [rsp+70h] [rbp-188h]
  LONGLONG v86; // [rsp+78h] [rbp-180h] BYREF
  int v87; // [rsp+80h] [rbp-178h]
  __int64 v88; // [rsp+88h] [rbp-170h]
  unsigned int v89; // [rsp+90h] [rbp-168h]
  unsigned int v90; // [rsp+94h] [rbp-164h]
  __int64 *v91; // [rsp+98h] [rbp-160h]
  LONGLONG v92; // [rsp+A0h] [rbp-158h]
  LONGLONG v93; // [rsp+A8h] [rbp-150h] BYREF
  __int64 v94; // [rsp+B0h] [rbp-148h]
  LONGLONG v95; // [rsp+B8h] [rbp-140h]
  __int64 v96; // [rsp+C0h] [rbp-138h]
  __int64 v97; // [rsp+C8h] [rbp-130h]
  __int64 v98; // [rsp+D0h] [rbp-128h]
  __int64 v99; // [rsp+D8h] [rbp-120h]
  unsigned __int64 v100; // [rsp+E0h] [rbp-118h]
  __int64 v101; // [rsp+E8h] [rbp-110h]
  __int64 v102; // [rsp+F0h] [rbp-108h]
  __int64 v103; // [rsp+F8h] [rbp-100h]
  __int64 v104[12]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v105[152]; // [rsp+160h] [rbp-98h] BYREF

  v93 = 0LL;
  v86 = 0LL;
  v79 = 0;
  v77 = 0;
  v78 = 0;
  memset(v104, 0, 0x58uLL);
  v80 = 0;
  memset(v105, 0, 0x5CuLL);
  v11 = *(_QWORD *)(a3 + 184);
  v85 = v11;
  v12 = (__int64 *)(a3 + 176);
  v91 = (__int64 *)(a3 + 176);
  v13 = *(_QWORD *)(a3 + 176);
  v14 = (unsigned int)(a5 - 8) >> 4;
  v83 = v14;
  v102 = 16LL * v14;
  v15 = 48;
  v98 = 48LL;
  if ( (unsigned __int64)(v102 + 56) >= 0x30 )
  {
    v15 = 16 * v14 + 56;
    v98 = v15;
  }
  v100 = v15;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x4446744Eu);
  v84 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC6203u);
    return 3221225626LL;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
  {
    v19 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, 1u);
LABEL_11:
    v79 = v19;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v13 + 8) != 2 )
  {
    v19 = NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
    goto LABEL_11;
  }
LABEL_12:
  v20 = *(_DWORD *)(a3 + 496);
  if ( (v20 & 0x4000000) != 0 )
  {
    v21 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = v21;
      goto LABEL_168;
    }
    v22 = 811579;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
    goto LABEL_16;
  }
  if ( (v20 & 0x40) != 0 )
  {
    v21 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v22 = 811585;
    goto LABEL_15;
  }
  if ( (v20 & 0x10000) != 0 )
    v23 = -1073741202;
  else
    v23 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
  IoAtEof = v23;
  if ( v23 < 0 )
  {
    v21 = IoAtEof;
    if ( NtfsStatusDebugFlags && (unsigned int)(IoAtEof + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC6247u);
    goto LABEL_168;
  }
  v18 = 16639LL;
  if ( (*(_WORD *)(a3 + 444) & 0x40FF) != 0 || (v24 = *(_DWORD *)(a3 + 192), (v24 & 8) != 0) )
  {
    v21 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v22 = 811604;
    goto LABEL_15;
  }
  v18 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v18 = *a4, *a4 < 0)
    || (v25 = a4[1], v25 < 0)
    || v25 && v18 + v25 < v18 )
  {
    v21 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v22 = 811635;
    goto LABEL_15;
  }
  if ( (v24 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *v12, a3, 4);
    if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
    {
      v80 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *v12,
              (_DWORD *)(*v12 + 8),
              *(_DWORD *)(a3 + 248),
              (PCUNICODE_STRING)(a3 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v104) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 811687, v26, (_DWORD *)(*v12 + 8), *v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C62A7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC62A7u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v12 + 8, *v12, 811687LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v104[0]);
    }
    NtfsReleaseFcbEx(a1, *v12, 0);
  }
  FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
  v77 = 1;
  v27 = (unsigned int)*(char *)(v11 + 488);
  v28 = *(_BYTE *)(v11 + 488);
  v29 = *a4;
  v30 = *a4 >> v28;
  v95 = v30;
  v31 = *(_QWORD *)(a3 + 24);
  v32 = v31 >> v28;
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) == 0 )
  {
    v33 = v85;
  }
  else
  {
    McTemplateU0piiiii_EtwWriteTransfer(
      *(_QWORD *)(a3 + 32),
      v27,
      a3,
      *(_QWORD *)(a3 + 40),
      *(_QWORD *)(a3 + 32),
      v29,
      v30,
      a4[1]);
    v31 = *(_QWORD *)(a3 + 24);
    v33 = v85;
    LOBYTE(v27) = *(_BYTE *)(v85 + 488);
  }
  v34 = a4[1];
  v35 = *a4;
  if ( v34 )
  {
    v32 = (v34 + v35 + *(unsigned int *)(v33 + 480)) >> v27;
    v36 = a4[1];
  }
  else
  {
    v36 = v31 - v35;
  }
  v96 = v36;
  if ( *(_DWORD *)(v13 + 8) == 2 )
  {
    v78 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v35, v36, 1, &v78);
  }
  v37 = *(_QWORD *)(a3 + 24);
  v38 = v85;
  v39 = v37 >> *(_BYTE *)(v85 + 488);
  v18 = v39 - 1;
  v92 = v39 - 1;
  if ( v32 > v39 )
  {
    v32 = v39;
    v36 = v37 - *a4;
    v96 = v36;
  }
  v40 = v32 - v30;
  v94 = v32 - v30;
  v41 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v41 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
  {
    McTemplateU0iiiiiii_EtwWriteTransfer(v18, v37, *a4, a4[1], v36, v30, v32, v32 - v30, v18);
    v18 = v92;
    v38 = v85;
  }
  if ( v30 > v18 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    if ( (!a1 || (*v41 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v18, &deviosup_c25410);
    }
    v21 = 0;
    IoAtEof = 0;
    goto LABEL_167;
  }
  v103 = *(_QWORD *)(a3 + 448);
  v97 = v36 + *a4;
  v42 = v103 >> *(_BYTE *)(v38 + 488);
  FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  v77 = 0;
  if ( v30 < v42 )
    v42 = v30;
  NtfsPreloadAllocationInternal(a1, a3, 0, v42, v92, 0LL);
  v44 = NtfsLookupAllocation(a1, a3, v30, &v93, &v86);
  v82 = v44;
  if ( !v44 )
  {
    v75 = v91;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 811915, v43, (_DWORD *)(*v91 + 8), *v91, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C638BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC638Bu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v75 + 8, *v75, 811915LL);
  }
  v88 = v86 + v30;
  v95 = v86 + v30;
  a6[1] = 0;
  v45 = v84;
  *(_DWORD *)v84 = 28;
  *((_DWORD *)v45 + 1) = -2147483631;
  v45[1] = 0LL;
  *((_DWORD *)v45 + 4) = 0;
  *((_DWORD *)v45 + 5) = 32;
  v46 = 0;
  v87 = 0;
  v47 = (__int64)a4;
  v48 = v85;
  LOBYTE(v18) = *(_BYTE *)(v85 + 488);
  v49 = (v93 << v18) + (unsigned int)(*(_DWORD *)(v85 + 480) & *(_DWORD *)a4);
  v50 = v84;
  v84[4] = v49;
  v51 = v86;
  if ( v40 <= v86 )
  {
    if ( v40 < v86 )
      v51 = v40;
    v86 = v51;
    v50[5] = v36;
  }
  else
  {
    v49 = (unsigned int)(*(_DWORD *)a4 & *(_DWORD *)(v48 + 480));
    LOBYTE(v18) = *(_BYTE *)(v48 + 488);
    v84[5] = (v86 << v18) - v49;
  }
  v52 = v40 - v86;
  v94 = v52;
  v53 = v88;
  while ( 1 )
  {
    while ( v52 > 0 )
    {
      LODWORD(v92) = v46 + 1;
      v101 = v46 + 1;
      v88 = 16 * v101;
      if ( v100 < 16 * v101 + 48 )
        break;
      v44 = NtfsLookupAllocation(a1, a3, v53, &v93, &v86);
      v82 = v44;
      if ( !v44 )
      {
        v46 = v87;
        break;
      }
      v53 += v86;
      v95 = v53;
      v46 = v92;
      v87 = v92;
      v54 = v85;
      v49 = v93 << *(_BYTE *)(v85 + 488);
      v84[2 * v101 + 4] = v49;
      v55 = v86;
      if ( v52 <= v86 )
      {
        if ( v52 < v86 )
          v55 = v52;
        v86 = v55;
        v49 = *(_DWORD *)(v54 + 480) & (*(_DWORD *)(v85 + 356)
                                      - (*(_DWORD *)(v54 + 480) & (unsigned int)(v36 + *(_DWORD *)a4)));
        v47 = (v55 << *(_BYTE *)(v85 + 488)) - v49;
      }
      else
      {
        v47 = v86 << *(_BYTE *)(v54 + 488);
      }
      v18 = (__int64)v84;
      *(_QWORD *)((char *)v84 + v88 + 40) = v47;
      v52 -= v86;
      v94 = v52;
    }
    v56 = v84;
    *((_DWORD *)v84 + 6) = 16 * (v46 + 1);
    if ( !v44 )
    {
      v76 = v91;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 812053, v47, (_DWORD *)(*v91 + 8), *v91, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C6415LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6415u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v76 + 8, *v76, 812053LL);
    }
    if ( (!a1 || (*v41 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      McTemplateU0idd_EtwWriteTransfer(v18, v49, v52, v46, a5);
    }
    *a8 = 1;
    IoAtEof = FsLibGetAddressRangesForVolumeExtents(*(const void **)(v85 + 224), v49, v56, v98, a6, a5);
    *a8 = 0;
    v21 = IoAtEof;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_98;
    v57 = IoAtEof < 0;
    if ( IoAtEof )
    {
      if ( IoAtEof != 294
        && (unsigned int)(IoAtEof - 298) > 1
        && (unsigned int)IoAtEof < 0xFFFFFFED
        && IoAtEof != -1073741802
        && (unsigned int)(IoAtEof + 2147483643) > 1
        && IoAtEof != -1073741807
        && IoAtEof != 259
        && IoAtEof != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC642Fu);
      }
LABEL_98:
      v57 = v21 < 0;
    }
    v52 = v94;
    v49 = v83;
    if ( v57 || v94 <= 0 || a6[1] >= v83 )
      break;
    v58 = v84;
    *(_DWORD *)v84 = 28;
    v58[1] = -2147483631;
    v58[2] = 0;
    v58[3] = 0;
    v58[4] = 0;
    v58[5] = 32;
    v46 = -1;
    v87 = -1;
    v53 = v95;
    v44 = v82;
    LODWORD(v36) = v96;
  }
  if ( v21 >= 0 )
  {
    v59 = (unsigned int)a6[1];
    if ( (unsigned int)v59 <= v83 )
    {
      v60 = 16 * v59 + 8;
      *a7 = v60;
    }
    else
    {
      v60 = v102 + 8;
      *a7 = v102 + 8;
      if ( (!a1 || (*v41 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
      {
        McTemplateU0ddi_EtwWriteTransfer(v60, v49, a6[1], v49, v60);
      }
      if ( v52 > 0 )
      {
        v60 = v95 - (*a4 >> *(_BYTE *)(v85 + 488));
        v61 = a6[1];
        if ( v60 <= 0 )
        {
          v62 = v61 + 8;
          a6[1] = v61 + 8;
          if ( (!a1 || (*v41 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
          {
            v63 = (const EVENT_DESCRIPTOR *)&deviosup_c25731;
LABEL_119:
            McTemplateU0pd_EtwWriteTransfer(v60, v63, v52, v62);
          }
        }
        else
        {
          v49 = v52 * v61 % v60;
          v62 = v52 * v61 / v60 + v61;
          a6[1] = v62;
          if ( (!a1 || (*v41 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
          {
            v63 = (const EVENT_DESCRIPTOR *)&deviosup_c25720;
            goto LABEL_119;
          }
        }
      }
    }
    if ( a1 && (*v41 & 0x100000) != 0 )
    {
      v64 = v83;
    }
    else
    {
      v64 = v83;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        McTemplateU0dddi_EtwWriteTransfer(*a7, v49, a6[1], v83, v21, *a7);
    }
    if ( dword_1C00A7094
      && (unsigned __int8)(byte_1C00A7098 - 1) > 3u
      && (qword_1C00A7080 & 4) != 0
      && (qword_1C00A7088 & 4) == qword_1C00A7088
      && (!a1 || (*v41 & 0x100000) == 0) )
    {
      v89 = 0;
      v65 = a6[1];
      if ( v65 >= v64 )
        v65 = v64;
      for ( i = 0; ; ++i )
      {
        v89 = i;
        if ( i >= v65 )
          break;
        if ( (!a1 || (*v41 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v60, &deviosup_c25776, *(_QWORD *)&a6[4 * i + 2], *(_QWORD *)&a6[4 * i + 4]);
        }
      }
    }
    v67 = v103;
    v68 = v97;
    if ( v103 < v97 )
    {
      v90 = 0;
      v99 = 0LL;
      v69 = a6[1];
      if ( v69 >= v83 )
        v69 = v83;
      v70 = 0LL;
      v99 = 0LL;
      for ( j = 0; ; ++j )
      {
        v90 = j;
        if ( j >= v69 )
          break;
        v70 += *(_QWORD *)&a6[4 * j + 4] << 12;
        v99 = v70;
      }
      v68 = v70 + *a4;
      v97 = v68;
      if ( v103 < v68 )
      {
        NtfsInitializeIoContext(a1, v105, 0);
        if ( (!a1 || (*v41 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v72, &deviosup_c25857, v67, v68);
        }
        if ( !NtfsZeroData(a1, a3, a2, v67, v68 - v67, (__int64)a6, *a4) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 812331LL);
        if ( (!a1 || (*v41 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v73, &deviosup_c25919, v67, v68);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
    if ( *(_QWORD *)(a3 + 448) < v68 )
    {
      v74 = *(_DWORD *)(a3 + 192);
      if ( (v74 & 0x20000) != 0 )
      {
        if ( (v74 & 0x200) != 0 )
        {
          v21 = IoAtEof;
          v68 = v97;
        }
        *(_QWORD *)(a3 + 448) = v68;
      }
    }
    FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  }
LABEL_167:
  v12 = v91;
  PoolWithTag = v84;
LABEL_168:
  *(_DWORD *)(a1 + 16) &= ~0x20000000u;
  if ( v77 )
    FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  if ( v78 && *(_QWORD *)(a1 + 56) == a3 )
    NtfsUnlockFsRtlHeader(a1, a3);
  if ( v79 )
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *v12;
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
  if ( v80 )
    NtfsCleanupAttributeContext(v18, v104);
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v21;
}
