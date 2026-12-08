/*
 * XREFs of NtfsTriggerFullChkdsk
 * Callers:
 *     NtfsDecideCorruption
 *     NtfsForceFullChkdsk
 *     NtfsProcessPseudoCorruption
 *     NtfsTriggerProactiveScan
 * Callees:
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall NtfsTriggerFullChkdsk(int a1, __int64 a2)
{
  _LIST_ENTRY *v3; // r15
  unsigned int v4; // ebx
  _ERESOURCE *v5; // r14
  int v6; // ecx
  char v8; // [rsp+30h] [rbp-28h]

  v3 = *(_LIST_ENTRY **)&a1;
  v4 = 0;
  v8 = 0;
  v5 = (_ERESOURCE *)(a2 + 6880);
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
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x420754u);
        }
      }
      else
      {
        NtfsSetVolumeInformationFlags(v3, a2, 0x100u, 0x100u, 0, 0LL);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (v6 & 0x20) != 0 ? -1073741431 : -1073741202, 0x42074Au);
      }
      v4 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
    }
  }
  if ( v8 )
  {
    ExReleaseResourceLite(v5);
  }
  return v4;
}
