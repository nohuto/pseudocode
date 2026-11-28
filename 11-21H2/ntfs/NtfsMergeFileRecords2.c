/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C01F7F90
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C001E6B8 (NtfsDefineNtfsMcbRange.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pppidwddiii_EtwWriteTransfer @ 0x1C0046880 (McTemplateU0pppidwddiii_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer @ 0x1C0046B10 (McTemplateU0pppidwiiidd_EtwWriteTransfer.c)
 *     McTemplateU0pppii_EtwWriteTransfer @ 0x1C0046C4C (McTemplateU0pppii_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x1C0046D04 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     McTemplateU0pppiip_EtwWriteTransfer @ 0x1C0047020 (McTemplateU0pppiip_EtwWriteTransfer.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C0054C28 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00CE644 (NtfsDeleteAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v8; // r13
  char v9; // r12
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // r15
  int v14; // r9d
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // esi
  char v18; // r10
  int v19; // ecx
  const UNICODE_STRING *v20; // rax
  unsigned int v21; // r8d
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r15
  char v28; // al
  int v29; // r9d
  unsigned __int8 v30; // si
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // esi
  PVOID PoolWithTag; // rax
  __int64 v35; // rcx
  int v36; // r9d
  int v37; // eax
  int v38; // r9d
  __int64 v39; // r8
  __int64 v40; // rdx
  int v41; // r9d
  __int64 v42; // rsi
  int v43; // r9d
  __int64 v44; // rdx
  LONGLONG v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // r8
  __int64 v48; // rcx
  char v49; // r15
  unsigned int v50; // esi
  unsigned int v51; // r8d
  __int64 v52; // rdx
  char v53; // al
  int v54; // r9d
  int v55; // r9d
  void *v56; // [rsp+30h] [rbp-108h]
  void *v57; // [rsp+30h] [rbp-108h]
  PULONG v58; // [rsp+38h] [rbp-100h]
  PULONG v59; // [rsp+38h] [rbp-100h]
  PULONG v60; // [rsp+38h] [rbp-100h]
  size_t v61; // [rsp+40h] [rbp-F8h]
  __int64 v62; // [rsp+48h] [rbp-F0h]
  __int64 v63; // [rsp+48h] [rbp-F0h]
  __int64 v64; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v65; // [rsp+70h] [rbp-C8h]
  unsigned int v66; // [rsp+74h] [rbp-C4h]
  int v67[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v68[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v69; // [rsp+88h] [rbp-B0h]
  char v70; // [rsp+89h] [rbp-AFh]
  __int64 v71; // [rsp+90h] [rbp-A8h] BYREF
  int v72[2]; // [rsp+98h] [rbp-A0h] BYREF
  int v73; // [rsp+A0h] [rbp-98h]
  unsigned int v74; // [rsp+A4h] [rbp-94h]
  int v75[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-88h] BYREF
  int v77; // [rsp+B8h] [rbp-80h]
  int v78; // [rsp+BCh] [rbp-7Ch]
  PVOID P; // [rsp+C0h] [rbp-78h]
  int v80[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v81; // [rsp+D0h] [rbp-68h]
  int v82; // [rsp+D8h] [rbp-60h]
  __int64 v83; // [rsp+E0h] [rbp-58h] BYREF
  int v84; // [rsp+E8h] [rbp-50h]
  __int64 v85; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v86[8]; // [rsp+F8h] [rbp-40h] BYREF
  char v87; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v71 = *(_QWORD *)(a2 + 184);
  v8 = 0LL;
  *(_QWORD *)v72 = 0LL;
  v85 = 0LL;
  v73 = 0;
  *(_QWORD *)v67 = 0LL;
  *(_QWORD *)v68 = 0LL;
  *(_QWORD *)v75 = 0LL;
  v66 = 0;
  v9 = 1;
  v87 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v11 = *a4;
  v82 = a3 & 4;
  v12 = *(_QWORD *)(v11 + 16);
  *(_QWORD *)v80 = v12;
  if ( (a3 & 4) != 0 )
    v85 = *(_QWORD *)(v11 + 24);
  else
    v85 = v12;
  while ( 1 )
  {
    v13 = a4[1];
    v81 = v13;
    v14 = *(unsigned __int16 *)(v11 + 32);
    v15 = *(_QWORD *)(a2 + 184);
    v16 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
    if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v12 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488) )
    {
      v65 = 1;
      v17 = (v16 >> 1) + (v16 >> 2) + (v16 >> 3);
      v18 = a3;
    }
    else
    {
      v18 = a3;
      if ( (a3 & 8) != 0 )
      {
        v65 = 1;
        v17 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
      }
      else
      {
        v65 = 0;
        v17 = v16 >> 1;
      }
    }
    *(_QWORD *)v75 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)v68 = *(_QWORD *)v75;
    *(_QWORD *)v67 = *(_QWORD *)(v11 + 24);
    v19 = *(_DWORD *)(v13 + 28) - *(_DWORD *)(v13 + 24);
    v74 = v19;
    v77 = v19;
    LODWORD(v83) = *(_DWORD *)(v11 + 4);
    if ( (int)v83 - v14 >= v17 || !v19 )
    {
      if ( !v9 )
        goto LABEL_170;
      if ( (v18 & 2) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
LABEL_170:
          v50 = v66;
        }
        else
        {
          v51 = *(_DWORD *)(a2 + 248);
          v52 = *(_QWORD *)(a2 + 176);
          if ( a4[5] )
          {
            LODWORD(v58) = 0;
            v53 = NtfsLookupExternalAttribute(
                    a1,
                    v52,
                    v51,
                    (const UNICODE_STRING *)(a2 + 256),
                    0LL,
                    0,
                    0LL,
                    (size_t)v58,
                    (__int64)a4);
          }
          else
          {
            LODWORD(v61) = 0;
            v53 = NtfsLookupInFileRecord(a1, v52, 0LL, v51, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, v61, (__int64)a4);
          }
          v50 = v66;
          if ( v53 )
          {
            v28 = a3;
            goto LABEL_169;
          }
          v50 = v66 | 1;
          v78 = v66 | 1;
        }
        v49 = 0;
        goto LABEL_172;
      }
    }
    v20 = (const UNICODE_STRING *)(a2 + 256);
    v21 = *(_DWORD *)(a2 + 248);
    v22 = *(_QWORD *)(a2 + 176);
    if ( a4[5] )
    {
      LODWORD(v58) = 0;
      v23 = NtfsLookupExternalAttribute(a1, v22, v21, v20, 0LL, 0, 0LL, (size_t)v58, (__int64)a4);
    }
    else
    {
      LODWORD(v61) = 0;
      v23 = NtfsLookupInFileRecord(a1, v22, 0LL, v21, v20, 0LL, 0, 0LL, v61, (__int64)a4);
    }
    if ( v23 )
    {
      v27 = *a4;
      v26 = a4[1];
      v76 = v26;
      v81 = v26;
      v24 = *(unsigned int *)(v27 + 4);
      v25 = *(_DWORD *)(v27 + 4) - (unsigned int)*(unsigned __int16 *)(v27 + 32);
      if ( v9 && v82
        || a2 == *(_QWORD *)(v71 + 48) && !*(_QWORD *)v68
        || !v65 && (v74 < (unsigned int)v25 || (unsigned int)v25 >= v17)
        || *(_QWORD *)(v27 + 16) != *(_QWORD *)v67 + 1LL
        || (v25 = *(unsigned __int16 *)(v26 + 20), v26 + v25 != v27)
        || (v25 = (unsigned int)(v24 + v25) + 8LL, v25 != *(_DWORD *)(v26 + 24))
        || (v25 = *(_QWORD *)v68,
            v24 = 0x7FFFFFFFFFFFLL,
            (__int64)(*(_QWORD *)(v27 + 24) - *(_QWORD *)v68) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v68 != *(_QWORD *)v80 )
          goto LABEL_170;
LABEL_43:
        v13 = v76;
        goto LABEL_45;
      }
      v86[0] = 0LL;
      v9 = 0;
      v69 = 0;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v68, 0LL, 0LL, 0LL, 0LL, v86, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v67 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v71 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v68, *(LONGLONG *)v67, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
      }
      *(_QWORD *)v75 = *(_QWORD *)(v27 + 16);
      *(_QWORD *)v67 = *(_QWORD *)(v27 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v75, 0LL, 0LL, 0LL, 0LL, v86, 0LL) )
        goto LABEL_43;
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v67 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v71 + 488) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v75, *(LONGLONG *)v67, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v13 = v76;
    }
    else
    {
      v66 |= 1u;
      v78 = v66;
    }
LABEL_45:
    if ( !v9 )
      break;
    v28 = a3;
    if ( (a3 & 2) != 0 )
    {
      v50 = v66;
LABEL_169:
      v49 = 0;
      goto LABEL_173;
    }
    if ( !*(_QWORD *)v68 )
    {
      v49 = 0;
      v50 = v66;
      goto LABEL_173;
    }
    --*(_QWORD *)v68;
    v9 = 0;
    v69 = 0;
    NtfsCleanupAttributeContext(v25, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v61) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            (__int64)v68,
            0,
            0LL,
            v61,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223424, v29, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368C0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368C0u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223424LL);
    }
    v11 = *a4;
    v12 = *(_QWORD *)v80;
  }
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) == 0 )
  {
    v30 = v65;
  }
  else
  {
    v30 = v65;
    LODWORD(v59) = *(unsigned __int16 *)(a2 + 256) >> 1;
    LODWORD(v56) = *(_DWORD *)(a2 + 248);
    McTemplateU0pppidwiiidd_EtwWriteTransfer(
      (unsigned int)v59,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v71,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v56,
      v59,
      *(_QWORD *)(a2 + 264),
      *(_QWORD *)v68,
      *(_QWORD *)v75,
      *(_QWORD *)v67,
      v65,
      0);
  }
  if ( *(_WORD *)(a2 + 392) == 1 )
  {
    v31 = *(_QWORD *)(a2 + 480);
    if ( v31 )
    {
      if ( *(__int64 *)v68 < *(_QWORD *)(v31 + 64) )
      {
        *(_QWORD *)(v31 + 64) = *(_QWORD *)v68;
        v31 = *(_QWORD *)(a2 + 480);
      }
      if ( *(__int64 *)v67 > *(_QWORD *)(v31 + 72) )
        *(_QWORD *)(v31 + 72) = *(_QWORD *)v67;
    }
  }
  while ( 1 )
  {
    v32 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v68 )
      break;
    if ( !v30 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        LODWORD(v64) = *(_DWORD *)(v13 + 44);
        LODWORD(v62) = *(unsigned __int16 *)(v13 + 16);
        LODWORD(v59) = *(unsigned __int16 *)(a2 + 256) >> 1;
        LODWORD(v56) = *(_DWORD *)(a2 + 248);
        McTemplateU0pppidwddiii_EtwWriteTransfer(
          (unsigned int)v59,
          &attrsup_c27049,
          v71,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          v56,
          v59,
          *(_QWORD *)(a2 + 264),
          v62,
          v64,
          *(_QWORD *)v68,
          v8,
          *(_QWORD *)v67);
      }
      if ( *(_DWORD *)(v13 + 44) != 15 || *(_WORD *)(v13 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3, (__int64)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v26, (__int64)v72, a4, 0);
        v8 = *(_QWORD *)v72;
      }
      v87 = 1;
      v70 = 1;
    }
    v37 = v73;
    if ( !v73 )
    {
      NtfsCleanupAttributeContext(v32, a4);
      memset(a4, 0, 0x58uLL);
      LODWORD(v61) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              (__int64)v68,
              0,
              0LL,
              v61,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223714, v43, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000369E2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x369E2u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223714LL);
      }
      if ( v30 )
        continue;
      v37 = v73;
    }
