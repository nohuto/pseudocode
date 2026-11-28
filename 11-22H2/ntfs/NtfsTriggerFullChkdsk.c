/*
 * XREFs of NtfsTriggerFullChkdsk @ 0x1C0217374
 * Callers:
 *     NtfsDecideCorruption @ 0x1C0213C84 (NtfsDecideCorruption.c)
 *     NtfsForceFullChkdsk @ 0x1C0214A78 (NtfsForceFullChkdsk.c)
 *     NtfsProcessPseudoCorruption @ 0x1C021623C (NtfsProcessPseudoCorruption.c)
 *     NtfsTriggerProactiveScan @ 0x1C02175A4 (NtfsTriggerProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 */

__int64 __fastcall NtfsTriggerFullChkdsk(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _ERESOURCE *v5; // r14
  int v6; // ecx
  char v8; // [rsp+30h] [rbp-28h]

  v4 = 0;
  v8 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v8 = 1;
  }
  if ( (*(_DWORD *)(a2 + 6988) & 1) == 0 )
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
    {
      if ( (v6 & 0x2000000) != 0 )
      {
        v4 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x420754u);
      }
      else
      {
        NtfsSetVolumeInformationFlags(a1, a2, 0x100u, 0x100u, 0, 0LL);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (v6 & 0x20) != 0 ? -1073741431 : -1073741202, 0x42074Au);
      v4 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v8 )
    ExReleaseResourceLite(v5);
  return v4;
}
