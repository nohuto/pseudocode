/*
 * XREFs of NtfsCommonFileSystemControl
 * Callers:
 *     NtfsFsdFileSystemControl
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMountVolume
 *     NtfsPostSpecial
 *     NtfsRegisterForKSR
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserFsRequest
 *     TxfInitializeVolume
 */

__int64 __fastcall NtfsCommonFileSystemControl(char *a1, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edi
  NTSTATUS ActivityIdIrp; // eax
  unsigned __int8 *Data4; // rcx
  ULONG *v9; // rdx
  __int64 v10; // rcx
  PVOID Context; // [rsp+30h] [rbp-A8h] BYREF
  int v12; // [rsp+38h] [rbp-A0h]
  PFILE_OBJECT FileObject[3]; // [rsp+40h] [rbp-98h] BYREF
  GUID Guid; // [rsp+58h] [rbp-80h] BYREF
  __int64 v15; // [rsp+68h] [rbp-70h]
  _BYTE Event[44]; // [rsp+70h] [rbp-68h] BYREF
  int v17; // [rsp+9Ch] [rbp-3Ch]
  int v18; // [rsp+A0h] [rbp-38h]
  __int64 v19; // [rsp+A4h] [rbp-34h]

  Context = 0LL;
  FileObject[0] = 0LL;
  Guid = 0LL;
  v15 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      return (unsigned int)NtfsUserFsRequest((__int64)a1, Irp);
    case 1u:
      if ( (dword_1C00A81B8 & 0x4000000) != 0 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)Guid.Data4);
        Data4 = Guid.Data4;
        if ( ActivityIdIrp < 0 )
        {
          Data4 = 0LL;
        }
        *(_QWORD *)&Guid.Data1 = Data4;
      }
      v5 = NtfsMountVolume(a1, Irp, &Context, FileObject);
      v12 = v5;
      if ( !v5 )
      {
        TxfInitializeVolume((__int64)Context, 1);
        v9 = (ULONG *)Context;
        if ( (*((_DWORD *)Context + 1) & 0x2000000) == 0 && *((_QWORD *)Context + 25) )
        {
          NtfsPostSpecial(0LL, (__int64)Context, (__int64 (__fastcall *)(int))NtfsEnumOnMountToDeleteWorker, 0LL, 26);
          v9 = (ULONG *)Context;
        }
        if ( (v9[1] & 0x801) == 1 )
        {
          v10 = *(_QWORD *)(*((_QWORD *)v9 + 31) + 16LL);
          if ( v10 )
          {
            if ( (*(_DWORD *)(v10 + 48) & 0x400000) != 0 )
            {
              NtfsRegisterForKSR(DriverObject, v9, &NotificationEntry);
            }
          }
        }
      }
      if ( FileObject[0] )
      {
        *(_DWORD *)Event = 4194305;
        *(_QWORD *)&Event[24] = 0LL;
        *(_DWORD *)&Event[32] = -1;
        *(_QWORD *)&Event[36] = 1LL;
        v17 = 8;
        v18 = 16;
        v19 = 0x5300460054004ELL;
        FsRtlNotifyVolumeEventEx(FileObject[0], 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
        KeSetEvent((PRKEVENT)((char *)Context + 6712), 0, 0);
        ObfDereferenceObject(FileObject[0]);
      }
      if ( !byte_1C00A8755 && !_InterlockedExchange(&dword_1C00A8750, 1) )
      {
        if ( v5 < 0 )
        {
          KeSetEvent(&::Event, 0, 0);
        }
        else
        {
          byte_1C00A8754 = 1;
          ExQueueWorkItem(&stru_1C00A8730, DelayedWorkQueue);
        }
      }
      break;
    case 4u:
      return (unsigned int)NtfsUserFsRequest((__int64)a1, Irp);
    default:
      v5 = -1073741808;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120639u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x12063Au);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, Irp, -1073741808, Irp != 0LL, 0);
      break;
  }
  return (unsigned int)v5;
}
