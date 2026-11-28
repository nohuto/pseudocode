/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C00E41B4
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C00E4560 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C020D4C8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DE48 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01B32A8 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01BA974 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C02139EC (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // r10d
  __int64 v18; // r9
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  __int16 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+20h] [rbp-58h]
  int v29; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = 0;
  v26 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
    HIBYTE(v26) = 1;
  }
  v6 = *(_DWORD *)(a2 + 6992);
  v7 = *(unsigned int *)(a2 + 6996);
  v8 = *(_DWORD *)(a2 + 4) & 0x8000823;
  v9 = *(_DWORD *)(a2 + 4) & 0x12000004;
  if ( (_DWORD)v8 != 1 || (_DWORD)v9 != 0x10000000 )
  {
    v10 = 0;
    goto LABEL_5;
  }
  v10 = *(_DWORD *)(a2 + 6988);
  v22 = *(_DWORD *)(a2 + 6984);
  if ( (v22 & 0x1000) != 0 && (v10 & 0xE) != 0 )
  {
    v23 = v10 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v22 & 0x8000) != 0 && (v10 & 8) != 0 )
  {
    v24 = v10 & 0xFFFFFFF7;
    if ( (v24 & 7) == 0 )
      v24 &= ~0x10u;
    v10 = v24 | 4;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
  if ( (v22 & 0x4000) != 0 && (v10 & 4) != 0 )
  {
    v25 = v10 & 0xFFFFFFFB;
    if ( (v25 & 7) == 0 )
      v25 &= ~0x10u;
    v10 = v25 | 1;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
  if ( (v22 & 0x2000) != 0 && (v10 & 2) != 0 )
  {
    v23 = v10 & 0xFFFFFFFD;
LABEL_36:
    if ( (v23 & 7) == 0 )
      v23 &= ~0x10u;
    v10 = v23 | 1;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
LABEL_5:
  if ( v10 != v6 )
  {
    *(_DWORD *)(a2 + 6992) = v10;
    v11 = NtfsComputeCorruptionActionState(v10, v9, v8, v7, v26);
    if ( v11 != v14 )
    {
      *(_DWORD *)(a2 + 6996) = v11;
      if ( v13 == 1 && v12 == 0x10000000 )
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
      v10 &= 0xFFFFFFFC;
      if ( (v10 & 7) == 0 )
        v10 &= ~0x10u;
    }
    if ( v10 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
      v4 = 1;
      LOBYTE(v27) = 1;
      v29 = dword_1C00A7F40;
      v15 = dword_1C00A7F34 - ((v6 >> 3) & 1);
      v16 = dword_1C00A7F28 - (v6 & 1) + (v10 & 1);
      dword_1C00A7F28 = v16;
      dword_1C00A7F2C = dword_1C00A7F2C - ((v6 >> 1) & 1) + ((v10 >> 1) & 1);
      v17 = dword_1C00A7F30 - ((v6 >> 2) & 1) + ((v10 >> 2) & 1);
      dword_1C00A7F30 = v17;
      v18 = (unsigned int)v15 + ((v10 >> 3) & 1);
      dword_1C00A7F34 = v15 + ((v10 >> 3) & 1);
      v19 = dword_1C00A7F38 - ((v6 >> 4) & 1) + ((v10 >> 4) & 1);
      dword_1C00A7F38 = v19;
      v20 = (_DWORD)v16 != 0;
      if ( dword_1C00A7F2C )
        v20 = (unsigned int)v20 | 2;
      if ( v17 )
        v20 = (unsigned int)v20 | 4;
      if ( (_DWORD)v18 )
        v20 = (unsigned int)v20 | 8;
      if ( v19 )
        v20 = (unsigned int)v20 | 0x10;
      if ( (_DWORD)v20 != dword_1C00A7F3C )
      {
        dword_1C00A7F3C = v20;
        v21 = NtfsComputeCorruptionActionState(v20, v16, v15, v18, v27);
        if ( v21 != v29 )
        {
          dword_1C00A7F40 = v21;
          if ( !dword_1C00A7F50 )
            NtfsSendGlobalCorruptionActionEvent();
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1C00A7EC0);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
