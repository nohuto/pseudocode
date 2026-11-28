/*
 * XREFs of NtfsAddToAttributeList @ 0x1C0168E90
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CE14 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x1C0049314 (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C02034E0 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // r12
  unsigned int v10; // esi
  size_t v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rsi
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r12
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  unsigned __int16 v22; // cx
  int *v23; // r12
  __int64 v24; // rax
  unsigned int v25; // r12d
  unsigned int v26; // esi
  bool v27; // zf
  unsigned int v28; // edx
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  __int64 v31; // rcx
  void *v32; // rcx
  __int64 v33; // rdx
  __int64 *v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  char v38; // si
  __int64 v39; // rax
  __int64 *v40; // rax
  int v41; // r9d
  __int64 v42; // r12
  __int64 v43; // rcx
  unsigned int v44; // eax
  __int64 v46; // [rsp+28h] [rbp-180h]
  __int64 v47; // [rsp+30h] [rbp-178h]
  __int64 v48; // [rsp+38h] [rbp-170h]
  char v49; // [rsp+50h] [rbp-158h]
  unsigned int v50; // [rsp+54h] [rbp-154h]
  unsigned int v51; // [rsp+58h] [rbp-150h] BYREF
  unsigned int v52; // [rsp+5Ch] [rbp-14Ch]
  __int64 v53; // [rsp+60h] [rbp-148h]
  unsigned int v54; // [rsp+68h] [rbp-140h]
  int v55; // [rsp+6Ch] [rbp-13Ch]
  __int64 v56; // [rsp+70h] [rbp-138h] BYREF
  int v57; // [rsp+78h] [rbp-130h]
  __int64 v58; // [rsp+80h] [rbp-128h]
  _BYTE *v59; // [rsp+88h] [rbp-120h]
  UNICODE_STRING v60; // [rsp+90h] [rbp-118h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-108h]
  __int64 v62; // [rsp+A8h] [rbp-100h]
  __int64 v63[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v64; // [rsp+110h] [rbp-98h]
  __int128 v65; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v66[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v66, 0, sizeof(v66));
  PoolWithTag = v66;
  v59 = v66;
  v49 = 1;
  v62 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v61 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v50 = v10;
  v11 = v10;
  v58 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v59 = PoolWithTag;
    v11 = v10;
  }
  else
  {
    v58 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v63, 0, 0x58uLL);
  v55 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 176LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x33B37u);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211767LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v13 = *(unsigned __int8 *)(v9 + 9);
  if ( (_BYTE)v13 )
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2 * v13);
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  v14 = (_QWORD *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v63) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211805, v15, (__int64)v14, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B5DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33B5Du);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211805LL);
  }
  v16 = v63[0];
  v53 = v63[0];
  v17 = v63[1];
  v56 = v63[1];
  v57 = *(_DWORD *)(v63[0] + 4);
  v18 = *(_DWORD *)(a1 + 16);
  if ( (v18 & 0x2000000) == 0 )
  {
    v19 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v19 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211828, v15, (__int64)v14, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B74LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33B74u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211828LL);
    }
    if ( !*(_BYTE *)(v19 + 6) )
    {
      if ( *(_BYTE *)(v63[0] + 8) )
        v20 = *(_DWORD *)(v63[0] + 56);
      else
        v20 = *(_DWORD *)(v63[0] + 16);
      v21 = *(unsigned __int16 *)(v19 + 26);
      v22 = LastCompactedSizeSignature;
      v23 = (int *)(v19 + 28);
      if ( (_WORD)v21 != LastCompactedSizeSignature || *v23 > v20 )
      {
        v64 = 0LL;
        v65 = 0LL;
        if ( (v18 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
        {
          LODWORD(v48) = v20;
          LODWORD(v47) = *v23;
          LODWORD(v46) = v21;
          McTemplateU0ppiddd_EtwWriteTransfer(v21, &attrsup_c15248, *(_QWORD *)(a2 + 96), a1, *v14, v46, v47, v48);
          v22 = LastCompactedSizeSignature;
        }
        HIWORD(v65) = 0;
        *(_DWORD *)((char *)&v65 + 10) = v22;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v65 + 10, 6u, 0, 1, 0, 1, v63);
        v16 = v53;
      }
      v55 = *v23;
      v17 = v56;
    }
  }
  v24 = *(_QWORD *)(a4 + 56);
  v25 = *(_DWORD *)(a4 + 32) - v24;
  v52 = v25;
  v26 = *(_DWORD *)(a4 + 64) - v24;
  v54 = v26;
  v27 = *(_BYTE *)(v16 + 8) == 0;
  v28 = v50;
  if ( v27 && *(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24) < v50 )
  {
    v51 = 0;
    NtfsChangeAttributeValue(a1, a2, v26, 0LL, v50, 1, 1, 0, 1, v63);
    v49 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v51, (_QWORD *)(a4 + 72), v63);
    v32 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v32 && v32 )
    {
      CcUnpinData(v32);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v33 = v53;
    v34 = (__int64 *)(a4 + 56);
    if ( *(_BYTE *)(v53 + 8) )
    {
      v36 = *v34;
      *(_QWORD *)(a4 + 32) = *v34 + v25;
      *(_QWORD *)(a4 + 64) = v36 + v26;
      v35 = *(unsigned int *)(v33 + 56);
    }
    else
    {
      v35 = *(unsigned int *)(v53 + 16);
    }
    LODWORD(v53) = v35;
    v28 = v50;
    if ( (unsigned int)v35 > v26 + v50 )
    {
      if ( v25 == v26 )
      {
        v26 = v35 - v50;
        v54 = v35 - v50;
        v25 = v35 - v50;
        v52 = v35 - v50;
        v37 = *v34 + (unsigned int)v35 - v50;
        *(_QWORD *)(a4 + 32) = v37;
        *(_QWORD *)(a4 + 64) = v37;
        v28 = v50;
      }
      else
      {
        v56 = 0LL;
        v60 = 0LL;
        v38 = *(_BYTE *)(v61 + 8);
        v60.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v60.MaximumLength = v60.Length;
        v60.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v35, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v38 == 1 )
        {
          v39 = *((_QWORD *)PoolWithTag + 1);
          if ( v39 > 0 )
            v56 = v39 - 1;
        }
        v40 = &v56;
        if ( v38 != 1 )
          v40 = 0LL;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v60, v40, 0, 0LL, 0, a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212061, v41, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C5DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33C5Du);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212061LL);
        }
        v42 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v42;
        v43 = *(_QWORD *)(a4 + 56);
        v25 = v42 - v43;
        v52 = v25;
        v28 = v50;
        v26 = v53 - v50;
        v54 = v53 - v50;
        *(_QWORD *)(a4 + 64) = v43 + (unsigned int)v53 - v50;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v29 = v26 + v28;
    if ( (dword_1C00A81B8 & 4) == 0 && v29 >= (dword_1C00A85B4 << 18) / 0x64u )
    {
      v44 = v29 - v55;
      if ( !(v29 < 0x39999 ? v44 < 0x6666 : v44 < 0x3333) )
        NtfsPostFrsConsolidation(a1, a2);
    }
  }
  v30 = v26 + v50;
  v51 = v26 + v50;
  if ( v26 + v50 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x33CA8u);
      v30 = v51;
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v30, 212136LL);
  }
  else
  {
    NtfsChangeAttributeValue(a1, a2, v25 + v50, *(char **)(a4 + 32), v26 - v25, v49, 1, 0, 1, v63);
    NtfsChangeAttributeValue(a1, a2, v25, (char *)PoolWithTag, v50, 0, 1, 0, 0, v63);
    if ( !*(_QWORD *)(v62 + 32) )
      *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v63[0] + 4) - v57);
  }
  *(_QWORD *)(a4 + 64) += v58;
  if ( PoolWithTag != (_DWORD *)v66 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v31, v63);
}
