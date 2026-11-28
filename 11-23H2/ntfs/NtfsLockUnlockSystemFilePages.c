/*
 * XREFs of NtfsLockUnlockSystemFilePages @ 0x1C0034844
 * Callers:
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C004B370 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsUnlockSystemFilePages @ 0x1C000F248 (NtfsUnlockSystemFilePages.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsLockSystemFilePages @ 0x1C002EFE8 (NtfsLockSystemFilePages.c)
 *     NtfsGetPhysicalMemorySize @ 0x1C0034970 (NtfsGetPhysicalMemorySize.c)
 */

char __fastcall NtfsLockUnlockSystemFilePages(__int64 a1, __int64 a2, char a3)
{
  bool v4; // bp
  int v5; // edx
  char result; // al
  __int64 v9; // rcx

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  result = v5 & 0x21;
  if ( (v5 & 0x8000821) == 1 && (v5 & 0x2000000) == 0 && ((*(_DWORD *)(a2 + 24) & 0x1000) == 0 || a3) )
  {
    v9 = a2 + 8312;
    if ( a3 )
    {
      ExAcquirePushLockExclusiveEx(v9, 0LL);
    }
    else
    {
      result = ExTryAcquirePushLockExclusiveEx(v9, 0LL);
      if ( !result )
        return result;
    }
    if ( (*(_DWORD *)(a2 + 24) & 0x1000) != 0 && !a3 )
      return ExReleasePushLockEx(a2 + 8312, 0LL);
    SetFlagInterlocked((unsigned int *)(a2 + 24), 0x1000u);
    ExReleasePushLockEx(a2 + 8312, 0LL);
    if ( dword_1C00A8714 )
    {
      switch ( dword_1C00A8714 )
      {
        case 1:
          if ( (unsigned __int64)NtfsGetPhysicalMemorySize() >= 0x1000000000LL )
          {
LABEL_10:
            SetFlagInterlocked((unsigned int *)(a2 + 24), 0x2000u);
            return NtfsLockSystemFilePages(a1, *(_QWORD *)(a2 + 72));
          }
          break;
        case 2:
          v4 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x600100) != 0;
          break;
        case 3:
          goto LABEL_10;
      }
      if ( v4 )
        goto LABEL_10;
    }
    ClearFlagInterlocked((_DWORD *)(a2 + 24), 0x2000);
    return NtfsUnlockSystemFilePages(a1, *(_QWORD **)(a2 + 72), 0, 3);
  }
  return result;
}
