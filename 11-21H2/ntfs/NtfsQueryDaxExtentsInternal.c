/*
 * XREFs of NtfsQueryDaxExtentsInternal @ 0x1C0218EA8
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C022D4B4 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsGetIoAtEof @ 0x1C0013A30 (NtfsGetIoAtEof.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0dddi_EtwWriteTransfer @ 0x1C004BED8 (McTemplateU0dddi_EtwWriteTransfer.c)
 *     McTemplateU0ddi_EtwWriteTransfer @ 0x1C004BF80 (McTemplateU0ddi_EtwWriteTransfer.c)
 *     McTemplateU0idd_EtwWriteTransfer @ 0x1C004C00C (McTemplateU0idd_EtwWriteTransfer.c)
 *     McTemplateU0iiiiiii_EtwWriteTransfer @ 0x1C004C098 (McTemplateU0iiiiiii_EtwWriteTransfer.c)
 *     McTemplateU0piiiii_EtwWriteTransfer @ 0x1C004C154 (McTemplateU0piiiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C006D0C0 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C011D330 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned int v12; // ecx
  unsigned int v13; // edx
  _DWORD *PoolWithTag; // r14
  __int64 v16; // rcx
  char v17; // al
  int v18; // eax
  int v19; // ebx
  unsigned int v20; // r8d
  signed int v21; // eax
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r14
  char v26; // r9
  __int64 v27; // r10
  LONGLONG v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // r8
  __int64 v32; // r15
  __int64 v33; // rax
  __int64 v34; // r15
  __int64 *v35; // rdx
  __int64 v36; // r14
  LONGLONG v37; // rbx
  __int64 v38; // r9
  LONGLONG v39; // r12
  _DWORD *v40; // r11
  int v41; // ebx
  __int64 v42; // r9
  __int64 v43; // r10
  LONGLONG v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r14
  __int64 v47; // r10
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // r8d
  bool v51; // sf
  __int64 v52; // rax
  unsigned int v53; // r8d
  int v54; // r9d
  const EVENT_DESCRIPTOR *v55; // rdx
  unsigned int v56; // r14d
  unsigned int v57; // r15d
  unsigned int i; // r14d
  __int64 v59; // r15
  __int64 v60; // r14
  unsigned int v61; // r9d
  __int64 v62; // r8
  unsigned int j; // edx
  __int64 v64; // rcx
  __int64 v65; // rcx
  int v66; // eax
  size_t v67; // [rsp+40h] [rbp-188h]
  char v68; // [rsp+50h] [rbp-178h]
  char v69; // [rsp+52h] [rbp-176h] BYREF
  char v70; // [rsp+53h] [rbp-175h]
  char v71; // [rsp+54h] [rbp-174h]
  char v72; // [rsp+55h] [rbp-173h]
  signed int IoAtEof; // [rsp+58h] [rbp-170h]
  _BYTE v74[12]; // [rsp+5Ch] [rbp-16Ch] BYREF
  _DWORD *v75; // [rsp+68h] [rbp-160h]
  __int64 v76; // [rsp+70h] [rbp-158h]
  int v77; // [rsp+78h] [rbp-150h]
  unsigned int v78; // [rsp+7Ch] [rbp-14Ch]
  unsigned int v79; // [rsp+80h] [rbp-148h]
  __int64 v80; // [rsp+88h] [rbp-140h]
  LONGLONG v81; // [rsp+90h] [rbp-138h]
  LONGLONG v82; // [rsp+98h] [rbp-130h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-128h]
  LONGLONG v84; // [rsp+A8h] [rbp-120h]
  __int64 v85; // [rsp+B0h] [rbp-118h]
  __int64 v86; // [rsp+B8h] [rbp-110h]
  __int64 v87; // [rsp+C0h] [rbp-108h]
  __int64 v88; // [rsp+C8h] [rbp-100h]
  __int64 v89[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v90[9]; // [rsp+130h] [rbp-98h] BYREF

  v82 = 0LL;
  *(_QWORD *)&v74[4] = 0LL;
  v70 = 0;
  v68 = 0;
  v69 = 0;
  memset(v89, 0, 0x58uLL);
  v72 = 0;
  memset(v90, 0, 0x5CuLL);
  v76 = *(_QWORD *)(a3 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v80 = v11;
  v12 = (unsigned int)(a5 - 8) >> 4;
  *(_QWORD *)v74 = v12;
  v13 = 48;
  v85 = 48LL;
  if ( 16 * (unsigned __int64)v12 + 56 >= 0x30 )
  {
    v13 = 16 * v12 + 56;
    v85 = v13;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x4446744Eu);
  v75 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC6211u);
    return 3221225626LL;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
  {
    v17 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, 1u);
LABEL_11:
    v70 = v17;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v11 + 8) != 2 )
  {
    v17 = NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
    goto LABEL_11;
  }
LABEL_12:
  v18 = *(_DWORD *)(a3 + 496);
  if ( (v18 & 0x4000000) != 0 )
  {
    v19 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = v19;
      goto LABEL_168;
    }
    v20 = 811593;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    goto LABEL_16;
  }
  if ( (v18 & 0x40) != 0 )
  {
    v19 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v20 = 811599;
    goto LABEL_15;
  }
  if ( (v18 & 0x10000) != 0 )
    v21 = -1073741202;
  else
    v21 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  IoAtEof = v21;
  if ( v21 < 0 )
  {
    v19 = IoAtEof;
    if ( NtfsStatusDebugFlags && (unsigned int)(IoAtEof + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC6255u);
    goto LABEL_168;
  }
  v16 = 16639LL;
  if ( (*(_WORD *)(a3 + 444) & 0x40FF) != 0 || (v22 = *(_DWORD *)(a3 + 192), (v22 & 8) != 0) )
  {
    v19 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v20 = 811618;
    goto LABEL_15;
  }
  v16 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v16 = *a4, *a4 < 0)
    || (v23 = a4[1], v23 < 0)
    || v23 && v16 + v23 < v16 )
  {
    v19 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v20 = 811649;
    goto LABEL_15;
  }
  if ( (v22 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 4);
    if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
    {
      v72 = 1;
      LODWORD(v67) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 176),
              (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
              *(_DWORD *)(a3 + 248),
              (PCUNICODE_STRING)(a3 + 256),
              0LL,
              0,
              0LL,
              v67,
              (__int64)v89) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          811701,
          v24,
          (int *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_QWORD *)(a3 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C62B5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC62B5u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 811701LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v89[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  }
  FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
  v68 = 1;
  v25 = v76;
  v26 = *(_BYTE *)(v76 + 488);
  v27 = *a4;
  v28 = *a4 >> v26;
  v84 = v28;
  v29 = *(_QWORD *)(a3 + 24);
  v30 = v29 >> v26;
  if ( !a1 || (v31 = v27, (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v31 = v27;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0piiiii_EtwWriteTransfer(
        *(_QWORD *)(a3 + 32),
        v29,
        a3,
        *(_QWORD *)(a3 + 40),
        *(_QWORD *)(a3 + 32),
        v27,
        v28,
        a4[1]);
      v29 = *(_QWORD *)(a3 + 24);
      v26 = *(_BYTE *)(v76 + 488);
      v31 = *a4;
    }
  }
  v32 = a4[1];
  if ( v32 )
    v30 = (v32 + v31 + *(unsigned int *)(v76 + 480)) >> v26;
  else
    v32 = v29 - v31;
  v86 = v32;
  if ( *(_DWORD *)(v80 + 8) == 2 )
  {
    v69 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v31, v32, 1, &v69);
    v29 = *(_QWORD *)(a3 + 24);
  }
  v33 = v29 >> *(_BYTE *)(v25 + 488);
  v16 = v33 - 1;
  v81 = v33 - 1;
  if ( v30 <= v33 )
  {
    v35 = a4;
  }
  else
  {
    v30 = v33;
    v34 = v29;
    v35 = a4;
    v32 = v34 - *a4;
    v86 = v32;
  }
  v36 = v30 - v28;
  v83 = v30 - v28;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    McTemplateU0iiiiiii_EtwWriteTransfer(v16, (__int64)v35, *v35, v35[1], v32, v28, v30, v30 - v28, v33 - 1);
    v16 = v81;
  }
  if ( v28 > v16 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, &deviosup_c25424);
    }
    v19 = 0;
    IoAtEof = 0;
    goto LABEL_167;
  }
  v88 = *(_QWORD *)(a3 + 448);
  v80 = v32 + *a4;
  v37 = v88 >> *(_BYTE *)(v76 + 488);
  FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  v68 = 0;
  if ( v28 < v37 )
    v37 = v28;
  NtfsPreloadAllocationInternal(a1, a3, 0, v37, v81, 0LL);
  v71 = NtfsLookupAllocation(a1, a3, v28, &v82, (LONGLONG *)&v74[4]);
  if ( !v71 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      811929,
      v38,
      (int *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C6399LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6399u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 811929LL);
  }
  v39 = *(_QWORD *)&v74[4] + v28;
  v84 = v39;
  a6[1] = 0;
  v40 = v75;
  *v75 = 28;
  v40[1] = -2147483631;
  *((_QWORD *)v40 + 1) = 0LL;
  v40[4] = 0;
  v40[5] = 32;
  v41 = 0;
  v77 = 0;
  v42 = (__int64)a4;
  v43 = v76;
  LOBYTE(v16) = *(_BYTE *)(v76 + 488);
  v44 = (v82 << v16) + (unsigned int)(*(_DWORD *)(v76 + 480) & *(_DWORD *)a4);
  *((_QWORD *)v40 + 4) = v44;
  v45 = *(_QWORD *)&v74[4];
  if ( v36 <= *(__int64 *)&v74[4] )
  {
    if ( v36 < *(__int64 *)&v74[4] )
      v45 = v36;
    *(_QWORD *)&v74[4] = v45;
    *((_QWORD *)v40 + 5) = v32;
  }
  else
  {
    v44 = (unsigned int)(*(_DWORD *)(v43 + 480) & *(_DWORD *)a4);
    LOBYTE(v16) = *(_BYTE *)(v43 + 488);
    *((_QWORD *)v40 + 5) = (*(_QWORD *)&v74[4] << v16) - v44;
  }
  v46 = v36 - *(_QWORD *)&v74[4];
  v83 = v46;
  while ( 1 )
  {
    while ( v46 > 0 )
    {
      LODWORD(v81) = v41 + 1;
      v16 = 16 * (v41 + 1 + 3LL);
      if ( (unsigned int)v85 < (unsigned __int64)v16 )
        break;
      LOBYTE(v42) = NtfsLookupAllocation(a1, a3, v39, &v82, (LONGLONG *)&v74[4]);
      v71 = v42;
      v40 = v75;
      if ( !(_BYTE)v42 )
        goto LABEL_82;
      v39 += *(_QWORD *)&v74[4];
      v84 = v39;
      v41 = v81;
      v77 = v81;
      v47 = (int)v81;
      v48 = v76;
      v44 = v82 << *(_BYTE *)(v76 + 488);
      *(_QWORD *)&v75[4 * (int)v81 + 8] = v44;
      v49 = *(_QWORD *)&v74[4];
      if ( v46 <= *(__int64 *)&v74[4] )
      {
        if ( v46 < *(__int64 *)&v74[4] )
          v49 = v46;
        *(_QWORD *)&v74[4] = v49;
        v50 = *(_DWORD *)(v48 + 480);
        v16 = v50 & (unsigned int)(v32 + *(_DWORD *)a4);
        v44 = v50 & (unsigned int)(*(_DWORD *)(v76 + 356) - v16);
        LOBYTE(v16) = *(_BYTE *)(v76 + 488);
        v42 = (v49 << v16) - v44;
      }
      else
      {
        LOBYTE(v16) = *(_BYTE *)(v48 + 488);
        v42 = *(_QWORD *)&v74[4] << v16;
      }
      *(_QWORD *)&v40[4 * v47 + 10] = v42;
      v46 -= *(_QWORD *)&v74[4];
      v83 = v46;
    }
    LOBYTE(v42) = v71;
LABEL_82:
    v40[6] = 16 * (v41 + 1);
    if ( !(_BYTE)v42 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        812067,
        v42,
        (int *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C6423LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6423u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 812067LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0idd_EtwWriteTransfer(v16, v44, v46, v41, a5);
      v40 = v75;
    }
    *a8 = 1;
    IoAtEof = FsLibGetAddressRangesForVolumeExtents(*(const void **)(v76 + 224), v44, v40, v85, a6, a5);
    *a8 = 0;
    v19 = IoAtEof;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_98;
    v51 = IoAtEof < 0;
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
        NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 0xC643Du);
      }
LABEL_98:
      v51 = v19 < 0;
    }
    v46 = v83;
    v16 = *(unsigned int *)v74;
    if ( v51 || v83 <= 0 || a6[1] >= *(_DWORD *)v74 )
      break;
    v40 = v75;
    *v75 = 28;
    v40[1] = -2147483631;
    v40[2] = 0;
    v40[3] = 0;
    v40[4] = 0;
    v40[5] = 32;
    v41 = -1;
    v77 = -1;
    v39 = v84;
    LODWORD(v32) = v86;
  }
  if ( v19 >= 0 )
  {
    v52 = (unsigned int)a6[1];
    if ( (unsigned int)v52 <= *(_DWORD *)v74 )
    {
      v16 = 16 * v52 + 8;
      *a7 = v16;
    }
    else
    {
      v44 = 16LL * *(unsigned int *)v74 + 8;
      *a7 = v44;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
      {
        McTemplateU0ddi_EtwWriteTransfer(v16, v44, a6[1], v16, 16 * v16 + 8);
      }
      if ( v46 > 0 )
      {
        v16 = v84 - (*a4 >> *(_BYTE *)(v76 + 488));
        v53 = a6[1];
        if ( v16 <= 0 )
        {
          v54 = v53 + 8;
          a6[1] = v53 + 8;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
          {
            v55 = (const EVENT_DESCRIPTOR *)&deviosup_c25745;
LABEL_119:
            McTemplateU0pd_EtwWriteTransfer(v16, v55, v46, v54);
          }
        }
        else
        {
          v44 = v46 * v53 % v16;
          v54 = v46 * v53 / v16 + v53;
          a6[1] = v54;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
          {
            v55 = (const EVENT_DESCRIPTOR *)&deviosup_c25734;
            goto LABEL_119;
          }
        }
      }
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v56 = *(_DWORD *)v74;
    }
    else
    {
      v56 = *(_DWORD *)v74;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        McTemplateU0dddi_EtwWriteTransfer(*a7, v44, a6[1], *(int *)v74, v19, *a7);
    }
    if ( dword_1C00A30A4
      && (unsigned __int8)(byte_1C00A30A8 - 1) > 3u
      && (qword_1C00A3090 & 4) != 0
      && (qword_1C00A3098 & 4) == qword_1C00A3098
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v78 = 0;
      v57 = a6[1];
      if ( v57 >= v56 )
        v57 = v56;
      for ( i = 0; ; ++i )
      {
        v78 = i;
        if ( i >= v57 )
          break;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v16, &deviosup_c25790, *(_QWORD *)&a6[4 * i + 2], *(_QWORD *)&a6[4 * i + 4]);
        }
      }
    }
    v59 = v88;
    v60 = v80;
    if ( v88 < v80 )
    {
      v79 = 0;
      v87 = 0LL;
      v61 = a6[1];
      if ( v61 >= *(_DWORD *)v74 )
        v61 = *(_DWORD *)v74;
      v62 = 0LL;
      v87 = 0LL;
      for ( j = 0; ; ++j )
      {
        v79 = j;
        if ( j >= v61 )
          break;
        v62 += *(_QWORD *)&a6[4 * j + 4] << 12;
        v87 = v62;
      }
      v60 = v62 + *a4;
      v80 = v60;
      if ( v88 < v60 )
      {
        NtfsInitializeIoContext(a1, v90, 0);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v64, &deviosup_c25871, v59, v60);
        }
        if ( !NtfsZeroData(a1, a3, a2, v59, v60 - v59, (__int64)a6, *a4) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 812345LL);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v65, &deviosup_c25933, v59, v60);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 112, a3 + 152);
    if ( *(_QWORD *)(a3 + 448) < v60 )
    {
      v66 = *(_DWORD *)(a3 + 192);
      if ( (v66 & 0x20000) != 0 )
      {
        if ( (v66 & 0x200) != 0 )
        {
          v19 = IoAtEof;
          v60 = v80;
        }
        *(_QWORD *)(a3 + 448) = v60;
      }
    }
    FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  }
LABEL_167:
  PoolWithTag = v75;
LABEL_168:
  *(_DWORD *)(a1 + 16) &= ~0x20000000u;
  if ( v68 )
    FsRtlReleaseHeaderMutex(a3 + 112, a3 + 152);
  if ( v69 && *(_QWORD *)(a1 + 56) == a3 )
    NtfsUnlockFsRtlHeader(a1, a3);
  if ( v70 )
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
  if ( v72 )
    NtfsCleanupAttributeContext(v16, v89);
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v19;
}
