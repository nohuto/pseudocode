/*
 * XREFs of PiGetStateRootPath
 * Callers:
 *     IoGetDeviceDirectory
 *     PiCreateDriverDataDirectoryRoot
 *     PiCreateDriverRedirectedStateKey
 *     PiGetDriverMutableStateDirectory
 *     PiOpenDriverRedirectedStateKey
 *     PiOpenDriverRedirectedStateRootKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiGetStateRootPath(
        PCWSTR SourceID,
        PCWSTR DefaultPath,
        STATE_LOCATION_TYPE StateLocationType,
        PUNICODE_STRING DestinationString)
{
  NTSTATUS PersistedStateLocation; // eax
  NTSTATUS inited; // ebx
  ULONG BufferLengthIn; // ebx
  WCHAR *TargetPath; // rdi
  NTSTATUS v13; // eax
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  if ( !DestinationString )
  {
    return (unsigned int)-1073741811;
  }
  LODWORD(NumberOfBytes) = 0;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             SourceID,
                             0LL,
                             DefaultPath,
                             StateLocationType,
                             0LL,
                             0,
                             (PULONG)&NumberOfBytes);
  inited = PersistedStateLocation;
  if ( PersistedStateLocation >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
  {
    BufferLengthIn = NumberOfBytes;
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'oipP');
    if ( !TargetPath )
    {
      return (unsigned int)-1073741670;
    }
    v13 = RtlGetPersistedStateLocation(
            SourceID,
            0LL,
            DefaultPath,
            StateLocationType,
            TargetPath,
            BufferLengthIn,
            (PULONG)&NumberOfBytes);
    inited = v13;
    if ( v13 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      inited = STATUS_INTERNAL_ERROR;
    }
    else if ( v13 >= 0 )
    {
      inited = RtlInitUnicodeStringEx(DestinationString, TargetPath);
      if ( inited >= 0 )
      {
        return (unsigned int)inited;
      }
    }
    ExFreePoolWithTag(TargetPath, 0);
  }
  return (unsigned int)inited;
}
