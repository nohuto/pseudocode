/*
 * XREFs of NtfsMergeFileRecords @ 0x1C01F7410
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C001E6B8 (NtfsDefineNtfsMcbRange.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0144E5C (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartInsertAttribute @ 0x1C01460A0 (NtfsRestartInsertAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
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
  __int64 v26; // rbx
  unsigned int v27; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v29; // eax
  PVOID v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rdx
  LARGE_INTEGER v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  LARGE_INTEGER v41; // rax
  __int64 v42; // rcx
  int v43; // ebx
  unsigned int v44; // r8d
  __int64 v45; // rdx
  char v46; // al
  int v47; // r9d
  int v48; // r9d
  int v49; // r9d
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t Sizea; // [rsp+38h] [rbp-C0h]
  size_t v52; // [rsp+40h] [rbp-B8h]
  size_t v53; // [rsp+40h] [rbp-B8h]
  LONGLONG v54; // [rsp+70h] [rbp-88h] BYREF
  __int64 v55; // [rsp+78h] [rbp-80h]
  int v56; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  LONGLONG v58; // [rsp+90h] [rbp-68h] BYREF
  LARGE_INTEGER *v59; // [rsp+98h] [rbp-60h]
  LONGLONG v60; // [rsp+A0h] [rbp-58h] BYREF
  LARGE_INTEGER *v61; // [rsp+A8h] [rbp-50h]
  int v62; // [rsp+B0h] [rbp-48h]
  LONGLONG v63; // [rsp+B8h] [rbp-40h]
  __int64 *v64; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v60 = 0LL;
  v56 = 0;
  v54 = 0LL;
  v8 = 1;
  v55 = *(_QWORD *)a4;
  v61 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(v55 + 24);
  v63 = v9;
  v54 = *(_QWORD *)(v55 + 16);
  v60 = v54;
  v10 = v61[3].HighPart - v61[3].LowPart;
  v11 = (const UNICODE_STRING *)(a2 + 256);
  v12 = *(_DWORD *)(a2 + 248);
  v13 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(Size) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, v11, 0LL, 0, 0LL, Size, a4);
  }
  else
  {
    LODWORD(v52) = 0;
    v14 = NtfsLookupInFileRecord(a1, v13, 0LL, v12, v11, 0LL, 0, 0LL, v52, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v55 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = *v17 & 0xF;
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !(_BYTE)v18
      && !v17[v15 + 1 + v18]
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v54 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v63 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_33;
  if ( (a3 & 2) != 0 || !v54 )
  {
    if ( (a3 & 0x10) == 0 )
      NtfsMergeFileRecords2(a1);
    a3 &= ~1u;
    goto LABEL_62;
  }
  --v54;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  LODWORD(v53) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          (__int64)&v54,
          0,
          0LL,
          v53,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222748, v19, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003661CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3661Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222748LL);
  }
  v55 = *(_QWORD *)a4;
  v61 = *(LARGE_INTEGER **)(a4 + 8);
  v20 = (_BYTE *)(v55 + *(unsigned __int16 *)(v55 + 32));
  v21 = *v20 >> 4;
  v22 = &v20[*v20 & 0xF];
  v23 = v61[3].HighPart - v61[3].LowPart;
  v15 = *(_QWORD *)(v55 + 16);
  v54 = v15;
  if ( !v21 && !v22[1] && (v23 >= 8 || v9 - v15 <= 0x7FFFFFFFFFFFLL) )
  {
LABEL_33:
    NtfsUnloadNtfsMcbRange(a2 + 384, v54, v9, 0LL, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v54, v9, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3665Cu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222812LL);
    }
    if ( !NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v54, -1LL, v9 - v54 + 1, 0, 1u) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36666u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222822LL);
    }
    while ( 1 )
    {
      v26 = *(_QWORD *)a4;
      v64 = (__int64 *)v26;
      v55 = v26;
      if ( *(_QWORD *)(v26 + 16) == v54 )
      {
        v59 = *(LARGE_INTEGER **)(a4 + 8);
        v61 = v59;
        v27 = *(_DWORD *)(v26 + 4);
        if ( v27 + 8 < v27 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x36684u);
          ExRaiseStatus(-1073741437);
        }
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27 + 8, 0x4146744Eu);
        memmove(P, (const void *)v26, *(unsigned int *)(v26 + 4));
        *((_QWORD *)P + 3) = v9;
        v58 = v9;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v54, &v58, &v58);
        NtfsBuildMappingPairs(a1, a2 + 384, v54, &v58, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v29 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v30 = P;
        *((_DWORD *)P + 1) = v29;
        v31 = *(_QWORD *)(a2 + 176);
        v32 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v31 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v31 + 96) + 48LL),
          (LARGE_INTEGER)(v32 << *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(v31 + 96) + 360LL),
          (PVOID *)(a4 + 16));
        v33 = *(_QWORD *)(a2 + 176);
        v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
        v35 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v33 + 8);
        v36 = *(_QWORD *)(a2 + 184);
        LODWORD(v55) = (_DWORD)v64 - (_DWORD)v59;
        v37 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v36 + 48),
                *(void **)(a4 + 16),
                6,
                0LL,
                0,
                5,
                v64,
                *((_DWORD *)v64 + 1),
                v35 << v34,
                (unsigned __int16)v64 - (unsigned __int16)v59,
                0,
                *(_DWORD *)(v36 + 360));
        v38 = (__int64)v59;
        v59[1] = v37;
        NtfsRestartRemoveAttribute(v38, v55);
        v39 = *(_QWORD *)(a2 + 176);
        v40 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v39 + 8);
        v41 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                *(void **)(a4 + 16),
                5,
                (__int64 *)v30,
                *((_DWORD *)v30 + 1),
                6,
                0LL,
                0,
                v40 << *(_BYTE *)(*(_QWORD *)(v39 + 96) + 492LL),
                v55,
                0,
                *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
        v42 = (__int64)v59;
        v59[1] = v41;
        NtfsRestartInsertAttribute(v42, v55, (__int64)v30, 0LL, 0LL, 0);
        v43 = v56;
        if ( v56 )
        {
          a3 &= ~1u;
        }
        else
        {
          v44 = *(_DWORD *)(a2 + 248);
          v45 = *(_QWORD *)(a2 + 176);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(Sizea) = 0;
            v46 = NtfsLookupExternalAttribute(a1, v45, v44, (const UNICODE_STRING *)(a2 + 256), 0LL, 0, 0LL, Sizea, a4);
          }
          else
          {
            LODWORD(v53) = 0;
            v46 = NtfsLookupInFileRecord(a1, v45, 0LL, v44, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, v53, a4);
          }
          if ( !v46 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              222950,
              v47,
              *(_QWORD *)(a2 + 176) + 8LL,
              *(_QWORD *)(a2 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60000366E6LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x366E6u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222950LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 3, a4);
        v43 = v56;
        if ( !v56 )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          LODWORD(v53) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 176),
                  (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                  *(_DWORD *)(a2 + 248),
                  (PCUNICODE_STRING)(a2 + 256),
                  (__int64)&v54,
                  0,
                  0LL,
                  v53,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              222984,
              v49,
              *(_QWORD *)(a2 + 176) + 8LL,
              *(_QWORD *)(a2 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036708LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36708u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222984LL);
          }
        }
      }
      if ( v43 == 1 )
        break;
      v56 = v43 + 1;
      v62 = v43 + 1;
    }
    goto LABEL_62;
  }
  if ( (a3 & 0x10) != 0 )
  {
LABEL_62:
    v24 = (const UNICODE_STRING *)(a2 + 256);
    goto LABEL_63;
  }
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  LODWORD(v53) = 0;
  v24 = (const UNICODE_STRING *)(a2 + 256);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          (__int64)&v60,
          0,
          0LL,
          v53,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222782, v25, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003663ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3663Eu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222782LL);
  }
  NtfsMergeFileRecords2(a1);
  a3 &= ~1u;
LABEL_63:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v53) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            v24,
            (__int64)&v60,
            0,
            0LL,
            v53,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223004, v48, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003671CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3671Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223004LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
