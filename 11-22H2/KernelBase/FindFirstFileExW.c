/*
 * XREFs of FindFirstFileExW @ 0x18003DE40
 * Callers:
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x1800AF9E0 (FindFirstFileA.c)
 *     FindFirstFileExFromAppW @ 0x180133CA0 (FindFirstFileExFromAppW.c)
 *     sub_1801636C0 @ 0x1801636C0 (sub_1801636C0.c)
 *     sub_180163B80 @ 0x180163B80 (sub_180163B80.c)
 *     sub_180176EBC @ 0x180176EBC (sub_180176EBC.c)
 *     FindFirstFileExA @ 0x18017FD20 (FindFirstFileExA.c)
 * Callees:
 *     sub_18003DFD8 @ 0x18003DFD8 (sub_18003DFD8.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG LastErrorValue; // ebx
  char v14; // al
  ULONG FirstFile; // eax
  int v16; // [rsp+20h] [rbp-48h]
  HANDLE v17[2]; // [rsp+40h] [rbp-28h] BYREF

  result = (HANDLE)sub_18003DFD8(lpFileName, v16, dwAdditionalFlags);
  v17[0] = result;
  if ( result == (HANDLE)-1LL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v14 = sub_1800B40C4(v12, v11);
    if ( LastErrorValue == 5
      && v14
      && !RtlIsThreadWithinLoaderCallout()
      && (NtCurrentPeb()->BitField & 0x20) != 0
      && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
      && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
    {
      FirstFile = BrokeredFindFirstFileExW(
                    0LL,
                    lpFileName,
                    (unsigned int)fInfoLevelId,
                    lpFindFileData,
                    fSearchOp,
                    dwAdditionalFlags,
                    v17);
      if ( FirstFile )
        RtlSetLastWin32Error(FirstFile);
    }
    return v17[0];
  }
  return result;
}
