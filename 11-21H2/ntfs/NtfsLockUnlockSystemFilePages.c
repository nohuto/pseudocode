/*
 * XREFs of NtfsLockUnlockSystemFilePages @ 0x1C0034FB0
 * Callers:
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C00487C0 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C0030FFC (NtfsLockSystemFilePages.c)
 *     NtfsGetPhysicalMemorySize @ 0x1C00350DC (NtfsGetPhysicalMemorySize.c)
 */

char __fastcall NtfsLockUnlockSystemFilePages(__int64 a1, __int64 a2, char a3)
{
  bool v4; // r14
  int v5; // edx
  char result; // al
  unsigned int *v9; // rsi
  __int64 v10; // rcx
  __int64 *v11; // rbx

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  result = v5 & 0x21;
  if ( (v5 & 0x8000821) == 1 && (v5 & 0x2000000) == 0 )
  {
    v9 = (unsigned int *)(a2 + 24);
    if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 || a3 )
    {
      v10 = a2 + 8296;
      if ( a3 )
      {
        ExAcquirePushLockExclusiveEx(v10, 0LL);
      }
      else
      {
        result = ExTryAcquirePushLockExclusiveEx(v10, 0LL);
        if ( !result )
          return result;
      }
      if ( (*v9 & 0x1000) != 0 && !a3 )
        return ExReleasePushLockEx(a2 + 8296, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 24), 0x1000u);
      ExReleasePushLockEx(a2 + 8296, 0LL);
      if ( dword_1C00A472C )
      {
        switch ( dword_1C00A472C )
        {
          case 1:
            v11 = (__int64 *)(a2 + 72);
            if ( (unsigned __int64)NtfsGetPhysicalMemorySize() >= 0x1000000000LL )
            {
LABEL_10:
              SetFlagInterlocked(v9, 0x2000u);
              return NtfsLockSystemFilePages(a1, *v11);
            }
            break;
          case 2:
            v4 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x600100) != 0;
            break;
          case 3:
            v11 = (__int64 *)(a2 + 72);
            goto LABEL_10;
          default:
            v11 = (__int64 *)(a2 + 72);
            if ( v4 )
              goto LABEL_10;
            break;
        }
      }
      else
      {
        v11 = (__int64 *)(a2 + 72);
      }
      ClearFlagInterlocked(v9, 0x2000);
      return NtfsUnlockSystemFilePages(a1, (_QWORD *)*v11, 0, 3);
    }
  }
  return result;
}
