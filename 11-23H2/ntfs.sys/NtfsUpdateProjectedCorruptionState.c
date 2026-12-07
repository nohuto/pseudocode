/*
 * XREFs of NtfsUpdateProjectedCorruptionState
 * Callers:
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsMountVolume
 *     NtfsSetVolumeInformationFlags
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 * Callees:
 *     NtfsComputeCorruptionActionState
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSendVolumeCorruptionActionEvent
 */

void __fastcall NtfsUpdateProjectedCorruptionState(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // r10d
  int v13; // r9d
  int v14; // ebx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  int v22; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = 0;
  v5 = (_ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
  }
  v6 = *(_DWORD *)(a2 + 6992);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v7 = 0;
    goto LABEL_5;
  }
  v7 = *(_DWORD *)(a2 + 6988);
  v17 = *(_DWORD *)(a2 + 6984);
  if ( (v17 & 0x1000) != 0 && (v7 & 0xE) != 0 )
  {
    v18 = v7 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v17 & 0x8000) != 0 && (v7 & 8) != 0 )
  {
    v19 = v7 & 0xFFFFFFF7;
    if ( (v19 & 7) == 0 )
    {
      v19 &= ~0x10u;
    }
    v7 = v19 | 4;
    if ( (v7 & 7) != 0 )
    {
      v7 |= 0x10u;
    }
  }
  if ( (v17 & 0x4000) != 0 && (v7 & 4) != 0 )
  {
    v20 = v7 & 0xFFFFFFFB;
    if ( (v20 & 7) == 0 )
    {
      v20 &= ~0x10u;
    }
    v7 = v20 | 1;
    if ( (v7 & 7) != 0 )
    {
      v7 |= 0x10u;
    }
  }
  if ( (v17 & 0x2000) != 0 && (v7 & 2) != 0 )
  {
    v18 = v7 & 0xFFFFFFFD;
LABEL_36:
    if ( (v18 & 7) == 0 )
    {
      v18 &= ~0x10u;
    }
    v7 = v18 | 1;
    if ( (v7 & 7) != 0 )
    {
      v7 |= 0x10u;
    }
  }
LABEL_5:
  if ( v7 != v6 )
  {
    *(_DWORD *)(a2 + 6992) = v7;
    v8 = NtfsComputeCorruptionActionState(v7);
    if ( v8 != v11 )
    {
      *(_DWORD *)(a2 + 6996) = v8;
      if ( v10 == 1 && v9 == 0x10000000 )
      {
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
      }
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v6 &= 0xFFFFFFFC;
      if ( (v6 & 7) == 0 )
      {
        v6 &= ~0x10u;
      }
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v7 &= 0xFFFFFFFC;
      if ( (v7 & 7) == 0 )
      {
        v7 &= ~0x10u;
      }
    }
    if ( v7 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
      v4 = 1;
      v22 = dword_1C00A7F40;
      dword_1C00A7F28 = dword_1C00A7F28 - (v6 & 1) + (v7 & 1);
      dword_1C00A7F2C = dword_1C00A7F2C - ((v6 >> 1) & 1) + ((v7 >> 1) & 1);
      v12 = dword_1C00A7F30 - ((v6 >> 2) & 1) + ((v7 >> 2) & 1);
      dword_1C00A7F30 = v12;
      v13 = dword_1C00A7F34 - ((v6 >> 3) & 1) + ((v7 >> 3) & 1);
      dword_1C00A7F34 = v13;
      v14 = dword_1C00A7F38 - ((v6 >> 4) & 1) + ((v7 >> 4) & 1);
      dword_1C00A7F38 = v14;
      v15 = dword_1C00A7F28 != 0;
      if ( dword_1C00A7F2C )
      {
        v15 |= 2u;
      }
      if ( v12 )
      {
        v15 |= 4u;
      }
      if ( v13 )
      {
        v15 |= 8u;
      }
      if ( v14 )
      {
        v15 |= 0x10u;
      }
      if ( v15 != dword_1C00A7F3C )
      {
        dword_1C00A7F3C = v15;
        v16 = NtfsComputeCorruptionActionState(v15);
        if ( v16 != v22 )
        {
          dword_1C00A7F40 = v16;
          if ( !dword_1C00A7F50 )
          {
            NtfsSendGlobalCorruptionActionEvent();
          }
        }
      }
    }
  }
  if ( v4 )
  {
    ExReleaseResourceLite(&stru_1C00A7EC0);
  }
  if ( v3 )
  {
    ExReleaseResourceLite(v5);
  }
}
