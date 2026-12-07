/*
 * XREFs of FsRtlLogCcFlushError
 * Callers:
 *     CcMmLogLostDelayedWriteError
 * Callees:
 *     IoAllocateErrorLogEntry
 *     IoRaiseInformationalHardError
 *     IoWriteErrorLogEntry
 *     memmove
 *     MmIsWriteErrorFatal
 */

NTSTATUS __stdcall FsRtlLogCcFlushError(
        PUNICODE_STRING FileName,
        PDEVICE_OBJECT DeviceObject,
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        NTSTATUS FlushError,
        ULONG Flags)
{
  NTSTATUS v7; // ebp
  NTSTATUS result; // eax
  NTSTATUS v10; // ecx
  int v11; // esi
  bool v12; // zf
  UCHAR v13; // di
  char *ErrorLogEntry; // rax
  void *v15; // r14
  char *v16; // rsi
  void *v17; // rcx
  size_t Length; // rax
  wchar_t *Buffer; // rdx
  unsigned int v20; // r12d
  unsigned int v21; // edi
  char *v22; // rsi
  unsigned int v23; // r12d
  char *v24; // rsi

  v7 = 0;
  result = MmIsWriteErrorFatal(1, (DeviceObject->Characteristics >> 4) & 1, FlushError);
  if ( !result )
  {
    return result;
  }
  if ( FlushError > -1073741620 )
  {
    if ( FlushError > -1073741247 )
    {
      if ( FlushError == STATUS_NETWORK_SESSION_EXPIRED
        || FlushError == STATUS_SERVER_UNAVAILABLE
        || FlushError == STATUS_FILE_NOT_AVAILABLE )
      {
        goto LABEL_30;
      }
      v12 = FlushError == STATUS_SHARE_UNAVAILABLE;
    }
    else
    {
      if ( FlushError == STATUS_CONNECTION_ABORTED
        || FlushError == STATUS_USER_SESSION_DELETED
        || FlushError == STATUS_CONNECTION_DISCONNECTED
        || FlushError == STATUS_CONNECTION_RESET
        || FlushError == STATUS_CONNECTION_REFUSED )
      {
        goto LABEL_30;
      }
      v12 = FlushError == STATUS_NETWORK_UNREACHABLE;
    }
LABEL_28:
    if ( !v12 )
    {
      goto LABEL_29;
    }
LABEL_30:
    v10 = STATUS_LOST_WRITEBEHIND_DATA_NETWORK_DISCONNECTED;
    v11 = -2147221365;
    goto LABEL_31;
  }
  if ( FlushError == STATUS_BAD_NETWORK_NAME )
  {
    goto LABEL_30;
  }
  if ( FlushError > -1073741662 )
  {
    if ( FlushError == STATUS_REMOTE_NOT_LISTENING
      || FlushError == STATUS_BAD_NETWORK_PATH
      || FlushError == STATUS_UNEXPECTED_NETWORK_ERROR )
    {
      goto LABEL_30;
    }
    v12 = FlushError == STATUS_NETWORK_NAME_DELETED;
    goto LABEL_28;
  }
  if ( FlushError != STATUS_MEDIA_WRITE_PROTECTED )
  {
    if ( FlushError == STATUS_INVALID_HANDLE || FlushError == STATUS_ACCESS_DENIED || FlushError == STATUS_DISK_FULL )
    {
      v10 = STATUS_LOST_WRITEBEHIND_DATA_NETWORK_SERVER_ERROR;
      v11 = -2147221364;
      goto LABEL_31;
    }
    if ( FlushError != STATUS_FILE_INVALID && FlushError != STATUS_DEVICE_NOT_CONNECTED )
    {
LABEL_29:
      v10 = STATUS_LOST_WRITEBEHIND_DATA;
      v11 = -2147221454;
      goto LABEL_31;
    }
  }
  v10 = STATUS_LOST_WRITEBEHIND_DATA_LOCAL_DISK_ERROR;
  v11 = -2147221363;
LABEL_31:
  __incgsdword(0x847Cu);
  if ( (Flags & 1) == 0 )
  {
    IoRaiseInformationalHardError(v10, FileName, 0LL);
  }
  if ( (Flags & 2) == 0 )
  {
    v13 = -16;
    if ( (unsigned __int64)FileName->Length + 50 <= 0xF0 )
    {
      v13 = LOBYTE(FileName->Length) + 50;
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(DeviceObject, v13);
    v15 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 3) = v11;
      *ErrorLogEntry = 4;
      v16 = ErrorLogEntry + 48;
      *((_DWORD *)ErrorLogEntry + 5) = FlushError;
      *((_WORD *)ErrorLogEntry + 3) = 48;
      v17 = ErrorLogEntry + 48;
      *(_DWORD *)(ErrorLogEntry + 2) = 65540;
      *((_DWORD *)ErrorLogEntry + 10) = FlushError;
      Length = FileName->Length;
      Buffer = FileName->Buffer;
      v20 = v13 - 50;
      if ( v20 >= (unsigned int)Length )
      {
        memmove(v17, Buffer, Length);
        v24 = &v16[2 * ((unsigned __int64)FileName->Length >> 1)];
      }
      else
      {
        v21 = 2 * (v20 >> 2) - 4;
        memmove(v17, Buffer, v21);
        v22 = &v16[v21];
        v23 = v20 - v21 - 8;
        *(_QWORD *)v22 = 0x20002E002E0020LL;
        v22 += 8;
        memmove(v22, (char *)FileName->Buffer + FileName->Length - (unsigned __int64)v23, v23);
        v24 = &v22[v23];
      }
      *(_WORD *)v24 = 0;
      IoWriteErrorLogEntry(v15);
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return v7;
}
