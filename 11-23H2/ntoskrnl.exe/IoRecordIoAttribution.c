/*
 * XREFs of IoRecordIoAttribution
 * Callers:
 *     <none>
 * Callees:
 *     IoDiskIoAttributionDereference
 *     IopFindDiskIoAttribution
 *     IopRecordIoAttribution
 */

NTSTATUS IoRecordIoAttribution(PVOID OpaqueHandle, IO_ATTRIBUTION_INFORMATION *AttributionInformation)
{
  unsigned __int64 DiskIoAttribution; // rax
  __int64 v4; // rsi
  KSPIN_LOCK *v5; // rdi
  ULONG AllFlags; // eax
  NTSTATUS v7; // ebx

  if ( AttributionInformation->Version != 1 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  DiskIoAttribution = IopFindDiskIoAttribution((unsigned __int64)OpaqueHandle);
  v4 = DiskIoAttribution;
  if ( !DiskIoAttribution )
  {
    return STATUS_INVALID_HANDLE;
  }
  v5 = (KSPIN_LOCK *)DiskIoAttribution;
  while ( 1 )
  {
    AllFlags = AttributionInformation->Flags.AllFlags;
    if ( (AllFlags & 0x800) == 0 || (AllFlags & 0x200) != 0 || v5[22] )
    {
      v7 = IopRecordIoAttribution(v5, (__int64)AttributionInformation, 0);
      if ( v7 < 0 )
      {
        break;
      }
    }
    v5 = (KSPIN_LOCK *)v5[22];
    if ( !v5 )
    {
      v7 = 0;
      break;
    }
  }
  IoDiskIoAttributionDereference(v4);
  return v7;
}
