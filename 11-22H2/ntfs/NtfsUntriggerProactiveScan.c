/*
 * XREFs of NtfsUntriggerProactiveScan @ 0x1C0217A94
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C020DAA8 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsDecideCorruption @ 0x1C0213C84 (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 */

__int64 __fastcall NtfsUntriggerProactiveScan(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  struct _ERESOURCE *v7; // r14
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  BOOL v11; // eax
  int v12; // ecx
  char v14; // [rsp+30h] [rbp-38h]

  v6 = 0;
  v14 = 0;
  v7 = (struct _ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v14 = 1;
  }
  if ( !a3 )
    goto LABEL_12;
  v8 = *(unsigned __int16 *)(a3 + 6);
  v9 = *(unsigned __int16 *)(a2 + 7142);
  v10 = v9 - v8;
  if ( (unsigned __int16)v8 >= (unsigned __int16)v9 )
    v10 = *(unsigned __int16 *)(a3 + 6) - v9;
  v11 = v10 <= 0x8000 ? (unsigned __int16)v8 < (unsigned __int16)v9 : (unsigned __int16)v8 > (unsigned __int16)v9;
  if ( !v11
    && ((_WORD)v8 != (_WORD)v9 || (*(_QWORD *)a3 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(a2 + 7136) & 0xFFFFFFFFFFFFuLL)) )
  {
LABEL_12:
    if ( (*(_DWORD *)(a2 + 6988) & 4) != 0 )
    {
      v12 = *(_DWORD *)(a2 + 4);
      if ( (v12 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
      {
        if ( (v12 & 0x2000000) != 0 )
        {
          v6 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4206E1u);
        }
        else
        {
          NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0, 0, 0LL);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (v12 & 0x20) != 0 ? -1073741431 : -1073741202, 0x4206D7u);
        v6 = (*(_DWORD *)(a2 + 4) & 0x20) != 0 ? -1073741431 : -1073741202;
      }
    }
  }
  if ( v14 )
    ExReleaseResourceLite(v7);
  return v6;
}
