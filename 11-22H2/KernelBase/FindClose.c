/*
 * XREFs of FindClose @ 0x18003E5C0
 * Callers:
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     FindFirstFileNameW @ 0x1800AD0D0 (FindFirstFileNameW.c)
 *     FindFirstFileA @ 0x1800AF9E0 (FindFirstFileA.c)
 *     FindFirstFileExFromAppW @ 0x180133CA0 (FindFirstFileExFromAppW.c)
 *     sub_180163B60 @ 0x180163B60 (sub_180163B60.c)
 *     sub_180164620 @ 0x180164620 (sub_180164620.c)
 *     sub_180176EBC @ 0x180176EBC (sub_180176EBC.c)
 *     FindFirstFileExA @ 0x18017FD20 (FindFirstFileExA.c)
 *     FindFirstStreamW @ 0x18017FEC0 (FindFirstStreamW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall FindClose(HANDLE hFindFile)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  void *v3; // rbx
  void *v4; // rsi
  int v5; // eax

  if ( hFindFile == HANDLE_FLAG_INHERIT )
    return 1;
  if ( hFindFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  else
  {
    v2 = (_RTL_CRITICAL_SECTION *)((char *)hFindFile + 40);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v3 = *(void **)hFindFile;
    v4 = (void *)*((_QWORD *)hFindFile + 1);
    *(_QWORD *)hFindFile = -1LL;
    *((_QWORD *)hFindFile + 1) = 0LL;
    RtlLeaveCriticalSection(v2);
    v5 = NtClose(v3);
    if ( v5 < 0 )
    {
      sub_18002BF60(v5);
      return 0;
    }
    else
    {
      if ( v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      RtlDeleteCriticalSection(v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindFile);
      return 1;
    }
  }
}
