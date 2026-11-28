/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C00CA714
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0016530 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pppidwddiii_EtwWriteTransfer @ 0x1C004952C (McTemplateU0pppidwddiii_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer @ 0x1C00497BC (McTemplateU0pppidwiiidd_EtwWriteTransfer.c)
 *     McTemplateU0pppii_EtwWriteTransfer @ 0x1C00498F8 (McTemplateU0pppii_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     McTemplateU0pppiip_EtwWriteTransfer @ 0x1C0049CCC (McTemplateU0pppiip_EtwWriteTransfer.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C0057058 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C011B340 (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsRedoAttribute @ 0x1C02035EC (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  char v5; // r9
  char v8; // r12
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // r15
  int v13; // r9d
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // r14d
  __int64 v17; // rcx
  unsigned int v18; // r13d
  const UNICODE_STRING *v19; // rax
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r15
  char v25; // al
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r14
  int v30; // r12d
  __int64 v31; // rcx
  PVOID PoolWithTag; // r14
  __int64 v33; // rcx
  int v34; // r9d
  int v35; // eax
  int v36; // r9d
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // r9d
  __int64 v40; // r14
  int v41; // r9d
  _DWORD *v42; // r14
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // r15
  __int64 v46; // r8
  __int64 v47; // rcx
  char v48; // r12
  unsigned int v49; // r14d
  __int64 v50; // rdx
  char v51; // al
  int v52; // r9d
  int v53; // r9d
  int v54; // [rsp+28h] [rbp-110h]
  int v55; // [rsp+28h] [rbp-110h]
  __int64 v56; // [rsp+30h] [rbp-108h]
  __int64 v57; // [rsp+30h] [rbp-108h]
  PULONG v58; // [rsp+38h] [rbp-100h]
  PULONG v59; // [rsp+38h] [rbp-100h]
  PULONG v60; // [rsp+38h] [rbp-100h]
  __int64 v61; // [rsp+48h] [rbp-F0h]
  __int64 v62; // [rsp+48h] [rbp-F0h]
  __int64 v63; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v64; // [rsp+70h] [rbp-C8h]
  unsigned int v65; // [rsp+74h] [rbp-C4h]
  int v66[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v67[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v68; // [rsp+88h] [rbp-B0h]
  char v69; // [rsp+89h] [rbp-AFh]
  int v70[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+98h] [rbp-A0h] BYREF
  int v72; // [rsp+A0h] [rbp-98h]
  int v73[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-88h] BYREF
  int v75; // [rsp+B8h] [rbp-80h]
  int v76; // [rsp+BCh] [rbp-7Ch]
  int v77[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-70h]
  PVOID P; // [rsp+D0h] [rbp-68h]
  int v80; // [rsp+D8h] [rbp-60h]
  unsigned int v81; // [rsp+DCh] [rbp-5Ch]
  __int64 v82; // [rsp+E0h] [rbp-58h] BYREF
  int v83; // [rsp+E8h] [rbp-50h]
  __int64 v84; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v85[8]; // [rsp+F8h] [rbp-40h] BYREF
  char v86; // [rsp+148h] [rbp+10h]

  v5 = a3;
  P = 0LL;
  v71 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v70 = 0LL;
  v84 = 0LL;
  v72 = 0;
  *(_QWORD *)v66 = 0LL;
  *(_QWORD *)v67 = 0LL;
  *(_QWORD *)v73 = 0LL;
  v65 = 0;
  v8 = 1;
  v86 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v10 = *a4;
  v80 = v5 & 4;
  v11 = *(_QWORD *)(v10 + 16);
  *(_QWORD *)v77 = v11;
  if ( (v5 & 4) != 0 )
    v84 = *(_QWORD *)(v10 + 24);
  else
    v84 = v11;
  while ( 1 )
  {
    v12 = a4[1];
    v78 = v12;
    v13 = *(unsigned __int16 *)(v10 + 32);
    v14 = *(_QWORD *)(a2 + 184);
    v15 = *(_DWORD *)(v14 + 360) - ((2 * (*(_DWORD *)(v14 + 360) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64;
    if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v11 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488) )
    {
      v64 = 1;
      v16 = (v15 >> 1) + (v15 >> 2) + (v15 >> 3);
      v17 = a3;
    }
    else
    {
      v17 = a3;
      if ( (a3 & 8) != 0 )
      {
        v64 = 1;
        v16 = v15;
      }
      else
      {
        v64 = 0;
        v16 = v15 >> 1;
      }
    }
    *(_QWORD *)v73 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)v67 = *(_QWORD *)v73;
    *(_QWORD *)v66 = *(_QWORD *)(v10 + 24);
    v18 = *(_DWORD *)(v12 + 28) - *(_DWORD *)(v12 + 24);
    v81 = v18;
    v75 = v18;
    LODWORD(v82) = *(_DWORD *)(v10 + 4);
    if ( (int)v82 - v13 >= v16 || !v18 )
    {
      if ( !v8 )
        goto LABEL_152;
      if ( (v17 & 2) != 0 )
      {
        if ( (v17 & 1) != 0 )
        {
LABEL_152:
          v49 = v65;
        }
        else
        {
          v50 = *(_QWORD *)(a2 + 176);
          if ( a4[5] )
          {
            LODWORD(v58) = 0;
            v51 = NtfsLookupExternalAttribute(
                    a1,
                    v50,
                    *(_DWORD *)(a2 + 248),
                    (PCUNICODE_STRING)(a2 + 256),
                    0LL,
                    0,
                    0LL,
                    (size_t)v58,
                    (__int64)a4);
          }
          else
          {
            v51 = NtfsLookupInFileRecord(a1, v50, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, (_DWORD)a4);
          }
          v49 = v65;
          if ( v51 )
          {
            v25 = a3;
            goto LABEL_151;
          }
          v49 = v65 | 1;
          v76 = v65 | 1;
        }
        v48 = 0;
        goto LABEL_154;
      }
    }
    v19 = (const UNICODE_STRING *)(a2 + 256);
    v20 = *(_QWORD *)(a2 + 176);
    if ( a4[5] )
    {
      LODWORD(v58) = 0;
      v21 = NtfsLookupExternalAttribute(a1, v20, *(_DWORD *)(a2 + 248), v19, 0LL, 0, 0LL, (size_t)v58, (__int64)a4);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, v19, 0LL, 0, 0LL, 0, (_DWORD)a4);
    }
    if ( v21 )
    {
      v24 = *a4;
      v23 = a4[1];
      v74 = v23;
      v78 = v23;
      v22 = *(unsigned int *)(v24 + 4);
      v17 = *(_DWORD *)(v24 + 4) - (unsigned int)*(unsigned __int16 *)(v24 + 32);
      if ( v8 && v80
        || a2 == *(_QWORD *)(v71 + 48) && !*(_QWORD *)v67
        || !v64 && (v18 < (unsigned int)v17 || (unsigned int)v17 >= v16)
        || *(_QWORD *)(v24 + 16) != *(_QWORD *)v66 + 1LL
        || (v17 = *(unsigned __int16 *)(v23 + 20), v23 + v17 != v24)
        || (v17 = (unsigned int)(v22 + v17) + 8LL, v17 != *(_DWORD *)(v23 + 24))
        || (v17 = *(_QWORD *)v67,
            v22 = 0x7FFFFFFFFFFFLL,
            (__int64)(*(_QWORD *)(v24 + 24) - *(_QWORD *)v67) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v67 != *(_QWORD *)v77 )
          goto LABEL_152;
LABEL_43:
        v12 = v74;
        goto LABEL_45;
      }
      v85[0] = 0LL;
      v8 = 0;
      v68 = 0;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v67, 0LL, 0LL, 0LL, 0LL, v85, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v66 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v71 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, v67[0], *(__int64 *)v66, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
      }
      *(_QWORD *)v73 = *(_QWORD *)(v24 + 16);
      *(_QWORD *)v66 = *(_QWORD *)(v24 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v73, 0LL, 0LL, 0LL, 0LL, v85, 0LL) )
        goto LABEL_43;
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v66 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v71 + 488) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocationInternal(a1, a2, 0, v73[0], *(__int64 *)v66, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v12 = v74;
    }
    else
    {
      v65 |= 1u;
      v76 = v65;
    }
LABEL_45:
    if ( !v8 )
      break;
    v25 = a3;
    if ( (a3 & 2) != 0 )
    {
      v49 = v65;
LABEL_151:
      v48 = 0;
      goto LABEL_155;
    }
    if ( !*(_QWORD *)v67 )
    {
      v48 = 0;
      v49 = v65;
      goto LABEL_155;
    }
    --*(_QWORD *)v67;
    v8 = 0;
    v68 = 0;
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             (__int64)v67,
                             0,
                             0LL,
                             0,
                             (_DWORD)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223438, v26, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368CELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368CEu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223438LL);
    }
    v10 = *a4;
    v11 = *(_QWORD *)v77;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
  {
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
      *(_QWORD *)v67,
      *(_QWORD *)v73,
      *(_QWORD *)v66,
      v64,
      0);
  }
  if ( *(_WORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v67 < *(_QWORD *)(v27 + 64) )
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v67;
      v28 = *(_QWORD *)(a2 + 480);
      if ( *(__int64 *)v66 > *(_QWORD *)(v28 + 72) )
        *(_QWORD *)(v28 + 72) = *(_QWORD *)v66;
    }
  }
  v29 = *(_QWORD *)v70;
  v30 = v81;
  while ( 1 )
  {
    v31 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v67 )
      break;
    if ( !v64 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
      {
        LODWORD(v63) = *(_DWORD *)(v12 + 44);
        LODWORD(v61) = *(unsigned __int16 *)(v12 + 16);
        LODWORD(v59) = *(unsigned __int16 *)(a2 + 256) >> 1;
        LODWORD(v56) = *(_DWORD *)(a2 + 248);
        McTemplateU0pppidwddiii_EtwWriteTransfer(
          (unsigned int)v59,
          &attrsup_c27063,
          v71,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          v56,
          v59,
          *(_QWORD *)(a2 + 264),
          v61,
          v63,
          *(_QWORD *)v67,
          v29,
          *(_QWORD *)v66);
      }
      if ( *(_DWORD *)(v12 + 44) != 15 || *(_WORD *)(v12 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3LL, a4);
      }
      else
      {
        LOBYTE(v54) = 0;
        NtfsDeleteAttributeAllocation(a1, a2, v23, v70, a4, v54);
        v29 = *(_QWORD *)v70;
      }
      v86 = 1;
      v69 = 1;
    }
    v35 = v72;
    if ( !v72 )
    {
      NtfsCleanupAttributeContext(v31, a4);
      memset(a4, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 176),
                               (PCUNICODE_STRING)(a2 + 256),
                               (__int64)v67,
                               0,
                               0LL,
                               0,
                               (_DWORD)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223728, v41, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000369F0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x369F0u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223728LL);
      }
      if ( v64 )
        continue;
      v35 = v72;
    }
