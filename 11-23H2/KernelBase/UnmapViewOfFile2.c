/*
 * XREFs of UnmapViewOfFile2 @ 0x18007A960
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     UnmapViewOfFileEx @ 0x18007A940 (UnmapViewOfFileEx.c)
 *     GetFileVersionInfoByHandle @ 0x180122590 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
  BaseSetLastNTError(v7);
  return 0;
}
