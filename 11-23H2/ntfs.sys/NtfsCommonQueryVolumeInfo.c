/*
 * XREFs of NtfsCommonQueryVolumeInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGatherAllocationInformation
 *     NtfsQueryFsAttributeInfo
 *     NtfsQueryFsControlInfo
 *     NtfsQueryFsFullSizeInfo
 *     NtfsQueryFsFullSizeInfoEx
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2)
{
  unsigned int Length; // esi
  int Options; // edi
  __int64 MasterIrp; // r15
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r12
  __int64 v9; // r14
  _BYTE *FsContext2; // rax
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v15; // rdx
  char v16; // cl
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  unsigned int v21; // eax
  unsigned int v22; // esi
  signed int v23; // edi
  unsigned int v24; // ecx
  unsigned int v25; // r12d
  unsigned int v26; // esi
  int v27; // edi
  int v28; // edi
  int v29; // edi
  __int64 v30; // rsi
  signed int v31; // edx
  signed int v32; // edx
  unsigned int v33; // [rsp+30h] [rbp-58h]
  __int64 v34; // [rsp+38h] [rbp-50h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+40h] [rbp-48h]
  __int64 v36; // [rsp+48h] [rbp-40h]
  char v37; // [rsp+98h] [rbp+10h]
  unsigned int v38; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+20h]

  v37 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v38 = Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v34 = FsContext;
  v36 = FsContext;
  if ( FsContext )
  {
    v9 = *(_QWORD *)(FsContext + 184);
    v39 = v9;
    FsContext2 = FileObject->FsContext2;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v12 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v39 = 0LL;
    v12 = 1;
  }
  if ( v12 == 1 )
  {
    v13 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x240108u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x240109u);
    }
    return v13;
  }
  if ( ((Options - 3) & 0xFFFFFFFB) != 0 || (v15 = *(_QWORD *)(FsContext + 176), (*(_DWORD *)(v15 + 4) & 0x100) != 0) )
  {
    NtfsAcquireSharedVcbEx(a1, v9, 4 * (*(_BYTE *)(a1 + 12) & 1));
    v16 = 1;
    v37 = 1;
  }
  else
  {
    NtfsAcquireSharedFcb(a1, v15, FsContext, 0);
    v16 = 0;
  }
  if ( !v16 )
  {
    if ( (*(_DWORD *)(FsContext + 496) & 0x10000) == 0 )
    {
      goto LABEL_27;
    }
LABEL_24:
    a2->IoStatus.Information = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24012Au);
    }
    v33 = -1073741202;
    goto LABEL_72;
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    goto LABEL_24;
  }
LABEL_27:
  if ( Options > 7 )
  {
    v27 = Options - 8;
    if ( !v27 )
    {
      v21 = NtfsQueryFsVolumeObjectIdInfo((_LIST_ENTRY *)a1, v9, (_OWORD *)MasterIrp, &v38);
      goto LABEL_61;
    }
    v28 = v27 - 3;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 == 2 )
        {
          v21 = NtfsQueryFsFullSizeInfoEx((_LIST_ENTRY *)a1, v9, (_DWORD *)MasterIrp, &v38);
          goto LABEL_61;
        }
        goto LABEL_52;
      }
      *(_DWORD *)MasterIrp = *(_DWORD *)(v9 + 6876);
      v22 = Length - 4;
    }
    else
    {
      *(_OWORD *)MasterIrp = *(_OWORD *)(v9 + 364);
      *(_QWORD *)(MasterIrp + 16) = *(_QWORD *)(v9 + 380);
      *(_DWORD *)(MasterIrp + 24) = *(_DWORD *)(v9 + 388);
      if ( byte_1C00A8756 )
      {
        *(_DWORD *)(MasterIrp + 4) = *(_DWORD *)(MasterIrp + 12);
      }
      v22 = Length - 28;
    }
LABEL_38:
    v38 = v22;
    v23 = 0;
    v33 = 0;
    goto LABEL_63;
  }
  if ( Options == 7 )
  {
    v21 = NtfsQueryFsFullSizeInfo((_LIST_ENTRY *)a1, v9, MasterIrp, &v38);
    goto LABEL_61;
  }
  v17 = Options - 1;
  if ( !v17 )
  {
    *(_QWORD *)MasterIrp = *(_QWORD *)(v9 + 448);
    *(_DWORD *)(MasterIrp + 8) = *(_DWORD *)(*(_QWORD *)(v9 + 248) + 24LL);
    *(_BYTE *)(MasterIrp + 16) = 1;
    v24 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 248) + 6LL);
    if ( v24 > 0x40 || (v24 & 1) != 0 )
    {
      v25 = 0;
    }
    else
    {
      v25 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 248) + 6LL);
    }
    *(_DWORD *)(MasterIrp + 12) = v25;
    v26 = Length - 18;
    v38 = v26;
    if ( v26 < v25 )
    {
      v23 = -2147483643;
      v25 = v38;
      v26 = v38;
    }
    else
    {
      v23 = 0;
    }
    memmove((void *)(MasterIrp + 18), (const void *)(*(_QWORD *)(v9 + 248) + 32LL), v25);
    v22 = v26 - v25;
    v38 = v22;
    v33 = v23;
    FsContext = v34;
    goto LABEL_63;
  }
  v18 = v17 - 2;
  if ( !v18 )
  {
    v34 = 0LL;
    *(_OWORD *)MasterIrp = 0LL;
    *(_QWORD *)(MasterIrp + 16) = 0LL;
    NtfsGatherAllocationInformation(
      (_LIST_ENTRY *)a1,
      v9,
      (unsigned __int64 *)MasterIrp,
      (__int64 *)(MasterIrp + 8),
      &v34);
    *(_DWORD *)(MasterIrp + 16) = *(_DWORD *)(v9 + 356) / *(_DWORD *)(v9 + 364);
    *(_DWORD *)(MasterIrp + 20) = *(_DWORD *)(v9 + 364);
    v22 = Length - 24;
    goto LABEL_38;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    *(_QWORD *)MasterIrp = 0LL;
    *(_DWORD *)MasterIrp = 7;
    *(_DWORD *)(MasterIrp + 4) = *(_DWORD *)(*(_QWORD *)(v9 + 224) + 52LL);
    v22 = Length - 8;
    goto LABEL_38;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v21 = NtfsQueryFsAttributeInfo(v9, (int *)MasterIrp, &v38);
    goto LABEL_61;
  }
  if ( v20 != 1 )
  {
LABEL_52:
    v23 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x24016Bu);
    }
    v33 = -1073741811;
    goto LABEL_62;
  }
  v21 = NtfsQueryFsControlInfo((_LIST_ENTRY *)a1, v9, MasterIrp, &v38);
LABEL_61:
  v23 = v21;
  v33 = v21;
LABEL_62:
  v22 = v38;
LABEL_63:
  a2->IoStatus.Information = CurrentStackLocation->Parameters.Read.Length - v22;
  v30 = *(_QWORD *)(a1 + 136);
  if ( a1 != v30 && *(_BYTE *)(a1 + 28) == 3 )
  {
    v30 = a1;
  }
  v31 = *(_DWORD *)(v30 + 20);
  if ( v31 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v31, 0LL, 0LL, 0LL);
  }
  if ( v23 < 0 && *(_DWORD *)(v30 + 24) )
  {
    NtfsRaiseStatusInternal(a1, v23, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v32 = *(_DWORD *)(v30 + 20);
    if ( v32 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v32, 0LL, 0LL, 0LL);
    }
  }
LABEL_72:
  if ( v37 )
  {
    NtfsReleaseVcb(a1, v9);
  }
  else
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 176), 0);
  }
  v13 = v33;
  if ( NtfsStatusDebugFlags
    && v33
    && v33 != 294
    && v33 - 298 > 1
    && v33 < 0xFFFFFFED
    && v33 != -1073741802
    && v33 + 2147483643 > 1
    && v33 != -1073741807
    && v33 != 259
    && v33 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v33, 0x24018Bu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v33, a2 != 0LL, (v33 & 0x80000000) == 0);
  return v13;
}
