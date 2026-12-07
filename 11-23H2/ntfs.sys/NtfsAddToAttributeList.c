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
  __int64 PoolWithTag; // r14
  __int64 v9; // r12
  _DWORD *v10; // rsi
  size_t v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  unsigned __int16 v20; // cx
  int *v21; // r12
  __int64 v22; // rax
  unsigned int v23; // r12d
  unsigned int v24; // esi
  bool v25; // zf
  unsigned int v26; // edx
  unsigned int v27; // r8d
  unsigned int v28; // ecx
  __int64 v29; // rcx
  void *v30; // rcx
  __int64 v31; // rdx
  __int64 *v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  char v36; // si
  __int64 v37; // rax
  __int64 *v38; // rax
  __int64 v39; // r9
  __int64 v40; // r12
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v44; // [rsp+28h] [rbp-180h]
  __int64 v45; // [rsp+30h] [rbp-178h]
  __int64 v46; // [rsp+38h] [rbp-170h]
  char v47; // [rsp+50h] [rbp-158h]
  unsigned int v48; // [rsp+54h] [rbp-154h]
  unsigned int v49; // [rsp+58h] [rbp-150h] BYREF
  unsigned int v50; // [rsp+5Ch] [rbp-14Ch]
  __int64 v51; // [rsp+60h] [rbp-148h]
  unsigned int v52; // [rsp+68h] [rbp-140h]
  int v53; // [rsp+6Ch] [rbp-13Ch]
  __int64 v54; // [rsp+70h] [rbp-138h] BYREF
  int v55; // [rsp+78h] [rbp-130h]
  __int64 v56; // [rsp+80h] [rbp-128h]
  _BYTE *v57; // [rsp+88h] [rbp-120h]
  UNICODE_STRING v58; // [rsp+90h] [rbp-118h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-108h]
  __int64 v60; // [rsp+A8h] [rbp-100h]
  __int64 v61[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v62; // [rsp+110h] [rbp-98h]
  __int128 v63; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v64[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v64, 0, sizeof(v64));
  PoolWithTag = (__int64)v64;
  v57 = v64;
  v47 = 1;
  v60 = a4[1];
  v9 = *a4;
  v59 = v9;
  v10 = (_DWORD *)((2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8);
  v48 = (unsigned int)v10;
  v11 = (unsigned int)v10;
  v56 = (unsigned int)v10;
  if ( (unsigned int)v10 > 0x30 )
  {
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)v10, 'AFtN');
    v57 = (_BYTE *)PoolWithTag;
    v11 = (unsigned int)v10;
  }
  else
  {
    v56 = (unsigned int)v10;
  }
  memset((void *)PoolWithTag, 0, v11);
  memset(v61, 0, 0x58uLL);
  v53 = -1;
  *(_DWORD *)PoolWithTag = *(_DWORD *)v9;
  *(_WORD *)(PoolWithTag + 4) = (_WORD)v10;
  *(_BYTE *)(PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *(_WORD *)(PoolWithTag + 24) = *(_WORD *)(v9 + 14);
  *(_BYTE *)(PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
  {
    *(_QWORD *)(PoolWithTag + 8) = *(_QWORD *)(v9 + 16);
  }
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 176LL)
    && *(_DWORD *)v9 == 128
    && *(_QWORD *)(PoolWithTag + 8) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x33B37u);
    }
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211767LL);
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4700033B5DLL, v14, v10, a2, a3);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B5DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33B5Du);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v10, a2, 211805LL);
LABEL_37:
    PoolWithTag = 0x18500033B74LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18500033B74LL, v14, v10, a2, a3);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B74LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33B74u);
    }
    v17 = NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v10, a2, 211828LL);
    goto LABEL_40;
  }
  *(_QWORD *)(PoolWithTag + 16) = a3;
  v13 = *(unsigned __int8 *)(v9 + 9);
  a3 = 0LL;
  if ( (_BYTE)v13 )
  {
    memmove((void *)(PoolWithTag + 26), (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2 * v13);
  }
  memset(
    (void *)(PoolWithTag + 2 * (*(unsigned __int8 *)(v9 + 9) + 13LL)),
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  v10 = (_DWORD *)(a2 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v61) )
  {
    goto LABEL_34;
  }
  v15 = v61[0];
  v51 = v61[0];
  v16 = v61[1];
  v54 = v61[1];
  v55 = *(_DWORD *)(v61[0] + 4);
  LODWORD(v17) = *(_DWORD *)(a1 + 16);
  if ( (v17 & 0x2000000) != 0 )
  {
    goto LABEL_17;
  }
  v9 = a4[7];
  if ( *(_DWORD *)v9 != 16 )
  {
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v9 + 6) )
  {
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(v61[0] + 8) )
  {
    v18 = *(_DWORD *)(v61[0] + 16);
    goto LABEL_14;
  }
LABEL_40:
  v18 = *(_DWORD *)(v15 + 56);
