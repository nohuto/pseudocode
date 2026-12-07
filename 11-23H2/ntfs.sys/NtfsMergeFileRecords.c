/*
 * XREFs of NtfsMergeFileRecords
 * Callers:
 *     NtfsAddAttributeAllocation
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsDeleteAttributeRecord
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMergeFileRecords2
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteLog
 */

void __fastcall NtfsMergeFileRecords(_LIST_ENTRY *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v8; // r12
  __int64 v9; // r13
  unsigned int v10; // ebx
  const UNICODE_STRING *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  unsigned int *v16; // r8
  _BYTE *v17; // rdx
  __int64 v18; // r9
  bool v19; // cf
  __int64 v20; // rbx
  __int64 v21; // r9
  _BYTE *v22; // rdx
  char v23; // al
  _BYTE *v24; // r11
  unsigned int v25; // edx
  __int64 v26; // rbx
  __int64 v27; // r9
  __int64 v28; // r9
  unsigned int *v29; // rbx
  unsigned int v30; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v32; // eax
  PVOID v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rax
  char v37; // cl
  __int64 v38; // r8
  __int64 v39; // rdx
  LARGE_INTEGER v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r8
  LARGE_INTEGER v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  char v47; // al
  size_t v48; // [rsp+38h] [rbp-C0h]
  LARGE_INTEGER v49; // [rsp+38h] [rbp-C0h]
  __int64 v50; // [rsp+70h] [rbp-88h] BYREF
  int v51; // [rsp+78h] [rbp-80h]
  unsigned int *v52; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  __int64 v54; // [rsp+90h] [rbp-68h] BYREF
  LARGE_INTEGER *v55; // [rsp+98h] [rbp-60h]
  __int64 v56; // [rsp+A0h] [rbp-58h] BYREF
  LARGE_INTEGER *v57; // [rsp+A8h] [rbp-50h]
  int v58; // [rsp+B0h] [rbp-48h]
  __int64 v59; // [rsp+B8h] [rbp-40h]
  unsigned int *v60; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v56 = 0LL;
  v51 = 0;
  v50 = 0LL;
  v8 = 1;
  v52 = *(unsigned int **)a4;
  v57 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *((_QWORD *)v52 + 3);
  v59 = v9;
  v50 = *((_QWORD *)v52 + 2);
  v56 = v50;
  v10 = v57[3].HighPart - v57[3].LowPart;
  v11 = (const UNICODE_STRING *)(a2 + 256);
  v12 = *(_DWORD *)(a2 + 248);
  v13 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v48) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, (__int64)v11, 0LL, 0, 0LL, v48, (unsigned int **)a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord((_DWORD)a1, v13, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( !v14
    || (v16 = *(unsigned int **)a4,
        v52 = v16,
        v17 = (char *)v16 + *((unsigned __int16 *)v16 + 16),
        v18 = *v17 >> 4,
        v15 = *v17 & 0xF,
        *((_QWORD *)v16 + 2) != v9 + 1)
    || (_BYTE)v18
    || v17[v15 + 1 + v18] )
  {
    v20 = 0x7FFFFFFFFFFFLL;
  }
  else
  {
    v19 = v10 < 8;
    v20 = 0x7FFFFFFFFFFFLL;
    if ( !v19 || *((_QWORD *)v16 + 3) - v50 <= 0x7FFFFFFFFFFFLL )
    {
      v8 = 0;
      v9 = *((_QWORD *)v16 + 3);
      v59 = v9;
    }
  }
  if ( v8 )
  {
    if ( (a3 & 2) != 0 || !v50 )
    {
      if ( (a3 & 0x10) == 0 )
      {
        NtfsMergeFileRecords2((__int64)a1, a2, a3, a4);
      }
      LOBYTE(a3) = a3 & 0xFE;
      goto LABEL_34;
    }
    --v50;
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             (__int64)&v50,
                             0,
                             0LL,
                             0,
                             a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v20 = 0xA900036638LL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900036638LL,
        v21,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900036638LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36638u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222776LL);
    }
    v52 = *(unsigned int **)a4;
    v57 = *(LARGE_INTEGER **)(a4 + 8);
    v22 = (char *)v52 + *((unsigned __int16 *)v52 + 16);
    v23 = *v22 >> 4;
    v24 = &v22[*v22 & 0xF];
    v25 = v57[3].HighPart - v57[3].LowPart;
    v15 = *((_QWORD *)v52 + 2);
    v50 = v15;
    if ( v23 || v24[1] || v25 < 8 && v9 - v15 > v20 )
    {
      if ( (a3 & 0x10) == 0 )
      {
        NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        v26 = a2 + 256;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)a1,
                                 *(_QWORD *)(a2 + 176),
                                 (PCUNICODE_STRING)(a2 + 256),
                                 (__int64)&v56,
                                 0,
                                 0LL,
                                 0,
                                 a4)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          v26 = 0xA90003665ALL;
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            0xA90003665ALL,
            v27,
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90003665ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3665Au);
          }
          NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222810LL);
        }
        NtfsMergeFileRecords2((__int64)a1, a2, a3, a4);
        LOBYTE(a3) = a3 & 0xFE;
        goto LABEL_35;
      }
LABEL_34:
      v26 = a2 + 256;
