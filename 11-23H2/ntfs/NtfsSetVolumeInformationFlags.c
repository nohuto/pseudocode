/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C0034090
 * Callers:
 *     NtfsRepairObjectId @ 0x1C0059520 (NtfsRepairObjectId.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D910 (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C020D2C8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DC48 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C0217174 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C02173A4 (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0217894 (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243650 (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02A1CBC (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C00E41B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C0141608 (NtfsRestartChangeValue.c)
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
  struct _ERESOURCE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // r10d
  __int16 v17; // r8
  unsigned int v18; // r14d
  __int16 v19; // dx
  __int16 v20; // ax
  __int16 v21; // ax
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rax
  LARGE_INTEGER v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // [rsp+28h] [rbp-100h]
  char v35; // [rsp+70h] [rbp-B8h]
  _WORD v36[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v37; // [rsp+78h] [rbp-B0h]
  unsigned int v38; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v39; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-98h]
  __int64 v42; // [rsp+98h] [rbp-90h]
  _QWORD v43[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v35 = 1;
  v36[0] = 0;
  v37 = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 192) )
    return;
  *(_DWORD *)(a1 + 16) |= 0x4000u;
  memset(v43, 0, 0x58uLL);
  v11 = (struct _ERESOURCE *)(a2 + 6880);
  v39 = (struct _ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6880), 1u);
    v37 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned int)v43) )
  {
    v13 = v43[0] + *(unsigned __int16 *)(v43[0] + 20LL);
    v42 = v13;
    v14 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
    if ( v43[6] )
      v15 = *(unsigned int *)(v43[4] + 16LL);
    else
      v15 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v14 + 96) + 360LL),
      &v43[2]);
    FileOffset = (LARGE_INTEGER)v43[1];
    v41 = 10LL;
    LODWORD(v42) = LODWORD(v43[0]) - LODWORD(v43[1]);
    v16 = *(unsigned __int16 *)(v43[0] + 20LL) + 10;
    LODWORD(v41) = v16;
    v17 = *(_WORD *)(v13 + 10);
    v18 = *(_DWORD *)(a2 + 6988);
    v19 = v17 & ~a3 | a4 & a3;
    v36[0] = v19;
    v12 = *(_DWORD *)(a2 + 6984) & 1;
    if ( (*(_DWORD *)(a2 + 6984) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      v20 = v17 & ~a3 | a4 & a3;
      if ( (a3 & 0x100) == 0 )
      {
        if ( (v18 & 1) != 0 )
          v20 = v19 | 0x100;
        else
          v20 = v19 & 0xFEFF;
        v36[0] = v20;
        v19 = v20;
      }
      if ( (a3 & 0x200) == 0 )
      {
        if ( (v18 & 4) != 0 )
          v21 = v20 | 0x200;
        else
          v21 = v20 & 0xFDFF;
        v19 = v21;
        v36[0] = v21;
      }
    }
    if ( !(_DWORD)v12 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_11:
        if ( v19 == v17 )
        {
          v11 = v39;
          if ( a6 )
            *a6 = v19;
        }
        else
        {
          if ( a5 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
            v23 = *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL);
            if ( v43[6] )
              v24 = *(unsigned int *)(v43[4] + 16LL);
            else
              v24 = *(unsigned int *)(v22 + 8);
            v25 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v43[2],
                    7,
                    (__int64)v36,
                    2,
                    7,
                    *(unsigned __int16 *)(v43[0] + 20LL) + v43[0] + 10LL,
                    2,
                    v24 << v23,
                    LOWORD(v43[0]) - LOWORD(v43[1]),
                    v16,
                    *(_DWORD *)(a2 + 360));
            v26 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v25;
            v16 = v41;
          }
          else
          {
            v26 = FileOffset;
          }
          LOBYTE(v34) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v26.QuadPart,
            (unsigned int)v42,
            v16,
            v36,
            2,
            v34);
          if ( a6 )
            *a6 = v36[0];
          if ( !a5 )
          {
            v27 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
            if ( v43[6] )
            {
              v29 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
              v28 = *(unsigned int *)(v43[4] + 16LL);
            }
            else
            {
              v28 = *(unsigned int *)(v27 + 8);
              v29 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
            }
            FileOffset.QuadPart = v28 << v29;
            CcSetDirtyPinnedData((PVOID)v43[2], 0LL);
            NtfsCleanupAttributeContext(v30, v43);
            v35 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 280LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 360),
              0LL);
          }
          v12 = 1LL;
          if ( (*(_DWORD *)(a2 + 6984) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v38 = v18;
            v31 = (v36[0] & 1) != 0 ? v18 | 0x10 : v18 & 0xFFFFFFEF;
            v38 = v31;
            v32 = (v36[0] & 0x100) != 0 ? v31 | 1 : v31 & 0xFFFFFFFE;
            v38 = v32;
            v33 = (v36[0] & 0x200) != 0 ? v32 | 4 : v32 & 0xFFFFFFFB;
            v38 = v33;
            if ( v33 != v18 )
            {
              *(_DWORD *)(a2 + 6988) = v33;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v39;
        }
        v10 = v35;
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
        v36[0] = v19;
        goto LABEL_11;
      }
    }
    v19 |= 1u;
    goto LABEL_18;
  }
LABEL_59:
  if ( v37 )
    ExReleaseResourceLite(v11);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v43);
  *(_DWORD *)(a1 + 16) &= ~0x4000u;
}
