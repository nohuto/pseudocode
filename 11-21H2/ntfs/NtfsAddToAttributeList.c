/*
 * XREFs of NtfsAddToAttributeList @ 0x1C0184A4C
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x1C0046668 (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F9F88 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // r12
  unsigned int v10; // esi
  size_t v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  _QWORD *v14; // rsi
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r10d
  __int64 v19; // r12
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  unsigned __int16 v22; // cx
  unsigned int v23; // eax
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
  __int64 v46; // [rsp+28h] [rbp-190h]
  __int64 v47; // [rsp+30h] [rbp-188h]
  __int64 v48; // [rsp+38h] [rbp-180h]
  size_t v49; // [rsp+40h] [rbp-178h]
  size_t v50; // [rsp+40h] [rbp-178h]
  char v51; // [rsp+50h] [rbp-168h]
  unsigned int v52; // [rsp+54h] [rbp-164h]
  int v53; // [rsp+58h] [rbp-160h]
  unsigned int v54; // [rsp+5Ch] [rbp-15Ch] BYREF
  unsigned int v55; // [rsp+60h] [rbp-158h]
  __int64 v56; // [rsp+68h] [rbp-150h]
  unsigned int v57; // [rsp+70h] [rbp-148h]
  __int64 v58; // [rsp+78h] [rbp-140h] BYREF
  int v59; // [rsp+80h] [rbp-138h]
  int v60; // [rsp+84h] [rbp-134h]
  __int64 v61; // [rsp+88h] [rbp-130h]
  _BYTE *v62; // [rsp+90h] [rbp-128h]
  UNICODE_STRING v63; // [rsp+98h] [rbp-120h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-110h]
  __int64 v65; // [rsp+B0h] [rbp-108h]
  __int64 v66[12]; // [rsp+C0h] [rbp-F8h] BYREF
  __int128 v67; // [rsp+120h] [rbp-98h]
  __int128 v68; // [rsp+130h] [rbp-88h] BYREF
  _BYTE v69[48]; // [rsp+140h] [rbp-78h] BYREF

  memset(v69, 0, sizeof(v69));
  PoolWithTag = v69;
  v62 = v69;
  v51 = 1;
  v65 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v64 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v52 = v10;
  v11 = v10;
  v61 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v62 = PoolWithTag;
    v11 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v66, 0, 0x58uLL);
  v53 = -1;
  v59 = -1;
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x33B35u);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211765LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v13 = *(_BYTE *)(v9 + 9);
  if ( v13 )
  {
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
    v13 = *(_BYTE *)(v9 + 9);
  }
  memset((char *)PoolWithTag + 2 * v13 + 26, 0, ((2LL * v13 + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * v13 - 26);
  v14 = (_QWORD *)(a2 + 8);
  LODWORD(v49) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v49, (__int64)v66) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211803, v15, (__int64)v14, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033B5BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33B5Bu);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211803LL);
  }
  v16 = v66[0];
  v56 = v66[0];
  v17 = v66[1];
  v58 = v66[1];
  v60 = *(_DWORD *)(v66[0] + 4);
  v18 = *(_DWORD *)(a1 + 16);
  if ( (v18 & 0x2000000) == 0 )
  {
    v19 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v19 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211826, v15, (__int64)v14, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033B72LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33B72u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v14, a2, 211826LL);
    }
    if ( !*(_BYTE *)(v19 + 6) )
    {
      if ( *(_BYTE *)(v66[0] + 8) )
        v20 = *(_DWORD *)(v66[0] + 56);
      else
        v20 = *(_DWORD *)(v66[0] + 16);
      v21 = *(unsigned __int16 *)(v19 + 26);
      v22 = LastCompactedSizeSignature;
      if ( (_WORD)v21 != LastCompactedSizeSignature || (v23 = *(_DWORD *)(v19 + 28), v53 = v23, v23 > v20) )
      {
        v67 = 0LL;
        v68 = 0LL;
        if ( (v18 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
        {
          LODWORD(v48) = v20;
          LODWORD(v47) = *(_DWORD *)(v19 + 28);
          LODWORD(v46) = v21;
          McTemplateU0ppiddd_EtwWriteTransfer(v21, &attrsup_c15246, *(_QWORD *)(a2 + 96), a1, *v14, v46, v47, v48);
          v22 = LastCompactedSizeSignature;
        }
        HIWORD(v68) = 0;
        *(_DWORD *)((char *)&v68 + 10) = v22;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v68 + 10, 6u, 0, 1u, 0, 1, v66);
        v23 = *(_DWORD *)(v19 + 28);
        v53 = v23;
        v16 = v56;
      }
      v59 = v23;
      v17 = v58;
    }
  }
  v24 = *(_QWORD *)(a4 + 56);
  v25 = *(_DWORD *)(a4 + 32) - v24;
  v55 = v25;
  v26 = *(_DWORD *)(a4 + 64) - v24;
  v57 = v26;
  v27 = *(_BYTE *)(v16 + 8) == 0;
  v28 = v52;
  if ( v27 && *(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24) < v52 )
  {
    v54 = 0;
    NtfsChangeAttributeValue(a1, a2, v26, 0LL, v52, 1, 1u, 0, 1, v66);
    v51 = 0;
    NtfsMapAttributeValue(a1, a2, (PVOID *)(a4 + 56), &v54, (PVOID *)(a4 + 72), v66);
    v32 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v32 && v32 )
    {
      CcUnpinData(v32);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v33 = v56;
    v34 = (__int64 *)(a4 + 56);
    if ( *(_BYTE *)(v56 + 8) )
    {
      v36 = *v34;
      *(_QWORD *)(a4 + 32) = *v34 + v25;
      *(_QWORD *)(a4 + 64) = v36 + v26;
      v35 = *(unsigned int *)(v33 + 56);
    }
    else
    {
      v35 = *(unsigned int *)(v56 + 16);
    }
    LODWORD(v56) = v35;
    v28 = v52;
    if ( (unsigned int)v35 > v26 + v52 )
    {
      if ( v25 == v26 )
      {
        v26 = v35 - v52;
        v57 = v35 - v52;
        v25 = v35 - v52;
        v55 = v35 - v52;
        v37 = *v34 + (unsigned int)v35 - v52;
        *(_QWORD *)(a4 + 32) = v37;
        *(_QWORD *)(a4 + 64) = v37;
        v28 = v52;
      }
      else
      {
        v58 = 0LL;
        v63 = 0LL;
        v38 = *(_BYTE *)(v64 + 8);
        v63.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v63.MaximumLength = v63.Length;
        v63.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v35, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v38 == 1 )
        {
          v39 = *((_QWORD *)PoolWithTag + 1);
          if ( v39 > 0 )
            v58 = v39 - 1;
        }
        v40 = &v58;
        if ( v38 != 1 )
          v40 = 0LL;
        LODWORD(v50) = 0;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v63, (__int64)v40, 0, 0LL, v50, a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212059, v41, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033C5BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33C5Bu);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212059LL);
        }
        v42 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v42;
        v43 = *(_QWORD *)(a4 + 56);
        v25 = v42 - v43;
        v55 = v25;
        v28 = v52;
        v26 = v56 - v52;
        v57 = v56 - v52;
        *(_QWORD *)(a4 + 64) = v43 + (unsigned int)v56 - v52;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v29 = v26 + v28;
    if ( (dword_1C00A41D0 & 4) == 0 && v29 >= (dword_1C00A45CC << 18) / 0x64u )
    {
      v44 = v29 - v53;
      if ( !(v29 < 0x39999 ? v44 < 0x6666 : v44 < 0x3333) )
        NtfsPostFrsConsolidation(a1, a2);
    }
  }
  v30 = v26 + v52;
  v54 = v26 + v52;
  if ( v26 + v52 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x33CA6u);
      v30 = v54;
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v30, 212134LL);
  }
  else
  {
    NtfsChangeAttributeValue(a1, a2, v25 + v52, *(char **)(a4 + 32), v26 - v25, v51, 1u, 0, 1, v66);
    NtfsChangeAttributeValue(a1, a2, v25, (char *)PoolWithTag, v52, 0, 1u, 0, 0, v66);
    if ( !*(_QWORD *)(v65 + 32) )
      *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v66[0] + 4) - v60);
  }
  *(_QWORD *)(a4 + 64) += v61;
  if ( PoolWithTag != (_DWORD *)v69 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v31, v66);
}
