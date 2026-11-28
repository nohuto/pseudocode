/*
 * XREFs of NtfsRedoAttribute @ 0x1C01FA090
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0144E5C (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartInsertAttribute @ 0x1C01460A0 (NtfsRestartInsertAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     UpdateAttributeListEntry @ 0x1C017948C (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

unsigned __int16 __fastcall NtfsRedoAttribute(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int SizeForMappingPairs,
        PVOID *a7)
{
  __int64 v10; // rdi
  PVOID *v11; // r14
  __int64 *v12; // rbx
  unsigned __int16 *v13; // r13
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  void **v19; // r12
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // edi
  LARGE_INTEGER v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  LARGE_INTEGER v27; // rax
  __int64 v28; // rcx
  size_t v30; // [rsp+40h] [rbp-C8h]
  __int64 v31[19]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+118h] [rbp+10h] BYREF
  __int64 v33; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v34; // [rsp+128h] [rbp+20h]

  v33 = *a3;
  v10 = v33;
  v32 = *a4;
  v11 = a7;
  v12 = (__int64 *)*a7;
  v34 = v12;
  a7 = (PVOID *)a7[1];
  v13 = a5;
  memmove(a5, v12, *((unsigned __int16 *)v12 + 16));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs(
                          a2 + 384,
                          SizeForMappingPairs - (unsigned int)*((unsigned __int16 *)v12 + 16),
                          v10,
                          &v32,
                          &v32);
  NtfsBuildMappingPairs(a1, a2 + 384, v10, &v32, (_BYTE *)v13 + v13[16]);
  if ( *((_QWORD *)v13 + 2) != v10 )
  {
    memset(v31, 0, 0x58uLL);
    LODWORD(v30) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            32,
            0LL,
            0LL,
            0,
            0LL,
            v30,
            (__int64)v31) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224314, v14, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18400036C3ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36C3Au);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224314LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 176),
      (_DWORD *)v11[4] + 4,
      v13[7],
      (__int64 *)v11[4] + 2,
      v13[7],
      &v33,
      v31);
    NtfsCleanupAttributeContext(v15, v31);
    *((_QWORD *)v13 + 2) = v33;
  }
  v16 = v32;
  *a4 = v32;
  *((_QWORD *)v13 + 3) = v16;
  *((_DWORD *)v13 + 1) = (v13[16] + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  v17 = *(_QWORD *)(a2 + 176);
  if ( v11[6] )
    v18 = *((unsigned int *)v11[4] + 4);
  else
    v18 = *(unsigned int *)(v17 + 8);
  v19 = v11 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
    (LARGE_INTEGER)(v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v17 + 96) + 360LL),
    v11 + 2);
  v20 = *(_QWORD *)(a2 + 176);
  if ( v11[6] )
    v21 = *((unsigned int *)v11[4] + 4);
  else
    v21 = *(unsigned int *)(v20 + 8);
  v22 = (_DWORD)v34 - (_DWORD)a7;
  v23 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
          *v19,
          6,
          0LL,
          0,
          5,
          v34,
          *((_DWORD *)v34 + 1),
          v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
          (unsigned __int16)v34 - (unsigned __int16)a7,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
  v24 = (__int64)a7;
  a7[1] = (PVOID)v23.QuadPart;
  NtfsRestartRemoveAttribute(v24, v22);
  v25 = *(_QWORD *)(a2 + 176);
  if ( v11[6] )
    v26 = *((unsigned int *)v11[4] + 4);
  else
    v26 = *(unsigned int *)(v25 + 8);
  v27 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
          *v19,
          5,
          (__int64 *)v13,
          *((_DWORD *)v13 + 1),
          6,
          0LL,
          0,
          v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL),
          v22,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
  v28 = (__int64)a7;
  a7[1] = (PVOID)v27.QuadPart;
  return NtfsRestartInsertAttribute(v28, v22, (__int64)v13, 0LL, 0LL, 0);
}
