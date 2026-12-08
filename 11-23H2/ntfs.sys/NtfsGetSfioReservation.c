/*
 * XREFs of NtfsGetSfioReservation
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetSfioReservation(__int64 a1, _IRP *a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  _IRP *MasterIrp; // r13
  _OWORD *PoolWithTag; // rbx
  int v12; // edx
  ULONG v13; // r9d
  _KEVENT *v14; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v16; // rcx
  int Status; // esi
  int v18; // eax
  NTSTATUS v19; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS v20; // [rsp+44h] [rbp-44h]
  _OWORD *v21; // [rsp+48h] [rbp-40h]
  _KEVENT *v22; // [rsp+50h] [rbp-38h]

  v19 = 0;
  if ( *a6 >= 0x14u )
  {
    *(_OWORD *)a5 = 0LL;
    *(_DWORD *)(a5 + 16) = 0;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v22 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 'BftN');
    v21 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    *(_DWORD *)PoolWithTag = 1;
    *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
    v12 = *((_DWORD *)PoolWithTag + 6) | (a3->ReadAccess != 0);
    *((_DWORD *)PoolWithTag + 6) = v12;
    *((_DWORD *)PoolWithTag + 6) = v12 | (a3->WriteAccess != 0 ? 2 : 0);
    v13 = *((_DWORD *)PoolWithTag + 7) | a3->Flags & 0x20;
    *((_DWORD *)PoolWithTag + 7) = v13;
    *((_DWORD *)PoolWithTag + 7) = v13 | a3->Flags & 0x100000;
    v14 = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'BftN');
    v22 = v14;
    KeInitializeEvent(v14, SynchronizationEvent, 0);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].FileObject = a3;
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
    v16[-1].Context = v14;
    v16[-1].Control = 0;
    v16[-1].Control = 64;
    v16[-1].Control = -64;
    v16[-1].Control = -32;
    a2->AssociatedIrp.MasterIrp = (_IRP *)PoolWithTag;
    CurrentStackLocation[-1].Parameters.Read.Length = 32;
    CurrentStackLocation[-1].Parameters.Create.Options = 32;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5652540;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    Status = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), a2, a4, 0LL, 0LL, &v19);
    v20 = Status;
    if ( Status >= 0 )
    {
      Status = v19;
      v20 = v19;
      if ( v19 == STATUS_PENDING )
      {
        KeWaitForSingleObject(v14, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
        v20 = Status;
      }
      a2->AssociatedIrp.MasterIrp = MasterIrp;
      if ( Status >= 0 )
      {
        *(_DWORD *)a5 = *(_DWORD *)PoolWithTag;
        *(_DWORD *)(a5 + 4) = *((_DWORD *)PoolWithTag + 1);
        if ( *((_DWORD *)PoolWithTag + 5) )
        {
          v18 = *((_DWORD *)PoolWithTag + 6);
        }
        else
        {
          v18 = *((_DWORD *)PoolWithTag + 2);
        }
        *(_DWORD *)(a5 + 12) = v18;
        *(_DWORD *)(a5 + 16) = *((_DWORD *)PoolWithTag + 5);
        *a6 -= 20;
      }
    }
    else
    {
      a2->AssociatedIrp.MasterIrp = MasterIrp;
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    return (unsigned int)Status;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF5178u);
    }
    return 3221225507LL;
  }
}
