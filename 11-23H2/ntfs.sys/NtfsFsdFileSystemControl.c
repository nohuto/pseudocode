/*
 * XREFs of NtfsFsdFileSystemControl
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonFileSystemControl
 *     NtfsExceptionFilter
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPostRequest
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsVerifyVolumeRequest
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  char *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  UCHAR MinorFunction; // al
  ULONG LowPart; // eax
  unsigned int v8; // eax
  _IO_STACK_LOCATION *v9; // rcx
  unsigned int v10; // ebx
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // [rsp+28h] [rbp-50h]
  ULONG_PTR v13; // [rsp+30h] [rbp-48h]
  _OWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h]
  BOOLEAN IsOperationSynchronous; // [rsp+90h] [rbp+18h]
  char *v17; // [rsp+98h] [rbp+20h] BYREF

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v17 = 0LL;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  if ( a2->Tail.Overlay.CurrentStackLocation->FileObject )
  {
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  }
  else
  {
    IsOperationSynchronous = 1;
  }
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v13 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&v17);
  v4 = v17;
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v13);
  if ( v4 )
  {
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  }
  CurrentStackLocation = p_CurrentStackLocation->CurrentStackLocation;
  MinorFunction = p_CurrentStackLocation->CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 1 )
  {
    v8 = NtfsPostRequest(v4, a2, 1, 0);
  }
  else if ( MinorFunction == 2 )
  {
    v8 = NtfsVerifyVolumeRequest((_LIST_ENTRY *)v4, a2);
  }
  else
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart == 639040 || LowPart == 639808 || LowPart == 640032 )
    {
      CurrentStackLocation[-1].Parameters.Read.Length = -1;
      CurrentStackLocation[-1].Parameters.Create.Options = -1;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 0;
    }
    if ( LowPart == 590047 )
    {
      v9 = p_CurrentStackLocation->CurrentStackLocation;
      v9[-1].Parameters.Read.Length = -1;
      v9[-1].Parameters.Create.Options = -1;
      v9[-1].Parameters.Read.ByteOffset.LowPart = -1;
    }
    v8 = NtfsCommonFileSystemControl(v4, a2);
  }
  v10 = v8;
  KeLeaveCriticalRegion();
  return v10;
}
