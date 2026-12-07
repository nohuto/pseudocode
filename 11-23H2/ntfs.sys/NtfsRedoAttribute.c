/*
 * XREFs of NtfsRedoAttribute
 * Callers:
 *     NtfsMergeFileRecords2
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

unsigned __int16 __fastcall NtfsRedoAttribute(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int SizeForMappingPairs,
        __int64 a7)
{
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int16 *v13; // r13
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  void **v19; // r12
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int v22; // edi
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v26[19]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER *v27; // [rsp+118h] [rbp+10h]
  __int64 v28; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 *v29; // [rsp+128h] [rbp+20h]

  v10 = a7;
  v28 = *a3;
  v11 = v28;
  a7 = *a4;
  v12 = *(_QWORD *)v10;
  v29 = (unsigned __int64 *)v12;
  v27 = *(LARGE_INTEGER **)(v10 + 8);
  v13 = a5;
  memmove(a5, (const void *)v12, *(unsigned __int16 *)(v12 + 32));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs(
                          a2 + 384,
                          SizeForMappingPairs - (unsigned int)*(unsigned __int16 *)(v12 + 32),
                          v11,
                          &a7,
                          &a7);
  NtfsBuildMappingPairs(a1, a2 + 384, v11, &a7, (_BYTE *)v13 + v13[16]);
  if ( *((_QWORD *)v13 + 2) != v11 )
  {
    memset(v26, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 176),
                             0LL,
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v26) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x18400036C56LL,
        v14,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18400036C56LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36C56u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 224342LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 176),
      (_DWORD *)(*(_QWORD *)(v10 + 32) + 16LL),
      v13[7],
      (__int64 *)(*(_QWORD *)(v10 + 32) + 16LL),
      v13[7],
      &v28,
      v26);
    NtfsCleanupAttributeContext(v15, v26);
    *((_QWORD *)v13 + 2) = v28;
  }
  v16 = a7;
  *a4 = a7;
  *((_QWORD *)v13 + 3) = v16;
  *((_DWORD *)v13 + 1) = (v13[16] + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  v17 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(v10 + 48) )
  {
    v18 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  }
  else
  {
    v18 = *(unsigned int *)(v17 + 8);
  }
  v19 = (void **)(v10 + 16);
  NtfsPinMappedData(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
    (LARGE_INTEGER)(v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(v17 + 96) + 360LL),
    (PVOID *)(v10 + 16));
  v20 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(v10 + 48) )
  {
    v21 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  }
  else
  {
    v21 = *(unsigned int *)(v20 + 8);
  }
  v22 = (_DWORD)v29 - (_DWORD)v27;
  v27[1] = NtfsWriteLog(
             (__int64)a1,
             *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
             *v19,
             6,
             0LL,
             0,
             5,
             v29,
             *((_DWORD *)v29 + 1),
             v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
             (unsigned __int16)v29 - (unsigned __int16)v27,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
  NtfsRestartRemoveAttribute((__int64)v27, v22);
  v23 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(v10 + 48) )
  {
    v24 = *(unsigned int *)(*(_QWORD *)(v10 + 32) + 16LL);
  }
  else
  {
    v24 = *(unsigned int *)(v23 + 8);
  }
  v27[1] = NtfsWriteLog(
             (__int64)a1,
             *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
             *v19,
             5,
             (unsigned __int64 *)v13,
             *((_DWORD *)v13 + 1),
             6,
             0LL,
             0,
             v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
             v22,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
  return NtfsRestartInsertAttribute((__int64)v27, v22, (__int64)v13, 0LL, 0LL, 0);
}
