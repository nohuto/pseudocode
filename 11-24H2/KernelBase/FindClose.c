/*
 * XREFs of FindClose @ 0x18005B160
 * Callers:
 *     GetLongPathNameW @ 0x18005A1C0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18005B890 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x180069AA0 (FindFirstFileA.c)
 *     GetInstalledMUILanguages @ 0x1800949E8 (GetInstalledMUILanguages.c)
 *     FindFirstStreamW @ 0x1800C6AD0 (FindFirstStreamW.c)
 *     FindFirstFileNameW @ 0x1800C6E50 (FindFirstFileNameW.c)
 *     FindFirstFileExFromAppW @ 0x1801053D0 (FindFirstFileExFromAppW.c)
 *     FindFirstFileExA @ 0x180108C60 (FindFirstFileExA.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x180153FD4 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x180154140 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall FindClose(HANDLE hFindFile)
{
  void *v2; // rdi
  void *v3; // rsi
  int v4; // eax

  if ( hFindFile == HANDLE_FLAG_INHERIT )
    return 1;
  if ( hFindFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  else
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v2 = *(void **)hFindFile;
    v3 = (void *)*((_QWORD *)hFindFile + 1);
    *(_QWORD *)hFindFile = -1LL;
    *((_QWORD *)hFindFile + 1) = 0LL;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v4 = NtClose(v2);
    if ( v4 < 0 )
    {
      BaseSetLastNTError(v4);
      return 0;
    }
    else
    {
      if ( v3 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindFile);
      return 1;
    }
  }
}
