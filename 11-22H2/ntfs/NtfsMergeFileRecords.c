/*
 * XREFs of NtfsMergeFileRecords @ 0x1C0201F14
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0016530 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F74A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F7830 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartInsertAttribute @ 0x1C012196C (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F924 (NtfsRestartRemoveAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, unsigned int a3, unsigned __int64 a4)
{
  char v8; // r12
  LONGLONG v9; // r13
  unsigned int v10; // ebx
  const UNICODE_STRING *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rdx
  __int64 v18; // r9
  int v19; // r9d
  _BYTE *v20; // rdx
  char v21; // al
  _BYTE *v22; // r11
  unsigned int v23; // edx
  const UNICODE_STRING *v24; // rbx
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // rbx
  unsigned int v28; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v30; // eax
  PVOID v31; // rbx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // rax
  char v35; // cl
  __int64 v36; // r8
  __int64 v37; // rdx
  LARGE_INTEGER v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  LARGE_INTEGER v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // r8d
  __int64 v45; // rdx
  char v46; // al
  size_t v47; // [rsp+38h] [rbp-C0h]
  LARGE_INTEGER v48; // [rsp+38h] [rbp-C0h]
  LONGLONG v49; // [rsp+70h] [rbp-88h] BYREF
  int v50; // [rsp+78h] [rbp-80h]
  __int64 v51; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  __int64 v53; // [rsp+90h] [rbp-68h] BYREF
  LARGE_INTEGER *v54; // [rsp+98h] [rbp-60h]
  LONGLONG v55; // [rsp+A0h] [rbp-58h] BYREF
  LARGE_INTEGER *v56; // [rsp+A8h] [rbp-50h]
  int v57; // [rsp+B0h] [rbp-48h]
  LONGLONG v58; // [rsp+B8h] [rbp-40h]
  __int64 *v59; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v55 = 0LL;
  v50 = 0;
  v49 = 0LL;
  v8 = 1;
  v51 = *(_QWORD *)a4;
  v56 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(v51 + 24);
  v58 = v9;
  v49 = *(_QWORD *)(v51 + 16);
  v55 = v49;
  v10 = v56[3].HighPart - v56[3].LowPart;
  v11 = (const UNICODE_STRING *)(a2 + 256);
  v12 = *(_DWORD *)(a2 + 248);
  v13 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v47) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, v11, 0LL, 0, 0LL, v47, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord(a1, v13, 0LL, v12, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v51 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = *v17 & 0xF;
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !(_BYTE)v18
      && !v17[v15 + 1 + v18]
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v49 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v58 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_40;
  if ( (a3 & 2) != 0 || !v49 )
  {
    if ( (a3 & 0x10) == 0 )
      NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
    LOBYTE(a3) = a3 & 0xFE;
    goto LABEL_33;
  }
  --v49;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          &v49,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222762, v19, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003662ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3662Au);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222762LL);
  }
  v51 = *(_QWORD *)a4;
  v56 = *(LARGE_INTEGER **)(a4 + 8);
  v20 = (_BYTE *)(v51 + *(unsigned __int16 *)(v51 + 32));
  v21 = *v20 >> 4;
  v22 = &v20[*v20 & 0xF];
  v23 = v56[3].HighPart - v56[3].LowPart;
  v15 = *(_QWORD *)(v51 + 16);
  v49 = v15;
  if ( !v21 && !v22[1] && (v23 >= 8 || v9 - v15 <= 0x7FFFFFFFFFFFLL) )
  {
LABEL_40:
    NtfsUnloadNtfsMcbRange(a2 + 384, v49, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v49, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3666Au);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222826LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v49, -1LL, v9 - v49 + 1, 0, 1u) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36674u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222836LL);
    }
    while ( 1 )
    {
      v27 = *(_QWORD *)a4;
      v59 = (__int64 *)v27;
      v51 = v27;
      if ( *(_QWORD *)(v27 + 16) == v49 )
        break;
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3, a4);
      if ( v50 )
        goto LABEL_68;
      NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      v24 = (const UNICODE_STRING *)(a2 + 256);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              &v49,
              0,
              0LL,
              0,
              a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222998, 0, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036716LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36716u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222998LL);
      }
LABEL_69:
      if ( v50 == 1 )
        goto LABEL_34;
      v57 = ++v50;
    }
    v54 = *(LARGE_INTEGER **)(a4 + 8);
    v56 = v54;
    v28 = *(_DWORD *)(v27 + 4);
    if ( v28 + 8 < v28 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x36692u);
      ExRaiseStatus(-1073741437);
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28 + 8, 0x4146744Eu);
    memmove(P, (const void *)v27, *(unsigned int *)(v27 + 4));
    *((_QWORD *)P + 3) = v9;
    v53 = v9;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v49, &v53, &v53);
    NtfsBuildMappingPairs(a1, a2 + 384, v49, &v53, (_BYTE *)P + *((unsigned __int16 *)P + 16));
    v30 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
    v31 = P;
    *((_DWORD *)P + 1) = v30;
    v32 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a4 + 48) )
      v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v33 = *(unsigned int *)(v32 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v32 + 96) + 48LL),
      (LARGE_INTEGER)(v33 << *(_BYTE *)(*(_QWORD *)(v32 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v32 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    v34 = *(_QWORD *)(a2 + 176);
    v35 = *(_BYTE *)(*(_QWORD *)(v34 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
      v36 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v36 = *(unsigned int *)(v34 + 8);
    v37 = *(_QWORD *)(a2 + 184);
    LODWORD(v51) = (_DWORD)v59 - (_DWORD)v54;
    v38 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v37 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            v59,
            *((_DWORD *)v59 + 1),
            v36 << v35,
            (unsigned __int16)v59 - (unsigned __int16)v54,
            0,
            *(_DWORD *)(v37 + 360));
    v39 = (__int64)v54;
    v54[1] = v38;
    NtfsRestartRemoveAttribute(v39, v51);
    v40 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a4 + 48) )
      v41 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v41 = *(unsigned int *)(v40 + 8);
    v42 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
            *(void **)(a4 + 16),
            5,
            (__int64 *)v31,
            *((_DWORD *)v31 + 1),
            6,
            0LL,
            0,
            v41 << *(_BYTE *)(*(_QWORD *)(v40 + 96) + 492LL),
            v51,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
    v43 = (__int64)v54;
    v54[1] = v42;
    NtfsRestartInsertAttribute(v43, v51, (__int64)v31, 0LL, 0LL, 0);
    if ( v50 )
    {
      LOBYTE(a3) = a3 & 0xFE;
    }
    else
    {
      v44 = *(_DWORD *)(a2 + 248);
      v45 = *(_QWORD *)(a2 + 176);
      if ( *(_QWORD *)(a4 + 40) )
      {
        v48.LowPart = 0;
        v46 = NtfsLookupExternalAttribute(a1, v45, v44, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, v48.QuadPart, a4);
      }
      else
      {
        v46 = NtfsLookupInFileRecord(a1, v45, 0LL, v44, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, a4);
      }
      if ( !v46 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222964, 0, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60000366F4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x366F4u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222964LL);
      }
    }
LABEL_68:
    v24 = (const UNICODE_STRING *)(a2 + 256);
    goto LABEL_69;
  }
  if ( (a3 & 0x10) != 0 )
  {
LABEL_33:
    v24 = (const UNICODE_STRING *)(a2 + 256);
    goto LABEL_34;
  }
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  v24 = (const UNICODE_STRING *)(a2 + 256);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          &v55,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222796, v25, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003664CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3664Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222796LL);
  }
  NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
  LOBYTE(a3) = a3 & 0xFE;
LABEL_34:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            v24,
            &v55,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223018, v26, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003672ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3672Au);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223018LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
