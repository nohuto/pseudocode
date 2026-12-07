/*
 * XREFs of NtfsPcwGetVolumeName
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPcwGetVolumeName(__int64 a1, UNICODE_STRING *a2, _BYTE *a3)
{
  NTSTATUS v6; // ebx
  UNICODE_STRING v7; // xmm0

  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a1 - 8400)) || KeAreAllApcsDisabled() )
  {
    v6 = STATUS_UNSUCCESSFUL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x40027Eu);
    }
  }
  else
  {
    v6 = IoVolumeDeviceToDosName(*(PVOID *)(a1 - 10336), a2);
    if ( v6 < 0 )
    {
      if ( *(_WORD *)(a1 - 2608) )
      {
        v7 = *(UNICODE_STRING *)(a1 - 2608);
      }
      else
      {
        v7 = *(UNICODE_STRING *)(a1 - 2624);
      }
      *a2 = v7;
      *a3 = 0;
    }
    else
    {
      *a3 = 1;
    }
  }
  return (unsigned int)v6;
}
