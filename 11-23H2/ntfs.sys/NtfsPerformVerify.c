/*
 * XREFs of NtfsPerformVerify
 * Callers:
 *     NtfsPreRequestProcessingExtend
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsPerformVerify(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  BOOLEAN v5; // cl
  PFILE_OBJECT FileObject; // rsi
  _LIST_ENTRY *Blink; // r8
  _DEVICE_OBJECT *Flink; // r14
  NTSTATUS result; // eax
  unsigned int v10; // ebx
  char v11; // al
  NTSTATUS v12; // eax
  char v13; // al
  NTSTATUS v14; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  FileObject = CurrentStackLocation->FileObject;
  Blink = CurrentStackLocation->DeviceObject[1].DeviceLock.Header.WaitListHead.Blink;
  Flink = (_DEVICE_OBJECT *)Blink[1].Flink;
  if ( !*(_BYTE *)(a1 + 28) && !FileObject->FileName.Length )
  {
    v5 = FileObject->RelatedFileObject == 0LL;
  }
  result = IoVerifyVolume((PDEVICE_OBJECT)Blink[1].Flink, v5);
  v10 = result;
  if ( !*(_BYTE *)(a1 + 28) && !FileObject->RelatedFileObject && (!result || result == STATUS_WRONG_VOLUME) )
  {
    v11 = NtfsStatusDebugFlags;
    a2->IoStatus.Information = 1LL;
    *(_DWORD *)(a1 + 20) = 260;
    if ( v11 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0x104u, 0x2318DBu);
    }
    v12 = FsRtlNormalizeNtstatus(STATUS_REPARSE, STATUS_UNSUCCESSFUL);
    ExRaiseStatus(v12);
  }
  if ( result < 0 )
  {
    if ( (unsigned int)(result + 1073741662) <= 1
      || (unsigned int)(result + 1073741806) <= 2
      || result == STATUS_VERIFY_REQUIRED
      || result == STATUS_IO_TIMEOUT )
    {
      IoSetHardErrorOrVerifyDevice(a2, Flink);
    }
    v13 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 20) = v10;
    if ( v13
      && v10 < 0xFFFFFFED
      && v10 != -1073741802
      && v10 != -1073741807
      && v10 + 2147483643 > 1
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, 0x2318EBu);
    }
    v14 = FsRtlNormalizeNtstatus(v10, STATUS_UNSUCCESSFUL);
    ExRaiseStatus(v14);
  }
  return result;
}