LABEL_14:
  v19 = *(unsigned __int16 *)(v9 + 26);
  v20 = LastCompactedSizeSignature;
  v21 = (int *)(v9 + 28);
  if ( (_WORD)v19 != LastCompactedSizeSignature || *v21 > v18 )
  {
    v62 = 0LL;
    v63 = 0LL;
    if ( (v17 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
    {
      LODWORD(v46) = v18;
      LODWORD(v45) = *v21;
      LODWORD(v44) = v19;
      McTemplateU0ppiddd_EtwWriteTransfer(v19, &attrsup_c15248, *(_QWORD *)(a2 + 96), a1, *(_QWORD *)v10, v44, v45, v46);
      v20 = LastCompactedSizeSignature;
    }
    HIWORD(v63) = 0;
    *(_DWORD *)((char *)&v63 + 10) = v20;
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0x1Au, (char *)&v63 + 10, 6u, a3, 1, a3, 1, v61);
    v15 = v51;
  }
  v53 = *v21;
  v16 = v54;
LABEL_17:
  v22 = a4[7];
  v23 = *((_DWORD *)a4 + 8) - v22;
  v50 = v23;
  v24 = *((_DWORD *)a4 + 16) - v22;
  v52 = v24;
  v25 = *(_BYTE *)(v15 + 8) == (unsigned __int8)a3;
  v26 = v48;
  if ( v25 && *(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24) < v48 )
  {
    v49 = a3;
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v24, 0LL, v48, 1, 1, a3, 1, v61);
    v47 = a3;
    NtfsMapAttributeValue((_LIST_ENTRY *)a1, a2, (PVOID *)a4 + 7, &v49, (PVOID *)a4 + 9, v61);
    v30 = (void *)a4[9];
    if ( (void *)a4[5] == v30 && v30 )
    {
      CcUnpinData(v30);
      a4[9] = a3;
    }
    v31 = v51;
    v32 = a4 + 7;
    if ( *(_BYTE *)(v51 + 8) == (_BYTE)a3 )
    {
      v33 = *(unsigned int *)(v51 + 16);
    }
    else
    {
      v34 = *v32;
      a4[4] = *v32 + v23;
      a4[8] = v34 + v24;
      v33 = *(unsigned int *)(v31 + 56);
    }
    LODWORD(v51) = v33;
    v26 = v48;
    if ( (unsigned int)v33 > v24 + v48 )
    {
      if ( v23 == v24 )
      {
        v24 = v33 - v48;
        v52 = v33 - v48;
        v23 = v33 - v48;
        v50 = v33 - v48;
        v35 = *v32 + (unsigned int)v33 - v48;
        a4[4] = v35;
        a4[8] = v35;
        v26 = v48;
      }
      else
      {
        v54 = a3;
        v58 = 0LL;
        v36 = *(_BYTE *)(v59 + 8);
        v58.Length = 2 * *(unsigned __int8 *)(PoolWithTag + 6);
        v58.MaximumLength = v58.Length;
        v58.Buffer = (PWCH)(PoolWithTag + 28);
        NtfsCleanupAttributeContext(v33, a4);
        memset(a4, 0, 0x58uLL);
        if ( v36 == 1 )
        {
          v37 = *(_QWORD *)(PoolWithTag + 8);
          if ( v37 > 0 )
          {
            v54 = v37 - 1;
          }
        }
        v38 = &v54;
        if ( v36 != 1 )
        {
          v38 = (__int64 *)a3;
        }
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v58, (__int64)v38, a3, (void *)a3, a3, (_DWORD)a4) )
        {
          PoolWithTag = 0x4800033C5DLL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4800033C5DLL, v39, (_DWORD *)(a2 + 8), a2, a3);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C5DLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33C5Du);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212061LL);
        }
        v40 = a4[4] + *(unsigned __int16 *)(a4[4] + 4);
        a4[4] = v40;
        v41 = a4[7];
        v23 = v40 - v41;
        v50 = v23;
        v26 = v48;
        v24 = v51 - v48;
        v52 = v51 - v48;
        a4[8] = v41 + (unsigned int)v51 - v48;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v27 = v24 + v26;
    if ( (dword_1C00A81B8 & 4) == 0 && v27 >= (dword_1C00A85B4 << 18) / 0x64u )
    {
      v42 = v27 - v53;
      if ( !(v27 < 0x39999 ? v42 < 0x6666 : v42 < 0x3333) )
      {
        NtfsPostFrsConsolidation(a1, a2);
      }
    }
  }
  v28 = v24 + v48;
  v49 = v24 + v48;
  if ( v24 + v48 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x33CA8u);
      v28 = v49;
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v28, 212136LL, v44, v45);
  }
  NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v23 + v48, (void *)a4[4], v24 - v23, v47, 1, a3, 1, v61);
  NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, v23, (void *)PoolWithTag, v48, a3, 1, a3, a3, v61);
  if ( *(_QWORD *)(v60 + 32) == a3 )
  {
    *a4 += (unsigned int)(*(_DWORD *)(v61[0] + 4) - v55);
  }
  a4[8] += v56;
  if ( (_BYTE *)PoolWithTag != v64 )
  {
    ExFreePoolWithTag((PVOID)PoolWithTag, 0);
  }
  NtfsCleanupAttributeContext(v29, v61);
}
