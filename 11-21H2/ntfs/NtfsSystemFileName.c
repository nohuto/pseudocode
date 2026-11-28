/*
 * XREFs of NtfsSystemFileName @ 0x1C00CC494
 * Callers:
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C0030FFC (NtfsLockSystemFilePages.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C00CC2CC (NtfsBuildInternalAttributeStreamName.c)
 * Callees:
 *     <none>
 */

char *__fastcall NtfsSystemFileName(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  char *v3; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 8) <= 0xBu )
  {
    v2 = *(unsigned int *)(a1 + 8);
    v3 = (char *)&NtfsSystemFiles;
    return &v3[16 * v2];
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20100) != 0 && *(_WORD *)(a1 + 34) )
  {
    v2 = *(unsigned __int16 *)(a1 + 34);
    v3 = (char *)&NtfsSystemFilesEx;
    return &v3[16 * v2];
  }
  return (char *)v1;
}
