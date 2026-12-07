/*
 * XREFs of NtfsFsdDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonDeviceControl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG LowPart; // ecx
  PFILE_OBJECT FileObject; // rcx
  unsigned __int64 FsContext; // rbx
  __int64 v8; // rsi
  unsigned __int8 *FsContext2; // rdx
  int v10; // ecx
  unsigned int v11; // ebx
  _IO_STACK_LOCATION *v13; // rax
  __int64 VcbFromIrp; // rax
  __int64 v15; // rsi
  int v16; // [rsp+40h] [rbp-58h]
  ULONG_PTR v17; // [rsp+48h] [rbp-50h]
  _OWORD v18[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+70h] [rbp-28h]
  _IRP *v20; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN IsOperationSynchronous; // [rsp+B0h] [rbp+18h]
  __int64 v22; // [rsp+B8h] [rbp+20h] BYREF

  v20 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 508004 || LowPart == 5488640 )
  {
    memset(v18, 0, sizeof(v18));
    v19 = 0LL;
    v22 = 0LL;
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v17 = NtfsInitializeTopLevelIrp((__int64)v18, 0, VcbFromIrp);
    NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v22);
    v15 = v22;
    NtfsUpdateIrpContextWithTopLevel(v22, v17);
    if ( v15 )
    {
      NtfsPreRequestProcessingExtend(v15, 0);
    }
    v11 = NtfsCommonDeviceControl(v15, a2);
    KeLeaveCriticalRegion();
  }
  else
  {
    LODWORD(v20) = 0;
    FileObject = CurrentStackLocation->FileObject;
    FsContext = (unsigned __int64)FileObject->FsContext;
    if ( FsContext )
    {
      v8 = *(_QWORD *)(FsContext + 184);
      FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
      if ( FsContext2 )
      {
        v10 = FsContext2[88];
      }
      else
      {
        v10 = 5;
      }
    }
    else
    {
      v8 = 0LL;
      v10 = 1;
    }
    if ( v10 == 4 )
    {
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v13 = a2->Tail.Overlay.CurrentStackLocation;
      v13[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DeviceControlCompletionRoutine;
      v13[-1].Context = 0LL;
      v13[-1].Control = -32;
      KeEnterCriticalRegion();
      v16 = NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v8 + 224), a2, v8, FsContext, 0LL, (NTSTATUS *)&v20);
      KeLeaveCriticalRegion();
      if ( v16 < 0 )
      {
        v11 = v16;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v16 < 0xFFFFFFED
          && v16 != -1073741802
          && v16 != -1073741807
          && (unsigned int)(v16 + 2147483643) > 1
          && v16 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v16, 0xB0114u);
        }
        NtfsExtendedCompleteRequestInternal(0LL, a2, v16, a2 != 0LL, 0);
      }
      else
      {
        return (unsigned int)v20;
      }
    }
    else
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DDu);
      }
      NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DEu);
      }
    }
  }
  return v11;
}