LABEL_112:
    if ( v37 == 1 )
      goto LABEL_113;
    v73 = v37 + 1;
    v84 = v37 + 1;
  }
  v13 = a4[1];
  v81 = v13;
  v33 = v83 + v74;
  v74 = v33;
  v77 = v33;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v71 + 360), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v72 = *(_QWORD *)v67;
  NtfsRedoAttribute(a1, a2, (int)v68, (int)v72, PoolWithTag, v33, (__int64)a4);
  v37 = v73;
  if ( v73 )
  {
    v8 = *(_QWORD *)v72;
    if ( *(_QWORD *)v72 != *(_QWORD *)v67 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223643, v36, *(_QWORD *)(a2 + 176) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B0003699BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x369A0u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 176) + 8, 0, 223648LL);
    }
    v30 = v65;
    goto LABEL_112;
  }
  NtfsCleanupAttributeContext(v35, a4);
  memset(a4, 0, 0x58uLL);
  LODWORD(v61) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          (__int64)v75,
          0,
          0LL,
          v61,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223524, v38, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036924LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36924u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223524LL);
  }
  v8 = *(_QWORD *)v72;
  v39 = *(_QWORD *)v67;
  if ( *(__int64 *)v72 >= *(__int64 *)v67 )
  {
    v42 = a4[1];
    v81 = v42;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
    {
      LODWORD(v64) = *(_DWORD *)(v42 + 44);
      LODWORD(v63) = *(unsigned __int16 *)(v42 + 16);
      LODWORD(v60) = *(unsigned __int16 *)(a2 + 256) >> 1;
      LODWORD(v57) = *(_DWORD *)(a2 + 248);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        (unsigned int)v60,
        &attrsup_c26978,
        v71,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v57,
        v60,
        *(_QWORD *)(a2 + 264),
        v63,
        v64,
        *(_QWORD *)v68,
        *(_QWORD *)v72,
        *(_QWORD *)v67);
    }
    if ( *(_DWORD *)(v42 + 44) != 15 || *(_WORD *)(v42 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3, (__int64)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v39, (__int64)v72, a4, 0);
      v8 = *(_QWORD *)v72;
    }
    v87 = 1;
    v70 = 1;
  }
  else
  {
    *(_QWORD *)v80 = *(_QWORD *)v67;
    v40 = *a4;
    v81 = a4[1];
    v77 = *(_DWORD *)(v40 + 4) + *(_DWORD *)(v81 + 28) - *(_DWORD *)(v81 + 24);
    v8 = ++*(_QWORD *)v72;
    NtfsRedoAttribute(a1, a2, (int)v72, (int)v80, P, v77, (__int64)a4);
    if ( *(_QWORD *)v80 != *(_QWORD *)v67 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223569, v41, *(_QWORD *)(a2 + 176) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036951LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36956u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 176) + 8, 0, 223574LL);
    }
  }
  v84 = 1;