LABEL_35:
      if ( (a3 & 1) == 0 )
      {
        goto LABEL_81;
      }
      NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( (unsigned __int8)NtfsLookupInFileRecord(
                              (_DWORD)a1,
                              *(_QWORD *)(a2 + 176),
                              (PCUNICODE_STRING)v26,
                              (__int64)&v56,
                              0,
                              0LL,
                              0,
                              a4)
        || (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        goto LABEL_81;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900036738LL,
        v28,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900036738LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36738u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223032LL);
    }
  }
  NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v50, v9, 0, 0);
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, v50, v9, 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36678u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 222840LL);
  }
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v50, -1LL, v9 - v50 + 1, 0, 1u) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36682u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 222850LL);
  }
  while ( 1 )
  {
    v29 = *(unsigned int **)a4;
    v60 = v29;
    v52 = v29;
    if ( *((_QWORD *)v29 + 2) == v50 )
    {
      v55 = *(LARGE_INTEGER **)(a4 + 8);
      v57 = v55;
      v30 = v29[1];
      if ( v30 + 8 < v30 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x366A0u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30 + 8, 'AFtN');
      memmove(P, v29, v29[1]);
      *((_QWORD *)P + 3) = v9;
      v54 = v9;
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v50, &v54, &v54);
      NtfsBuildMappingPairs(a1, a2 + 384, v50, &v54, (_BYTE *)P + *((unsigned __int16 *)P + 16));
      v32 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
      v33 = P;
      *((_DWORD *)P + 1) = v32;
      v34 = *(_QWORD *)(a2 + 176);
      if ( *(_QWORD *)(a4 + 48) )
      {
        v35 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      }
      else
      {
        v35 = *(unsigned int *)(v34 + 8);
      }
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v34 + 96) + 48LL),
        (LARGE_INTEGER)(v35 << *(_BYTE *)(*(_QWORD *)(v34 + 96) + 492LL)),
        *(unsigned int *)(*(_QWORD *)(v34 + 96) + 360LL),
        (PVOID *)(a4 + 16));
      v36 = *(_QWORD *)(a2 + 176);
      v37 = *(_BYTE *)(*(_QWORD *)(v36 + 96) + 492LL);
      if ( *(_QWORD *)(a4 + 48) )
      {
        v38 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      }
      else
      {
        v38 = *(unsigned int *)(v36 + 8);
      }
      v39 = *(_QWORD *)(a2 + 184);
      LODWORD(v52) = (_DWORD)v60 - (_DWORD)v55;
      v40 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v39 + 48),
              *(void **)(a4 + 16),
              6,
              0LL,
              0,
              5,
              (unsigned __int64 *)v60,
              v60[1],
              v38 << v37,
              (unsigned __int16)v60 - (unsigned __int16)v55,
              0,
              *(_DWORD *)(v39 + 360));
      v41 = (__int64)v55;
      v55[1] = v40;
      NtfsRestartRemoveAttribute(v41, (unsigned int)v52);
      v42 = *(_QWORD *)(a2 + 176);
      if ( *(_QWORD *)(a4 + 48) )
      {
        v43 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
      }
      else
      {
        v43 = *(unsigned int *)(v42 + 8);
      }
      v44 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
              *(void **)(a4 + 16),
              5,
              (unsigned __int64 *)v33,
              *((_DWORD *)v33 + 1),
              6,
              0LL,
              0,
              v43 << *(_BYTE *)(*(_QWORD *)(v42 + 96) + 492LL),
              (__int16)v52,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
      v45 = (__int64)v55;
      v55[1] = v44;
      NtfsRestartInsertAttribute(v45, (unsigned int)v52, (__int64)v33, 0LL, 0LL, 0);
      if ( !v51 )
      {
        v46 = *(_QWORD *)(a2 + 176);
        if ( *(_QWORD *)(a4 + 40) )
        {
          v49.LowPart = 0;
          v47 = NtfsLookupExternalAttribute(
                  a1,
                  v46,
                  *(_DWORD *)(a2 + 248),
                  a2 + 256,
                  0LL,
                  0,
                  0LL,
                  v49.QuadPart,
                  (unsigned int **)a4);
        }
        else
        {
          v47 = NtfsLookupInFileRecord((_DWORD)a1, v46, (PCUNICODE_STRING)(a2 + 256), 0LL, 0, 0LL, 0, a4);
        }
        if ( v47 )
        {
          goto LABEL_69;
        }
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0x6000036702LL,
          0LL,
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6000036702LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36702u);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 222978LL);
      }
      LOBYTE(a3) = a3 & 0xFE;
LABEL_69:
      v26 = a2 + 256;
      goto LABEL_70;
    }
    NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 176), 3, a4);
    if ( v51 )
    {
      goto LABEL_69;
    }
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    v26 = a2 + 256;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 176),
                             (PCUNICODE_STRING)(a2 + 256),
                             (__int64)&v50,
                             0,
                             0LL,
                             0,
                             a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      break;
    }
LABEL_70:
    if ( v51 == 1 )
    {
      goto LABEL_35;
    }
    v58 = ++v51;
  }
  NtfsAttachCorruption_BadOrOrphanFRS(
    (__int64)a1,
    2,
    0xA900036724LL,
    0LL,
    (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
    *(_QWORD *)(a2 + 176),
    0);
  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900036724LL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36724u);
  }
  NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 223012LL);
LABEL_81:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
