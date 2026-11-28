/*
 * XREFs of NtfsComputeCorruptionDescriptionSignature @ 0x1C0213A14
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C02140D0 (NtfsEventLogCorruption.c)
 *     NtfsRemoveCorruptionLru @ 0x1C021646C (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C0216FCC (NtfsTestCorruptionLru.c)
 *     NtfsTelemetryCorruption @ 0x1C02704F0 (NtfsTelemetryCorruption.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall NtfsComputeCorruptionDescriptionSignature(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  ULONG result; // eax
  int v6; // ebx

  v1 = a1 + 24;
  v2 = *(unsigned __int16 *)(a1 + 24) - 10;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 2;
      if ( v4 )
      {
        if ( (unsigned int)(v4 - 1) >= 2 )
          return RtlComputeCrc32(0, (PUCHAR)v1, *(_DWORD *)(v1 + 4));
      }
    }
  }
  v6 = *(_DWORD *)(v1 + 16);
  *(_DWORD *)(v1 + 16) = 0;
  result = RtlComputeCrc32(0, (PUCHAR)v1, *(_DWORD *)(v1 + 4));
  *(_DWORD *)(v1 + 16) = v6;
  return result;
}
