/*
 * XREFs of TxfRedoCreateAttr @ 0x1C0281AC8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  char v9; // r13
  WCHAR *v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  BOOLEAN v13; // bl
  _DWORD *Pointer; // r14
  int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // edx
  int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  signed int v25; // edx
  NTSTATUS v26; // eax
  NTSTATUS v27; // ebx
  PERESOURCE *v28; // r15
  int v29; // esi
  unsigned int i; // eax
  _DWORD *v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-178h]
  PLARGE_INTEGER AllocationSizea; // [rsp+20h] [rbp-178h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-110h] BYREF
  __int64 v37; // [rsp+98h] [rbp-100h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-F0h] BYREF
  void *v40; // [rsp+B0h] [rbp-E8h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-C0h] BYREF
  PVOID v44[12]; // [rsp+110h] [rbp-88h] BYREF
  __int64 Status; // [rsp+1B0h] [rbp+18h] BYREF

  Source = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  memset(v44, 0, 0x58uLL);
  v9 = 0;
  Status = 0LL;
  IoStatusBlock.Pointer = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  Source.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  Source.Length = Source.MaximumLength;
  if ( Source.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  Source.Buffer = v10;
  v11 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v40, &v38);
  v13 = 0;
  if ( v11 < 0 )
    goto LABEL_83;
  NtfsDecodeFileObject(a1, v38, (__int64)&Status, &IoStatusBlock, (__int64)&v37, (__int64)&v39, 0);
  Pointer = IoStatusBlock.Pointer;
  if ( !ClfsLsnGreater(a4, (const CLFS_LSN *)IoStatusBlock.Pointer + 29) )
    goto LABEL_83;
  if ( *(_DWORD *)(a3 + 100) != 128 )
  {
    if ( *(_DWORD *)(a3 + 100) != 192 )
    {
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "txftrans.c",
        18919,
        "Status",
        *(_DWORD *)(a3 + 100));
      v15 = *(_DWORD *)(a3 + 100);
      if ( v15 == -1073741801
        || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v15 == -1072037845
             || v15 == -1073741202
             || v15 == -1073741435
             || v15 == -1073741496
             || (v18 = (unsigned int)(v15 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v15 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v15 + 1073741811))
             || v15 == -2147483626
             || v15 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x3149E8u);
      ExRaiseStatus(-1072103376);
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
    if ( (*(_DWORD *)(v37 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3149B0u);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230128LL);
    }
    v21 = *(_DWORD *)(*(unsigned __int16 *)(a3 + 106) + a3);
    v9 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(Status + 152), 0);
    NtfsCreateReparsePointInternal(
      a1,
      (__int64)Pointer,
      (void *)(a3 + *(unsigned __int16 *)(a3 + 106)),
      *(unsigned __int16 *)(a3 + 104),
      v21,
      1,
      v44);
    if ( !a4 || (v24 = 1, (Pointer[1] & 0x100000) != 0) )
      v24 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      (__int64)Pointer,
      v22,
      v23,
      (__int64)AllocationSize,
      0,
      v24,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v25 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
    if ( v25 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v25 < 0xFFFFFFED
        && v25 != -1073741802
        && v25 != -1073741807
        && (unsigned int)(v25 + 2147483643) > 1
        && v25 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v25, 0x3149D4u);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 3230164LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsUpdateFileTimestampsForChange((__int64)Pointer, v39, ~(Pointer[44] >> 6) & 0x400000);
    goto LABEL_83;
  }
  Destination.MaximumLength = Source.MaximumLength + 2;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                               (POOL_TYPE)(PoolType | 0x10),
                               (unsigned __int16)(Source.MaximumLength + 2),
                               0x31667854u);
  RtlAppendUnicodeToString(&Destination, L":");
  RtlAppendUnicodeStringToString(&Destination, &Source);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v40;
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.Attributes = 512;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v26 = IoCreateFileSpecifyDeviceObjectHint(
          FileHandle,
          0xE0100u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          0,
          3u,
          0x200040u,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(Status + 248) + 8LL));
  LODWORD(Status) = v26;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v26 < 0 )
  {
    v27 = Status;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Status < 0xFFFFFFED
      && (_DWORD)Status != -1073741802
      && (_DWORD)Status != -1073741807
      && (unsigned int)(Status + 2147483643) > 1
      && (_DWORD)Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Status, 0x31498Du);
    }
    ExRaiseStatus(v27);
  }
  v28 = 0LL;
  if ( *(_WORD *)Pointer == 1794 )
  {
    v28 = (PERESOURCE *)Pointer;
  }
  else if ( *((_QWORD *)Pointer + 2) )
  {
    v28 = (PERESOURCE *)*((_QWORD *)Pointer + 22);
  }
  v29 = 1;
  while ( 1 )
  {
    if ( ((_DWORD)v28[2] & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)((char *)v28[12] + 2160)) )
    {
      if ( v13 )
        ExReleaseResourceLite(v28[14]);
      KeWaitForSingleObject((PVOID)v28[12][100].SpinLock, Executive, 0, 0, 0LL);
      goto LABEL_67;
    }
    if ( v13 )
      break;
LABEL_67:
    v13 = ExAcquireResourceExclusiveLite(v28[14], 1u);
    if ( !v13 )
      goto LABEL_75;
  }
  for ( i = 0; i < 2; ++i )
  {
    v31 = *(_DWORD **)(a1 + 8LL * i + 40);
    if ( !v31 || v31 == Pointer )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = Pointer;
      break;
    }
  }
LABEL_75:
  NtfsAcquireExclusiveFcb(a1, (__int64)Pointer, 0LL, 0);
  if ( (*(_DWORD *)(v37 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314999u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230105LL);
  }
  if ( !a4 || (Pointer[1] & 0x100000) != 0 )
    v29 = 0;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    (__int64)Pointer,
    v32,
    v33,
    (__int64)AllocationSizea,
    0,
    v29,
    (__int64 *)a4,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
LABEL_83:
  if ( v9 )
    NtfsCleanupAttributeContext(v12, v44);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
}