LABEL_98:
    if ( v35 == 1 )
      goto LABEL_99;
    v72 = v35 + 1;
    v83 = v35 + 1;
  }
  v12 = a4[1];
  v78 = v12;
  v30 += v82;
  v75 = v30;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v71 + 360), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v70 = *(_QWORD *)v66;
  NtfsRedoAttribute(a1, a2, (int)v67, (int)v70, PoolWithTag, v30, (__int64)a4);
  v35 = v72;
  if ( v72 )
  {
    v29 = *(_QWORD *)v70;
    if ( *(_QWORD *)v70 != *(_QWORD *)v66 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223657, v34, *(_QWORD *)(a2 + 176) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B000369A9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x369AEu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 176) + 8, 0, 223662LL);
    }
    goto LABEL_98;
  }
  NtfsCleanupAttributeContext(v33, a4);
  memset(a4, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           (__int64)v73,
                           0,
                           0LL,
                           0,
                           (_DWORD)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223538, v36, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036932LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36932u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223538LL);
  }
  v37 = *(_QWORD *)v66;
  if ( *(__int64 *)v70 >= *(__int64 *)v66 )
  {
    v40 = a4[1];
    v78 = v40;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
    {
      LODWORD(v63) = *(_DWORD *)(v40 + 44);
      LODWORD(v62) = *(unsigned __int16 *)(v40 + 16);
      LODWORD(v60) = *(unsigned __int16 *)(a2 + 256) >> 1;
      LODWORD(v57) = *(_DWORD *)(a2 + 248);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        (unsigned int)v60,
        &attrsup_c26992,
        v71,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v57,
        v60,
        *(_QWORD *)(a2 + 264),
        v62,
        v63,
        *(_QWORD *)v67,
        *(_QWORD *)v70,
        *(_QWORD *)v66);
    }
    if ( *(_DWORD *)(v40 + 44) != 15 || *(_WORD *)(v40 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3LL, a4);
    }
    else
    {
      LOBYTE(v55) = 0;
      NtfsDeleteAttributeAllocation(a1, a2, v37, v70, a4, v55);
    }
    v86 = 1;
    v69 = 1;
  }
  else
  {
    *(_QWORD *)v77 = *(_QWORD *)v66;
    v38 = *a4;
    v78 = a4[1];
    v75 = *(_DWORD *)(v38 + 4) + *(_DWORD *)(v78 + 28) - *(_DWORD *)(v78 + 24);
    ++*(_QWORD *)v70;
    NtfsRedoAttribute(a1, a2, (int)v70, (int)v77, PoolWithTag, v75, (__int64)a4);
    if ( *(_QWORD *)v77 != *(_QWORD *)v66 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223583, v39, *(_QWORD *)(a2 + 176) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A0003695FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36964u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 176) + 8, 0, 223588LL);
    }
  }
  v83 = 1;
