/*
 * XREFs of SetCommConfig @ 0x18017AE60
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     CreateEventA @ 0x18004FE70 (CreateEventA.c)
 *     SetCommState @ 0x18017B070 (SetCommState.c)
 */

BOOL __stdcall SetCommConfig(HANDLE hCommDev, LPCOMMCONFIG lpCC, DWORD dwSize)
{
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpCC->dwProviderOffset )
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
      sub_18002BF60(Status);
      return 0;
    }
    CloseHandle(EventA);
  }
  return SetCommState(hCommDev, &lpCC->dcb);
}
