/*
 * XREFs of NtfsMergeFileRecords2
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsMergeFileRecords
 * Callees:
 *     McTemplateU0pppidwddiii_EtwWriteTransfer
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer
 *     McTemplateU0pppii_EtwWriteTransfer
 *     McTemplateU0pppiip_EtwWriteTransfer
 *     McTemplateU0ppppii_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsLookupRangePtrRunsRange
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsRedoAttribute
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v5; // r9
  char v8; // r12
  __int64 result; // rax
  unsigned int *v10; // r8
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
  unsigned int *v24; // r15
  char v25; // al
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r14
  int v30; // r12d
  unsigned int *v31; // rcx
  PVOID PoolWithTag; // r14
  __int64 v33; // rcx
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // r11
  __int64 v37; // r9
  __int64 v38; // r8
  unsigned int *v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r14
  char v42; // al
  __int64 v43; // r9
  __int16 v44; // r11
  _DWORD *v45; // r14
  __int64 v46; // rdx
  LONGLONG v47; // rdx
  __int64 v48; // r15
  __int64 v49; // r8
  __int64 v50; // rcx
  char v51; // r12
  unsigned int v52; // r14d
  __int64 v53; // rdx
  char v54; // al
  char v55; // al
  __int64 v56; // r9
  __int16 v57; // r11
  char v58; // al
  __int64 v59; // r9
  __int16 v60; // r11
  __int64 v61; // [rsp+30h] [rbp-108h]
  __int64 v62; // [rsp+30h] [rbp-108h]
  PULONG v63; // [rsp+38h] [rbp-100h]
  PULONG v64; // [rsp+38h] [rbp-100h]
  PULONG v65; // [rsp+38h] [rbp-100h]
  __int64 v66; // [rsp+48h] [rbp-F0h]
  __int64 v67; // [rsp+48h] [rbp-F0h]
  __int64 v68; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v69; // [rsp+70h] [rbp-C8h]
  unsigned int v70; // [rsp+74h] [rbp-C4h]
  int v71[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v72[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v73; // [rsp+88h] [rbp-B0h]
  char v74; // [rsp+89h] [rbp-AFh]
  int v75[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v76; // [rsp+98h] [rbp-A0h] BYREF
  int v77; // [rsp+A0h] [rbp-98h]
  int v78[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-88h] BYREF
  int v80; // [rsp+B8h] [rbp-80h]
  int v81; // [rsp+BCh] [rbp-7Ch]
  int v82[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-70h]
  PVOID P; // [rsp+D0h] [rbp-68h]
  int v85; // [rsp+D8h] [rbp-60h]
  unsigned int v86; // [rsp+DCh] [rbp-5Ch]
  __int64 v87; // [rsp+E0h] [rbp-58h] BYREF
  int v88; // [rsp+E8h] [rbp-50h]
  __int64 v89; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v90[8]; // [rsp+F8h] [rbp-40h] BYREF
  char v91; // [rsp+148h] [rbp+10h]

  v5 = a3;
  P = 0LL;
  v76 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v75 = 0LL;
  v89 = 0LL;
  v77 = 0;
  *(_QWORD *)v71 = 0LL;
  *(_QWORD *)v72 = 0LL;
  *(_QWORD *)v78 = 0LL;
  v70 = 0;
  v8 = 1;
  v91 = 0;
  if ( (a3 & 6) == 6 )
  {
    return 0LL;
  }
  v10 = *(unsigned int **)a4;
  v85 = v5 & 4;
  v11 = *((_QWORD *)v10 + 2);
  *(_QWORD *)v82 = v11;
  if ( (v5 & 4) != 0 )
  {
    v89 = *((_QWORD *)v10 + 3);
  }
  else
  {
    v89 = v11;
  }
  while ( 1 )
  {
    v12 = *(_QWORD *)(a4 + 8);
    v83 = v12;
    v13 = *((unsigned __int16 *)v10 + 16);
    v14 = *(_QWORD *)(a2 + 184);
    v15 = *(_DWORD *)(v14 + 360) - ((2 * (*(_DWORD *)(v14 + 360) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64;
    if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v11 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488) )
    {
      v69 = 1;
      v16 = (v15 >> 1) + (v15 >> 2) + (v15 >> 3);
      v17 = a3;
    }
    else
    {
      v17 = a3;
      if ( (a3 & 8) != 0 )
      {
        v69 = 1;
        v16 = v15;
      }
      else
      {
        v69 = 0;
        v16 = v15 >> 1;
      }
    }
    *(_QWORD *)v78 = *((_QWORD *)v10 + 2);
    *(_QWORD *)v72 = *(_QWORD *)v78;
    *(_QWORD *)v71 = *((_QWORD *)v10 + 3);
    v18 = *(_DWORD *)(v12 + 28) - *(_DWORD *)(v12 + 24);
    v86 = v18;
    v80 = v18;
    LODWORD(v87) = v10[1];
    if ( (int)v87 - v13 >= v16 || !v18 )
    {
      if ( !v8 )
      {
        goto LABEL_152;
      }
      if ( (v17 & 2) != 0 )
      {
        if ( (v17 & 1) != 0 )
        {
LABEL_152:
          v52 = v70;
        }
        else
        {
          v53 = *(_QWORD *)(a2 + 176);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(v63) = 0;
            v54 = NtfsLookupExternalAttribute(
                    (_LIST_ENTRY *)a1,
                    v53,
                    *(_DWORD *)(a2 + 248),
                    a2 + 256,
                    0LL,
                    0,
                    0LL,
                    (size_t)v63,
                    (unsigned int **)a4);
          }
          else
          {
            v54 = NtfsLookupInFileRecord(a1, v53, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, a4);
          }
          v52 = v70;
          if ( v54 )
          {
            v25 = a3;
            goto LABEL_151;
          }
          v52 = v70 | 1;
          v81 = v70 | 1;
        }
        v51 = 0;
        goto LABEL_154;
      }
    }
    v19 = (const UNICODE_STRING *)(a2 + 256);
    v20 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a4 + 40) )
    {
      LODWORD(v63) = 0;
      v21 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              v20,
              *(_DWORD *)(a2 + 248),
              (__int64)v19,
              0LL,
              0,
              0LL,
              (size_t)v63,
              (unsigned int **)a4);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, v19, 0LL, 0, 0LL, 0, a4);
    }
    if ( v21 )
    {
      v24 = *(unsigned int **)a4;
      v23 = *(_QWORD *)(a4 + 8);
      v79 = v23;
      v83 = v23;
      v22 = v24[1];
      v17 = v24[1] - *((unsigned __int16 *)v24 + 16);
      if ( v8 && v85
        || a2 == *(_QWORD *)(v76 + 48) && !*(_QWORD *)v72
        || !v69 && (v18 < (unsigned int)v17 || (unsigned int)v17 >= v16)
        || *((_QWORD *)v24 + 2) != *(_QWORD *)v71 + 1LL
        || (v17 = *(unsigned __int16 *)(v23 + 20), (unsigned int *)(v23 + v17) != v24)
        || (v17 = (unsigned int)(v22 + v17) + 8LL, v17 != *(_DWORD *)(v23 + 24))
        || (v17 = *(_QWORD *)v72,
            v22 = 0x7FFFFFFFFFFFLL,
            (__int64)(*((_QWORD *)v24 + 3) - *(_QWORD *)v72) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v72 != *(_QWORD *)v82 )
        {
          goto LABEL_152;
        }
LABEL_43:
        v12 = v79;
        goto LABEL_45;
      }
      v90[0] = 0LL;
      v8 = 0;
      v73 = 0;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v72, 0LL, 0LL, 0LL, 0LL, v90, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v71 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v76 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v72, *(LONGLONG *)v71, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
      }
      *(_QWORD *)v78 = *((_QWORD *)v24 + 2);
      *(_QWORD *)v71 = *((_QWORD *)v24 + 3);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v78, 0LL, 0LL, 0LL, 0LL, v90, 0LL) )
      {
        goto LABEL_43;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v71 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v76 + 488) )
      {
        *(_DWORD *)(a1 + 4) |= 4u;
      }
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v78, *(LONGLONG *)v71, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v12 = v79;
    }
    else
    {
      v70 |= 1u;
      v81 = v70;
    }
LABEL_45:
    if ( !v8 )
    {
      break;
    }
    v25 = a3;
    if ( (a3 & 2) != 0 )
    {
      v52 = v70;
LABEL_151:
      v51 = 0;
      goto LABEL_155;
    }
    if ( !*(_QWORD *)v72 )
    {
      v51 = 0;
      v52 = v70;
      goto LABEL_155;
    }
    --*(_QWORD *)v72;
    v8 = 0;
    v73 = 0;
    NtfsCleanupAttributeContext(v17, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             (__int64)v72,
                             0,
                             0LL,
                             0,
                             a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000368DCLL,
        v26,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368DCLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x368DCu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223452LL);
LABEL_168:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        v12 + 2,
        0xA900036940LL,
        v37,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        v12);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036940LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36940u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223552LL);
LABEL_171:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        4098,
        0x18A0003696DLL,
        v40,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A0003696DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36972u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 176) + 8, 0, 223602LL);
LABEL_174:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        4098,
        0x18B000369B7LL,
        v34,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v36,
        v36);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B000369B7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x369BCu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 176) + 8, 0, 223676LL);
LABEL_177:
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        v44 + 2,
        0xA9000369FELL,
        v43,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        v44);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000369FELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x369FEu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223742LL);
      goto LABEL_180;
    }
    v10 = *(unsigned int **)a4;
    v11 = *(_QWORD *)v82;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
  {
    LODWORD(v64) = *(unsigned __int16 *)(a2 + 256) >> 1;
    LODWORD(v61) = *(_DWORD *)(a2 + 248);
    McTemplateU0pppidwiiidd_EtwWriteTransfer(
      (unsigned int)v64,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v76,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v61,
      v64,
      *(_QWORD *)(a2 + 264),
      *(_QWORD *)v72,
      *(_QWORD *)v78,
      *(_QWORD *)v71,
      v69,
      0);
  }
  if ( *(_WORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v72 < *(_QWORD *)(v27 + 64) )
      {
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v72;
      }
      v28 = *(_QWORD *)(a2 + 480);
      if ( *(__int64 *)v71 > *(_QWORD *)(v28 + 72) )
      {
        *(_QWORD *)(v28 + 72) = *(_QWORD *)v71;
      }
    }
  }
  v29 = *(_QWORD *)v75;
  v30 = v86;
  while ( 1 )
  {
    while ( 1 )
    {
      v31 = *(unsigned int **)a4;
      if ( *(_QWORD *)(*(_QWORD *)a4 + 16LL) == *(_QWORD *)v72 )
      {
        break;
      }
      if ( !v69 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
        {
          LODWORD(v68) = *(_DWORD *)(v12 + 44);
          LODWORD(v66) = *(unsigned __int16 *)(v12 + 16);
          LODWORD(v64) = *(unsigned __int16 *)(a2 + 256) >> 1;
          LODWORD(v61) = *(_DWORD *)(a2 + 248);
          McTemplateU0pppidwddiii_EtwWriteTransfer(
            (unsigned int)v64,
            &attrsup_c27077,
            v76,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            v61,
            v64,
            *(_QWORD *)(a2 + 264),
            v66,
            v68,
            *(_QWORD *)v72,
            v29,
            *(_QWORD *)v71);
        }
        if ( *(_DWORD *)(v12 + 44) != 15 || *(_WORD *)(v12 + 42) )
        {
          NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3, a4);
        }
        else
        {
          NtfsDeleteAttributeAllocation(a1, a2, v23, (__int64 *)v75, (PVOID *)a4, 0);
          v29 = *(_QWORD *)v75;
        }
        v91 = 1;
        v74 = 1;
      }
      v35 = v77;
      if ( v77 )
      {
        goto LABEL_98;
      }
      NtfsCleanupAttributeContext((__int64)v31, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      v42 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 176), (PCUNICODE_STRING)(a2 + 256), (__int64)v72, 0, 0LL, 0, a4);
      v44 = 0;
      if ( !v42 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        goto LABEL_177;
      }
      if ( !v69 )
      {
        v35 = v77;
        goto LABEL_98;
      }
    }
    v12 = *(_QWORD *)(a4 + 8);
    v83 = v12;
    v30 += v87;
    v80 = v30;
    PoolWithTag = P;
    if ( !P )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v76 + 360), 'AFtN');
      P = PoolWithTag;
    }
    *(_QWORD *)v75 = *(_QWORD *)v71;
    NtfsRedoAttribute((_LIST_ENTRY *)a1, a2, (__int64 *)v72, (__int64 *)v75, (unsigned __int16 *)PoolWithTag, v30, a4);
    v35 = v77;
    v36 = 0LL;
    if ( !v77 )
    {
      break;
    }
    v29 = *(_QWORD *)v75;
    if ( *(_QWORD *)v75 != *(_QWORD *)v71 )
    {
      goto LABEL_174;
    }
LABEL_98:
    if ( v35 == 1 )
    {
      goto LABEL_99;
    }
    v77 = v35 + 1;
    v88 = v35 + 1;
  }
  NtfsCleanupAttributeContext(v33, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  LOWORD(v12) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 176),
                           (PCUNICODE_STRING)(a2 + 256),
                           (__int64)v78,
                           0,
                           0LL,
                           0,
                           a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    goto LABEL_168;
  }
  v38 = *(_QWORD *)v71;
  if ( *(__int64 *)v75 >= *(__int64 *)v71 )
  {
    v41 = *(_QWORD *)(a4 + 8);
    v83 = v41;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
    {
      LODWORD(v68) = *(_DWORD *)(v41 + 44);
      LODWORD(v67) = *(unsigned __int16 *)(v41 + 16);
      LODWORD(v65) = *(unsigned __int16 *)(a2 + 256) >> 1;
      LODWORD(v62) = *(_DWORD *)(a2 + 248);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        (unsigned int)v65,
        &attrsup_c27006,
        v76,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v62,
        v65,
        *(_QWORD *)(a2 + 264),
        v67,
        v68,
        *(_QWORD *)v72,
        *(_QWORD *)v75,
        *(_QWORD *)v71);
    }
    if ( *(_DWORD *)(v41 + 44) != 15 || *(_WORD *)(v41 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3, a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v38, (__int64 *)v75, (PVOID *)a4, 0);
    }
    v91 = 1;
    v74 = 1;
  }
  else
  {
    *(_QWORD *)v82 = *(_QWORD *)v71;
    v39 = *(unsigned int **)a4;
    v83 = *(_QWORD *)(a4 + 8);
    v80 = v39[1] + *(_DWORD *)(v83 + 28) - *(_DWORD *)(v83 + 24);
    ++*(_QWORD *)v75;
    NtfsRedoAttribute((_LIST_ENTRY *)a1, a2, (__int64 *)v75, (__int64 *)v82, (unsigned __int16 *)PoolWithTag, v80, a4);
    if ( *(_QWORD *)v82 != *(_QWORD *)v71 )
    {
      goto LABEL_171;
    }
  }
  v88 = 1;
LABEL_99:
  v87 = 0LL;
  v76 = 0LL;
  v79 = 0LL;
  v45 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v22,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v71);
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v71, 0LL, 0LL, 0LL, 0LL, &v76, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v78, 0LL, 0LL, 0LL, 0LL, &v76, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x36A42u);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      v46,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v78,
      v76);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v76, &v87, &v79) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x36AADu);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  v47 = *(_QWORD *)v71;
  v48 = v79;
  if ( *(__int64 *)v71 < v79 )
  {
    if ( (!a1 || (*v45 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        &attrsup_c27317,
        *(_QWORD *)(a2 + 184),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        v79,
        *(_QWORD *)v71);
      v47 = *(_QWORD *)v71;
    }
    v48 = v47;
    v79 = v47;
  }
  if ( v91 )
  {
    v49 = v48;
  }
  else
  {
    v49 = *(_QWORD *)v75 - 1LL;
  }
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v72, v49, 0) )
  {
LABEL_180:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x36B7Au);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224122LL);
LABEL_183:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x36B8Au);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224138LL);
    goto LABEL_186;
  }
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
  {
    if ( v91 )
    {
      v50 = v48;
    }
    else
    {
      v50 = *(_QWORD *)v75 - 1LL;
    }
    McTemplateU0ppppii_EtwWriteTransfer(
      v50,
      &attrsup_c27517,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v72,
      v50);
  }
  if ( !v91 && !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v75, v48, 0) )
  {
    goto LABEL_183;
  }
  v51 = v91;
  if ( !v91
    && (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
  {
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      &attrsup_c27535,
      *(_QWORD *)(a2 + 184),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)v75,
      v48);
  }
  v52 = v70 | 2;
  v81 = v70 | 2;
LABEL_154:
  v25 = a3;
LABEL_155:
  if ( (v25 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    v55 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 176), (PCUNICODE_STRING)(a2 + 256), (__int64)&v89, 0, 0LL, 0, a4);
    v57 = 0;
    if ( v55 || (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      goto LABEL_162;
    }
LABEL_186:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      v57 + 2,
      0xA900036BB2LL,
      v56,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      v57);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036BB2LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36BB2u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224178LL);
LABEL_189:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      v60 + 2,
      0xA900036BB9LL,
      v59,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      v60);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036BB9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x36BB9u);
    }
    result = NtfsRaiseStatusInternal(
               a1,
               -1073741566,
               (unsigned int)*(_QWORD *)(a2 + 176) + 8,
               *(_QWORD *)(a2 + 176),
               224185LL);
    __debugbreak();
  }
  else
  {
    if ( v51 )
    {
      NtfsCleanupAttributeContext(v17, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      v58 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 176), (PCUNICODE_STRING)(a2 + 256), (__int64)v71, 0, 0LL, 0, a4);
      v60 = 0;
      if ( !v58 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        goto LABEL_189;
      }
    }
LABEL_162:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v52;
  }
  return result;
}
