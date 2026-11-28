/*
 * XREFs of NtfsFillVcbVolumeName @ 0x1C016E6EC
 * Callers:
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsCorruptionWorker @ 0x1C0213890 (NtfsCorruptionWorker.c)
 *     NtfsVolumeNameChangeWorker @ 0x1C0250CC0 (NtfsVolumeNameChangeWorker.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C02A1B70 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  bool v3; // zf
  NTSTATUS v6; // ebx
  bool v7; // si
  bool v8; // sf
  _UNICODE_STRING *p_UnicodeString; // rcx
  __int64 v11; // rax
  _UNICODE_STRING DosName; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(_DWORD *)(a2 + 4) & 0x10000000) == 0;
  v6 = 0;
  DosName = 0LL;
  UnicodeString = 0LL;
  v7 = 1;
  if ( !v3 )
  {
    if ( !a1 || (v11 = *(_QWORD *)(a1 + 136), *(_BYTE *)(v11 + 28) != 13) || *(_BYTE *)(v11 + 29) != 1 )
      v7 = 0;
  }
  if ( *(_WORD *)(a2 + 7952) && !a3 )
    return (unsigned int)v6;
  if ( (!ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) || v7) && !KeAreAllApcsDisabled() )
  {
    v6 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 224), &DosName);
    if ( NtfsStatusDebugFlags )
    {
      v8 = v6 < 0;
      if ( !v6 )
        goto LABEL_9;
      if ( v6 != 294
        && (unsigned int)(v6 - 298) > 1
        && (unsigned int)v6 < 0xFFFFFFED
        && v6 != -1073741608
        && v6 != -1073741802
        && v6 != -1073741807
        && (unsigned int)(v6 + 2147483643) > 1
        && v6 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v6, 0x36044Fu);
      }
    }
    v8 = v6 < 0;
LABEL_9:
    if ( !v8 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7968), 1u);
      if ( !*(_WORD *)(a2 + 7952) || a3 )
      {
        p_UnicodeString = &UnicodeString;
        UnicodeString = *(_UNICODE_STRING *)(a2 + 7952);
        *(_UNICODE_STRING *)(a2 + 7952) = DosName;
      }
      else
      {
        p_UnicodeString = &DosName;
      }
      RtlFreeUnicodeString(p_UnicodeString);
      ExReleaseResourceLite((PERESOURCE)(a2 + 7968));
    }
    return (unsigned int)v6;
  }
  v6 = -1073741823;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x360453u);
  return (unsigned int)v6;
}
