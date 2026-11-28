/*
 * XREFs of SetCommConfig @ 0x18018CF00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventA @ 0x1800670B0 (CreateEventA.c)
 *     SetCommState @ 0x18018D010 (SetCommState.c)
 */

BOOL __stdcall SetCommConfig(HANDLE hCommDev, LPCOMMCONFIG lpCC, DWORD dwSize)
{
  bool v3; // zf
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v3 = lpCC->dwProviderOffset == 0;
  IoStatusBlock = 0LL;
  if ( !v3 )
  {
    EventA = CreateEventA(0LL, 1, 0, 0LL);
    if ( !EventA )
      return 0;
    Status = NtDeviceIoControlFile(hCommDev, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0088u, lpCC, dwSize, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (Status & 0xC0000000) == 0xC0000000 )
    {
      CloseHandle(EventA);
      BaseSetLastNTError(Status);
      return 0;
    }
    CloseHandle(EventA);
  }
  return SetCommState(hCommDev, &lpCC->dcb);
}