LABEL_113:
  v83 = 0LL;
  v71 = 0LL;
  v76 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v24,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v67);
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v67, 0LL, 0LL, 0LL, 0LL, &v71, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v75, 0LL, 0LL, 0LL, 0LL, &v71, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36A26u);
    ExRaiseStatus(-1073741437);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v44,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v75,
      v71);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v71, &v83, &v76) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36A91u);
    ExRaiseStatus(-1073741437);
  }
  v45 = *(_QWORD *)v67;
  v46 = v76;
  if ( *(__int64 *)v67 < v76 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        &attrsup_c27289,
        *(_QWORD *)(a2 + 184),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v76,
        *(_QWORD *)v67);
      v45 = *(_QWORD *)v67;
    }
    v46 = v45;
    v76 = v45;
  }
  v47 = v46;
  if ( !v87 )
    v47 = v8 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v68, v47, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36B5Eu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224094LL);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
  {
    v48 = v46;
    if ( !v87 )
      v48 = v8 - 1;
    McTemplateU0ppppii_EtwWriteTransfer(
      v48,
      &attrsup_c27489,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v68,
      v48);
  }
  if ( !v87 && !NtfsDefineNtfsMcbRange(a2 + 384, v8, v46, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36B6Eu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224110LL);
  }
  v49 = v87;
  if ( !v87
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      &attrsup_c27507,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v8,
      v46);
  }
  v50 = v66 | 2;
  v78 = v66 | 2;
LABEL_172:
  v28 = a3;
LABEL_173:
  if ( (v28 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v61) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            (__int64)&v85,
            0,
            0LL,
            v61,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224150, v54, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B96LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B96u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224150LL);
    }
  }
  else if ( v49 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v61) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            (__int64)v67,
            0,
            0LL,
            v61,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224157, v55, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B9DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B9Du);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224157LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v50;
}
