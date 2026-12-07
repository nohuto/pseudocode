/*
 * XREFs of NtfsSetVolumeInformationFlags
 * Callers:
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsMountVolume
 *     NtfsRepairObjectId
 *     NtfsSetPersistentVolumeState
 *     NtfsSetupUsnJournal
 *     NtfsSetVcbDirtyFlag
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsUntriggerProactiveScan
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRestartChangeValue
 *     NtfsUpdateProjectedCorruptionState
 *     NtfsWriteLog
 */

void __fastcall NtfsSetVolumeInformationFlags(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        _WORD *a6)
{
  char v10; // si
  _ERESOURCE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // r10d
  __int16 v17; // r8
  unsigned int v18; // r14d
  __int16 v19; // dx
  __int16 v20; // ax
  __int16 v21; // ax
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  LARGE_INTEGER v25; // rax
  __int64 QuadPart; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  char v34; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v35; // [rsp+74h] [rbp-B4h] BYREF
  unsigned int v36; // [rsp+7Ch] [rbp-ACh]
  _ERESOURCE *v37; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-98h]
  __int64 v40; // [rsp+98h] [rbp-90h]
  _QWORD v41[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v34 = 1;
  LOWORD(v35) = 0;
  BYTE4(v35) = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 192) )
  {
    return;
  }
  *(_DWORD *)(a1 + 16) |= 0x4000u;
  memset(v41, 0, 0x58uLL);
  v11 = (_ERESOURCE *)(a2 + 6880);
  v37 = (_ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6880), 1u);
    BYTE4(v35) = 1;
  }
  if ( NtfsLookupInFileRecord(
         (_LIST_ENTRY *)a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
         (int *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL) + 8LL),
         112LL,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v41) )
  {
    v13 = v41[0] + *(unsigned __int16 *)(v41[0] + 20LL);
    v40 = v13;
    v14 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
    if ( v41[6] )
    {
      v15 = *(unsigned int *)(v41[4] + 16LL);
    }
    else
    {
      v15 = *(unsigned int *)(v14 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v14 + 96) + 360LL),
      (PVOID *)&v41[2]);
    FileOffset = (LARGE_INTEGER)v41[1];
    v39 = 10LL;
    LODWORD(v40) = LODWORD(v41[0]) - LODWORD(v41[1]);
    v16 = *(unsigned __int16 *)(v41[0] + 20LL) + 10;
    LODWORD(v39) = v16;
    v17 = *(_WORD *)(v13 + 10);
    v18 = *(_DWORD *)(a2 + 6988);
    v19 = v17 & ~a3 | a4 & a3;
    LOWORD(v35) = v19;
    v12 = *(_DWORD *)(a2 + 6984) & 1;
    if ( (*(_DWORD *)(a2 + 6984) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      v20 = v17 & ~a3 | a4 & a3;
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v18 & 1) != 0 )
        {
          v20 = v19 | 0x100;
        }
        else
        {
          v20 = v19 & 0xFEFF;
        }
        LOWORD(v35) = v20;
        v19 = v20;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v18 & 4) != 0 )
        {
          v21 = v20 | 0x200;
        }
        else
        {
          v21 = v20 & 0xFDFF;
        }
        v19 = v21;
        LOWORD(v35) = v21;
      }
    }
    if ( !(_DWORD)v12 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_11:
        if ( v19 == v17 )
        {
          v11 = v37;
          if ( a6 )
          {
            *a6 = v19;
          }
        }
        else
        {
          if ( a5 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
            v23 = *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
            if ( v41[6] )
            {
              v24 = *(unsigned int *)(v41[4] + 16LL);
            }
            else
            {
              v24 = *(unsigned int *)(v22 + 8);
            }
            v25 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    (void *)v41[2],
                    7,
                    &v35,
                    2,
                    7,
                    (unsigned __int64 *)(*(unsigned __int16 *)(v41[0] + 20LL) + v41[0] + 10LL),
                    2,
                    v24 << v23,
                    LOWORD(v41[0]) - LOWORD(v41[1]),
                    v16,
                    *(_DWORD *)(a2 + 360));
            QuadPart = FileOffset.QuadPart;
            *(LARGE_INTEGER *)(FileOffset.QuadPart + 8) = v25;
            v16 = v39;
          }
          else
          {
            QuadPart = FileOffset.QuadPart;
          }
          NtfsRestartChangeValue(QuadPart, v40, v16, &v35, 2u, 0);
          if ( a6 )
          {
            *a6 = v35;
          }
          if ( !a5 )
          {
            v27 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
            if ( v41[6] )
            {
              v29 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
              v28 = *(unsigned int *)(v41[4] + 16LL);
            }
            else
            {
              v28 = *(unsigned int *)(v27 + 8);
              v29 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
            }
            FileOffset.QuadPart = v28 << v29;
            CcSetDirtyPinnedData((PVOID)v41[2], 0LL);
            NtfsCleanupAttributeContext(v30, v41);
            v34 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 280LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 360),
              0LL);
          }
          v12 = 1LL;
          if ( (*(_DWORD *)(a2 + 6984) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v36 = v18;
            v31 = (v35 & 1) != 0 ? v18 | 0x10 : v18 & 0xFFFFFFEF;
            v36 = v31;
            v32 = (v35 & 0x100) != 0 ? v31 | 1 : v31 & 0xFFFFFFFE;
            v36 = v32;
            v33 = (v35 & 0x200) != 0 ? v32 | 4 : v32 & 0xFFFFFFFB;
            v36 = v33;
            if ( v33 != v18 )
            {
              *(_DWORD *)(a2 + 6988) = v33;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v37;
        }
        v10 = v34;
        goto LABEL_59;
      }
    }
    else
    {
      LOBYTE(v12) = (v19 & 0x300) == 0;
      if ( ((unsigned __int8)v12 & ((v18 & 2) == 0)) != 0 )
      {
        v19 &= ~1u;
LABEL_18:
        LOWORD(v35) = v19;
        goto LABEL_11;
      }
    }
    v19 |= 1u;
    goto LABEL_18;
  }
LABEL_59:
  if ( BYTE4(v35) )
  {
    ExReleaseResourceLite(v11);
  }
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v12, v41);
  }
  *(_DWORD *)(a1 + 16) &= ~0x4000u;
}
