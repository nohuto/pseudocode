/*
 * XREFs of UnmapViewOfFile2 @ 0x18007AA70
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 *     UnmapViewOfFileEx @ 0x18007AA50 (UnmapViewOfFileEx.c)
 *     GetFileVersionInfoByHandle @ 0x180129CA0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall UnmapViewOfFile2(HANDLE Process, PVOID BaseAddress, ULONG UnmapFlags)
{
  NTSTATUS v6; // eax
  int v7; // ebx

  if ( (UnmapFlags & 0xFFFFFFFC) != 0 )
  {
    v7 = -1073741811;
  }
  else
  {
    v6 = NtUnmapViewOfSectionEx(Process, BaseAddress, UnmapFlags);
    v7 = v6;
    if ( v6 >= 0 )
      return 1;
    if ( v6 == -1073741755 && Process == (HANDLE)-1LL )
    {
      if ( RtlFlushSecureMemoryCache(BaseAddress, 0LL) )
      {
        v7 = NtUnmapViewOfSectionEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, UnmapFlags);
        if ( v7 >= 0 )
          return 1;
      }
    }
  }
  sub_18002BF60(v7);
  return 0;
}
