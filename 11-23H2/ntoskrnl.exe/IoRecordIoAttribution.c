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
  __int64 v4; // r9
  __int64 v5; // rsi
  KSPIN_LOCK *v6; // rdi
  ULONG AllFlags; // eax
  NTSTATUS v8; // ebx

  if ( AttributionInformation->Version != 1 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  DiskIoAttribution = IopFindDiskIoAttribution((unsigned __int64)OpaqueHandle);
  v5 = DiskIoAttribution;
  if ( !DiskIoAttribution )
  {
    return STATUS_INVALID_HANDLE;
  }
  v6 = (KSPIN_LOCK *)DiskIoAttribution;
  while ( 1 )
  {
    AllFlags = AttributionInformation->Flags.AllFlags;
    if ( (AllFlags & 0x800) == 0 || (AllFlags & 0x200) != 0 || v6[22] )
    {
      v8 = IopRecordIoAttribution(v6, (__int64)AttributionInformation, 0, v4);
      if ( v8 < 0 )
      {
        break;
      }
    }
    v6 = (KSPIN_LOCK *)v6[22];
    if ( !v6 )
    {
      v8 = 0;
      break;
    }
  }
  IoDiskIoAttributionDereference(v5);
  return v8;
}
