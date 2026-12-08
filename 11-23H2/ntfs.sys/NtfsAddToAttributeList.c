/*
 * XREFs of NtfsAddToAttributeList
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddAttributeAllocation
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPostFrsConsolidation
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // r12
  unsigned int v10; // esi
  size_t v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r12
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  unsigned __int16 v21; // cx
  int *v22; // r12
  __int64 v23; // rax
  unsigned int v24; // r12d
  unsigned int v25; // esi
  bool v26; // zf
  unsigned int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  __int64 v30; // rcx
  void *v31; // rcx
  __int64 v32; // rdx
  __int64 *v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  char v37; // si
  __int64 v38; // rax
  UNICODE_STRING *v39; // rax
  __int64 v40; // r9
  __int64 v41; // r12
  __int64 v42; // rcx
  unsigned int v43; // eax
  __int64 v45; // [rsp+28h] [rbp-180h]
  __int64 v46; // [rsp+30h] [rbp-178h]
  __int64 v47; // [rsp+38h] [rbp-170h]
  char v48; // [rsp+50h] [rbp-158h]
  unsigned int v49; // [rsp+54h] [rbp-154h]
  unsigned int v50; // [rsp+58h] [rbp-150h] BYREF
  unsigned int v51; // [rsp+5Ch] [rbp-14Ch]
  __int64 v52; // [rsp+60h] [rbp-148h]
  unsigned int v53; // [rsp+68h] [rbp-140h]
  int v54; // [rsp+6Ch] [rbp-13Ch]
  __int64 v55; // [rsp+70h] [rbp-138h] BYREF
  int v56; // [rsp+78h] [rbp-130h]
  __int64 v57; // [rsp+80h] [rbp-128h]
  _BYTE *v58; // [rsp+88h] [rbp-120h]
  UNICODE_STRING v59; // [rsp+90h] [rbp-118h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-108h]
  __int64 v61; // [rsp+A8h] [rbp-100h]
  __int64 v62[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v63; // [rsp+110h] [rbp-98h]
  __int128 v64; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v65[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v65, 0, sizeof(v65));
  PoolWithTag = v65;
  v58 = v65;
  v48 = 1;
  v61 = a4[1];
  v9 = *a4;
  v60 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v49 = v10;
  v11 = v10;
  v57 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 'AFtN');
    v58 = PoolWithTag;
    v11 = v10;
  }
  else
  {
    v57 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v62, 0, 0x58uLL);
  v54 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
  {
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  }
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 176LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x33B37u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000304, 0LL, 0LL, 211767LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v13 = *(unsigned __int8 *)(v9 + 9);
  if ( (_BYTE)v13 )
  {
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2 * v13);
  }
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          a2,
          (UNICODE_STRING *)(a2 + 8),
          (UNICODE_STRING *)0x20,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v62) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4700033B5DLL, v14, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B5DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33B5Du);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 211805LL);
  }
  v15 = v62[0];
  v52 = v62[0];
  v16 = v62[1];
  v55 = v62[1];
  v56 = *(_DWORD *)(v62[0] + 4);
  v17 = *(_DWORD *)(a1 + 16);
  if ( (v17 & 0x2000000) == 0 )
  {
    v18 = a4[7];
    if ( *(_DWORD *)v18 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18500033B74LL, v14, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B74LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33B74u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 211828LL);
    }
    if ( !*(_BYTE *)(v18 + 6) )
    {
      if ( *(_BYTE *)(v62[0] + 8) )
      {
        v19 = *(_DWORD *)(v62[0] + 56);
      }
      else
      {
        v19 = *(_DWORD *)(v62[0] + 16);
      }
      v20 = *(unsigned __int16 *)(v18 + 26);
      v21 = LastCompactedSizeSignature;
      v22 = (int *)(v18 + 28);
      if ( (_WORD)v20 != LastCompactedSizeSignature || *v22 > v19 )
      {
        v63 = 0LL;
        v64 = 0LL;
        if ( (v17 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
        {
          LODWORD(v47) = v19;
          LODWORD(v46) = *v22;
          LODWORD(v45) = v20;
          McTemplateU0ppiddd_EtwWriteTransfer(
            v20,
            &attrsup_c15248,
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            v45,
            v46,
            v47);
          v21 = LastCompactedSizeSignature;
        }
        HIWORD(v64) = 0;
        *(_DWORD *)((char *)&v64 + 10) = v21;
        NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0x1Au, (char *)&v64 + 10, 6u, 0, 1, 0, 1, v62);
        v15 = v52;
      }
      v54 = *v22;
      v16 = v55;
    }
  }
  v23 = a4[7];
  v24 = *((_DWORD *)a4 + 8) - v23;
  v51 = v24;
  v25 = *((_DWORD *)a4 + 16) - v23;
  v53 = v25;
  v26 = *(_BYTE *)(v15 + 8) == 0;
  v27 = v49;
  if ( v26 && *(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24) < v49 )
  {
    v50 = 0;
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v25, 0LL, v49, 1, 1, 0, 1, v62);
    v48 = 0;
    NtfsMapAttributeValue((_LIST_ENTRY *)a1, a2, (PVOID *)a4 + 7, &v50, (PVOID *)a4 + 9, v62);
    v31 = (void *)a4[9];
    if ( (void *)a4[5] == v31 && v31 )
    {
      CcUnpinData(v31);
      a4[9] = 0LL;
    }
    v32 = v52;
    v33 = a4 + 7;
    if ( *(_BYTE *)(v52 + 8) )
    {
      v35 = *v33;
      a4[4] = *v33 + v24;
      a4[8] = v35 + v25;
      v34 = *(unsigned int *)(v32 + 56);
    }
    else
    {
      v34 = *(unsigned int *)(v52 + 16);
    }
    LODWORD(v52) = v34;
    v27 = v49;
    if ( (unsigned int)v34 > v25 + v49 )
    {
      if ( v24 == v25 )
      {
        v25 = v34 - v49;
        v53 = v34 - v49;
        v24 = v34 - v49;
        v51 = v34 - v49;
        v36 = *v33 + (unsigned int)v34 - v49;
        a4[4] = v36;
        a4[8] = v36;
        v27 = v49;
      }
      else
      {
        v55 = 0LL;
        v59 = 0LL;
        v37 = *(_BYTE *)(v60 + 8);
        v59.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v59.MaximumLength = v59.Length;
        v59.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v34, a4);
        memset(a4, 0, 0x58uLL);
        if ( v37 == 1 )
        {
          v38 = *((_QWORD *)PoolWithTag + 1);
          if ( v38 > 0 )
          {
            v55 = v38 - 1;
          }
        }
        v39 = (UNICODE_STRING *)&v55;
        if ( v37 != 1 )
        {
          v39 = 0LL;
        }
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                a2,
                (UNICODE_STRING *)(a2 + 8),
                (UNICODE_STRING *)(unsigned int)*PoolWithTag,
                &v59,
                v39,
                0,
                0LL,
                0,
                (unsigned __int64)a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4800033C5DLL, v40, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C5DLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33C5Du);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 212061LL);
        }
        v41 = a4[4] + *(unsigned __int16 *)(a4[4] + 4);
        a4[4] = v41;
        v42 = a4[7];
        v24 = v41 - v42;
        v51 = v24;
        v27 = v49;
        v25 = v52 - v49;
        v53 = v52 - v49;
        a4[8] = v42 + (unsigned int)v52 - v49;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v28 = v25 + v27;
    if ( (dword_1C00A81B8 & 4) == 0 && v28 >= (dword_1C00A85B4 << 18) / 0x64u )
    {
      v43 = v28 - v54;
      if ( !(v28 < 0x39999 ? v43 < 0x6666 : v43 < 0x3333) )
      {
        NtfsPostFrsConsolidation(a1, a2);
      }
    }
  }
  v29 = v25 + v49;
  v50 = v25 + v49;
  if ( v25 + v49 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x33CA8u);
      v29 = v50;
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v29, 212136LL, v45, v46);
  }
  NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v24 + v49, (void *)a4[4], v25 - v24, v48, 1, 0, 1, v62);
  NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v24, PoolWithTag, v49, 0, 1, 0, 0, v62);
  if ( !*(_QWORD *)(v61 + 32) )
  {
    *a4 += (unsigned int)(*(_DWORD *)(v62[0] + 4) - v56);
  }
  a4[8] += v57;
  if ( PoolWithTag != (_DWORD *)v65 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  NtfsCleanupAttributeContext(v30, v62);
}
