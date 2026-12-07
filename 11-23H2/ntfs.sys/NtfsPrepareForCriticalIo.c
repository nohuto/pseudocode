/*
 * XREFs of NtfsPrepareForCriticalIo
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOffloadWrite
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetSfioReservation
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsCallStorageDriver
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsPrepareForCriticalIo(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int Status; // ebx
  _IRP *PoolWithTag; // r12
  _KEVENT *v11; // r13
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r10
  __int64 v15; // r15
  unsigned int v16; // r14d
  char v17; // al
  __int64 v18; // r8
  __int64 v19; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v21; // rax
  _IRP *MasterIrp; // r14
  char v24; // [rsp+50h] [rbp-88h]
  NTSTATUS v25; // [rsp+54h] [rbp-84h] BYREF
  NTSTATUS v26; // [rsp+58h] [rbp-80h]
  int v27; // [rsp+5Ch] [rbp-7Ch]
  int v28[2]; // [rsp+60h] [rbp-78h] BYREF
  _IRP *v29; // [rsp+68h] [rbp-70h]
  int v30[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v31; // [rsp+78h] [rbp-60h]
  _IRP *v32; // [rsp+80h] [rbp-58h]
  _KEVENT *v33; // [rsp+88h] [rbp-50h]
  __int64 v34; // [rsp+90h] [rbp-48h]
  __int64 v35; // [rsp+98h] [rbp-40h]

  v25 = 0;
  *(_QWORD *)v30 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v29 = 0LL;
  Status = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
  PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x108uLL, 'aFtN');
  v32 = PoolWithTag;
  *(_DWORD *)&PoolWithTag->Type = a6;
  v11 = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'aFtN');
  v33 = v11;
  KeInitializeEvent(v11, SynchronizationEvent, 0);
  v12 = *(_QWORD *)(a3 + 184);
  v13 = *(_BYTE *)(v12 + 488);
  v14 = a4 >> v13;
  v31 = a4 >> v13;
  v34 = a4 >> v13;
  v15 = (a5 + a4 + *(unsigned int *)(v12 + 480) - (a4 >> v13 << v13)) >> v13;
  v35 = v15;
  v16 = 0;
  v27 = 0;
  while ( 1 )
  {
    v17 = 0;
    v24 = 0;
    if ( v15 > 0 )
    {
      v17 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v14, (LONGLONG *)v30, (LONGLONG *)v28, 0LL, 0LL, 0LL, 0LL);
      v24 = v17;
    }
    if ( v16 == 16 )
    {
      goto LABEL_12;
    }
    if ( v17 )
    {
      goto LABEL_6;
    }
    if ( v16 )
    {
LABEL_12:
      *(_DWORD *)(&PoolWithTag->Size + 1) = v16;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 14;
      CurrentStackLocation[-1].FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
      v21 = a2->Tail.Overlay.CurrentStackLocation;
      v21[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
      v21[-1].Context = v11;
      v21[-1].Control = 0;
      v21[-1].Control = 64;
      v21[-1].Control = -64;
      v21[-1].Control = -32;
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      v29 = MasterIrp;
      a2->AssociatedIrp.MasterIrp = PoolWithTag;
      CurrentStackLocation[-1].Parameters.Read.Length = 0;
      CurrentStackLocation[-1].Parameters.Create.Options = 264;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685324;
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      Status = NtfsCallStorageDriver(
                 a1,
                 *(_DEVICE_OBJECT **)(*(_QWORD *)(a3 + 184) + 224LL),
                 a2,
                 *(_QWORD *)(a3 + 184),
                 a3,
                 0LL,
                 &v25);
      v26 = Status;
      if ( Status < 0 )
      {
        goto LABEL_20;
      }
      Status = v25;
      v26 = v25;
      if ( v25 == STATUS_PENDING )
      {
        KeWaitForSingleObject(v11, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
        v26 = Status;
      }
      else
      {
        KeClearEvent(v11);
      }
      a2->AssociatedIrp.MasterIrp = MasterIrp;
      if ( Status < 0 )
      {
        goto LABEL_20;
      }
      v16 = 0;
      v27 = 0;
      v17 = v24;
    }
    if ( !v17 )
    {
      break;
    }
LABEL_6:
    v18 = v15;
    if ( *(__int64 *)v28 < v15 )
    {
      v18 = *(_QWORD *)v28;
    }
    if ( *(_QWORD *)v30 != -1LL )
    {
      v19 = 2LL * v16;
      *((_QWORD *)&PoolWithTag->MdlAddress + v19) = *(_QWORD *)v30 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      *((_QWORD *)&PoolWithTag->Flags + v19) = v18 << *(_BYTE *)(*(_QWORD *)(a3 + 184) + 488LL);
      v27 = ++v16;
    }
    v14 = v18 + v31;
    v31 = v14;
    v34 = v14;
    v15 -= v18;
    v35 = v15;
  }
  MasterIrp = v29;
LABEL_20:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
  if ( PoolWithTag == a2->AssociatedIrp.MasterIrp )
  {
    a2->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)Status;
}
