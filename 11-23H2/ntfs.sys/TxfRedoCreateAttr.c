/*
 * XREFs of TxfRedoCreateAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsDecodeFileObject
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, PRTL_AVL_TABLE *a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  __int64 v9; // rcx
  char v10; // r13
  WCHAR *v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  BOOLEAN v14; // bl
  _DWORD *Pointer; // r14
  int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // edx
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  signed int v26; // edx
  NTSTATUS v27; // eax
  NTSTATUS v28; // ebx
  PERESOURCE *v29; // r15
  int v30; // esi
  unsigned int i; // eax
  _DWORD *v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  int AllocationSize; // [rsp+20h] [rbp-178h]
  int AllocationSizea; // [rsp+20h] [rbp-178h]
  UNICODE_STRING Destination; // [rsp+88h] [rbp-110h] BYREF
  __int64 v38; // [rsp+98h] [rbp-100h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-F0h] BYREF
  void *v41; // [rsp+B0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-C0h] BYREF
  unsigned int *v45[12]; // [rsp+110h] [rbp-88h] BYREF
  __int64 Status; // [rsp+1B0h] [rbp+18h] BYREF

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  memset(v45, 0, 0x58uLL);
  v10 = 0;
  Status = 0LL;
  IoStatusBlock.Pointer = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
  {
    TxfRaiseBoundsCheckFailure(v9);
  }
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
  {
    v11 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  }
  else
  {
    v11 = 0LL;
  }
  Source.Buffer = v11;
  v12 = TxfOpenFileCheckId(
          (_LIST_ENTRY *)a1,
          a2,
          a3,
          (__int64 *)(a3 + 80),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          &v41,
          &v39);
  v14 = 0;
  if ( v12 < 0 )
  {
    goto LABEL_83;
  }
  NtfsDecodeFileObject(a1, v39, (__int64)&Status, &IoStatusBlock, (__int64)&v38, (__int64)&v40, 0);
  Pointer = IoStatusBlock.Pointer;
  if ( !ClfsLsnGreater(a4, (const CLFS_LSN *)IoStatusBlock.Pointer + 30) )
  {
    goto LABEL_83;
  }
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
    {
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "txftrans.c",
        18916,
        "Status",
        *(_DWORD *)(a3 + 100));
      v16 = *(_DWORD *)(a3 + 100);
      if ( v16 == -1073741801
        || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
        && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v16 == -1072037845
             || v16 == -1073741202
             || v16 == -1073741435
             || v16 == -1073741496
             || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
             && (v20 = 0x800000041LL, _bittest64(&v20, v19))
             || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
             || v16 == -2147483626
             || v16 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x3149E5u);
      }
      ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
    if ( (*(_DWORD *)(v38 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x3149ADu);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230125LL);
    }
    v22 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
    v10 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(Status + 152), 0);
    NtfsCreateReparsePointInternal(
      a1,
      (__int64)Pointer,
      (char *)(a3 + *(unsigned __int16 *)(a3 + 106)),
      *(unsigned __int16 *)(a3 + 104),
      v22,
      1,
      v45);
    if ( !a4 || (v25 = 1, (Pointer[1] & 0x100000) != 0) )
    {
      v25 = 0;
    }
    TxfUpdateTxfDataAttributeMembers(
      (_LIST_ENTRY *)a1,
      (__int64)Pointer,
      v23,
      v24,
      AllocationSize,
      0,
      v25,
      a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
    if ( v26 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v26 < 0xFFFFFFED
        && v26 != -1073741802
        && v26 != -1073741807
        && (unsigned int)(v26 + 2147483643) > 1
        && v26 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v26, 0x3149D1u);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 3230161LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsUpdateFileTimestampsForChange((__int64)Pointer, v40, ~(Pointer[44] >> 6) & 0x400000);
    goto LABEL_83;
  }
  Destination.MaximumLength = Source.MaximumLength + 2;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                               (POOL_TYPE)(PoolType | 0x10),
                               (unsigned __int16)(Source.MaximumLength + 2),
                               '1fxT');
  RtlAppendUnicodeToString(&Destination, L":");
  RtlAppendUnicodeStringToString(&Destination, &Source);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v41;
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v27 = IoCreateFileSpecifyDeviceObjectHint(
          FileHandle,
          0xE0100u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          0,
          FILE_OPEN_IF,
          FILE_NON_DIRECTORY_FILE|FILE_OPEN_REPARSE_POINT,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(Status + 248) + 8LL));
  LODWORD(Status) = v27;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v27 < 0 )
  {
    v28 = Status;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Status < 0xFFFFFFED
      && (_DWORD)Status != -1073741802
      && (_DWORD)Status != -1073741807
      && (unsigned int)(Status + 2147483643) > 1
      && (_DWORD)Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x31498Au);
    }
    ExRaiseStatus(v28);
  }
  v29 = 0LL;
  if ( *(_WORD *)Pointer == 1794 )
  {
    v29 = (PERESOURCE *)Pointer;
  }
  else if ( *((_QWORD *)Pointer + 2) )
  {
    v29 = (PERESOURCE *)*((_QWORD *)Pointer + 22);
  }
  v30 = 1;
  while ( 1 )
  {
    if ( ((_DWORD)v29[2] & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)((char *)v29[12] + 2160)) )
    {
      if ( v14 )
      {
        ExReleaseResourceLite(v29[14]);
      }
      KeWaitForSingleObject(v29[12][103].ExclusiveWaiters, Executive, 0, 0, 0LL);
      goto LABEL_67;
    }
    if ( v14 )
    {
      break;
    }
LABEL_67:
    v14 = ExAcquireResourceExclusiveLite(v29[14], 1u);
    if ( !v14 )
    {
      goto LABEL_75;
    }
  }
  for ( i = 0; i < 2; ++i )
  {
    v32 = *(_DWORD **)(a1 + 8LL * i + 40);
    if ( !v32 || v32 == Pointer )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = Pointer;
      break;
    }
  }
LABEL_75:
  NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
  if ( (*(_DWORD *)(v38 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314996u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230102LL);
  }
  if ( !a4 || (Pointer[1] & 0x100000) != 0 )
  {
    v30 = 0;
  }
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    (__int64)Pointer,
    v33,
    v34,
    AllocationSizea,
    0,
    v30,
    a4,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
LABEL_83:
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v13, v45);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
}