LABEL_99:
  v82 = 0LL;
  v71 = 0LL;
  v74 = 0LL;
  v42 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v42 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v22,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v66);
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v66, 0LL, 0LL, 0LL, 0LL, &v71, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v73, 0LL, 0LL, 0LL, 0LL, &v71, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36A34u);
    ExRaiseStatus(-1073741437);
  }
  if ( (!a1 || (*v42 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v43,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v73,
      v71);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v71, &v82, &v74) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36A9Fu);
    ExRaiseStatus(-1073741437);
  }
  v44 = *(_QWORD *)v66;
  v45 = v74;
  if ( *(__int64 *)v66 < v74 )
  {
    if ( (!a1 || (*v42 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        &attrsup_c27303,
        *(_QWORD *)(a2 + 184),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v74,
        *(_QWORD *)v66);
      v44 = *(_QWORD *)v66;
    }
    v45 = v44;
    v74 = v44;
  }
  if ( v86 )
    v46 = v45;
  else
    v46 = *(_QWORD *)v70 - 1LL;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v67, v46, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36B6Cu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224108LL);
  }
  if ( (!a1 || (*v42 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
  {
    if ( v86 )
      v47 = v45;
    else
      v47 = *(_QWORD *)v70 - 1LL;
    McTemplateU0ppppii_EtwWriteTransfer(
      v47,
      &attrsup_c27503,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v67,
      v47);
  }
  if ( !v86 && !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v70, v45, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36B7Cu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224124LL);
  }
  v48 = v86;
  if ( !v86
    && (!a1 || (*v42 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      &attrsup_c27521,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v70,
      v45);
  }
  v49 = v65 | 2;
  v76 = v65 | 2;
LABEL_154:
  v25 = a3;
LABEL_155:
  if ( (v25 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             (__int64)&v84,
                             0,
                             0LL,
                             0,
                             (_DWORD)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224164, v52, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036BA4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36BA4u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224164LL);
    }
  }
  else if ( v48 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             (__int64)v66,
                             0,
                             0LL,
                             0,
                             (_DWORD)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224171, v53, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036BABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36BABu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224171LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v49;
}
