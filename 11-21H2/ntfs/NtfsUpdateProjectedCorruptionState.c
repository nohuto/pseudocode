/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C01599B4
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01598D0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C0203D88 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0204704 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01AA2BC (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01ADCC0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C020A21C (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  int v11; // r10d
  int v12; // esi
  int v13; // edx
  int v14; // r8d
  int v15; // ebx
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r8d
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx

  v3 = 0;
  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6864);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6864)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
  }
  v6 = *(_DWORD *)(a2 + 6976);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v7 = 0;
    goto LABEL_5;
  }
  v7 = *(_DWORD *)(a2 + 6972);
  v19 = *(_DWORD *)(a2 + 6968);
  if ( (v7 & 0xE) != 0 && (v19 & 0x1000) != 0 )
  {
    v20 = v7 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v19 & 0x8000) != 0 && (v7 & 8) != 0 )
  {
    v21 = v7 & 0xFFFFFFF7;
    if ( (v21 & 7) == 0 )
      v21 &= ~0x10u;
    v7 = v21 | 4;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
  if ( (v19 & 0x4000) != 0 && (v7 & 4) != 0 )
  {
    v22 = v7 & 0xFFFFFFFB;
    if ( (v22 & 7) == 0 )
      v22 &= ~0x10u;
    v7 = v22 | 1;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
  if ( (v19 & 0x2000) != 0 && (v7 & 2) != 0 )
  {
    v20 = v7 & 0xFFFFFFFD;
LABEL_36:
    if ( (v20 & 7) == 0 )
      v20 &= ~0x10u;
    v7 = v20 | 1;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
LABEL_5:
  if ( v7 != v6 )
  {
    *(_DWORD *)(a2 + 6976) = v7;
    v8 = NtfsComputeCorruptionActionState(v7);
    if ( v8 != v11 )
    {
      *(_DWORD *)(a2 + 6980) = v8;
      if ( v10 == 1 && (v9 & 0x12000004) == 0x10000000 )
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v6 &= 0xFFFFFFFC;
      if ( (v6 & 7) == 0 )
        v6 &= ~0x10u;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v7 &= 0xFFFFFFFC;
      if ( (v7 & 7) == 0 )
        v7 &= ~0x10u;
    }
    if ( v7 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C00A3EE0, 1u);
      v4 = 1;
      v12 = dword_1C00A3F60;
      dword_1C00A3F48 = dword_1C00A3F48 - (v6 & 1) + (v7 & 1);
      dword_1C00A3F4C = dword_1C00A3F4C - ((v6 >> 1) & 1) + ((v7 >> 1) & 1);
      v13 = dword_1C00A3F50 - ((v6 >> 2) & 1) + ((v7 >> 2) & 1);
      dword_1C00A3F50 = v13;
      v14 = dword_1C00A3F54 - ((v6 >> 3) & 1) + ((v7 >> 3) & 1);
      dword_1C00A3F54 = v14;
      v15 = dword_1C00A3F58 - ((v6 >> 4) & 1) + ((v7 >> 4) & 1);
      dword_1C00A3F58 = v15;
      v16 = dword_1C00A3F48 != 0;
      if ( dword_1C00A3F4C )
        v16 |= 2u;
      if ( v13 )
        v16 |= 4u;
      if ( v14 )
        v16 |= 8u;
      if ( v15 )
        v16 |= 0x10u;
      if ( v16 != dword_1C00A3F5C )
      {
        dword_1C00A3F5C = v16;
        v17 = NtfsComputeCorruptionActionState(v16);
        if ( v17 != v12 )
        {
          dword_1C00A3F60 = v17;
          if ( !dword_1C00A3F70 )
            NtfsSendGlobalCorruptionActionEvent(v18);
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1C00A3EE0);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
