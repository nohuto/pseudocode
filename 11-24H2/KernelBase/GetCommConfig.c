/*
 * XREFs of GetCommConfig @ 0x18018C650
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventA @ 0x1800670B0 (CreateEventA.c)
 *     GetCommState @ 0x18010D100 (GetCommState.c)
 */

BOOL __stdcall GetCommConfig(HANDLE hCommDev, LPCOMMCONFIG lpCC, LPDWORD lpdwSize)
{
  HANDLE EventA; // rsi
  NTSTATUS Status; // eax
  DWORD OutputBufferLength; // eax
  NTSTATUS v10; // ecx
  void *v11; // rcx
  NTSTATUS v12; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  DWORD OutputBuffer; // [rsp+A8h] [rbp+20h] BYREF

  OutputBuffer = 0;
  IoStatusBlock = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hCommDev, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0080u, 0LL, 0, &OutputBuffer, 4u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    OutputBufferLength = 0;
    OutputBuffer = 0;
  }
  else
  {
    OutputBufferLength = OutputBuffer;
  }
  if ( OutputBufferLength )
  {
    if ( !lpdwSize )
    {
      CloseHandle(EventA);
      goto LABEL_11;
    }
    if ( *lpdwSize < 0x34 )
    {
      CloseHandle(EventA);
      BaseSetLastNTError(-1073741811);
      *lpdwSize = OutputBuffer;
      return 0;
    }
    if ( lpCC )
    {
      lpCC->wVersion = 1;
      lpCC->dwProviderSubType = 6;
      if ( *lpdwSize >= OutputBufferLength )
      {
        *lpdwSize = OutputBufferLength;
        v12 = NtDeviceIoControlFile(
                hCommDev,
                EventA,
                0LL,
                0LL,
                &IoStatusBlock,
                0x1B0084u,
                0LL,
                0,
                lpCC,
                OutputBufferLength);
        if ( v12 == 259 )
        {
          v12 = NtWaitForSingleObject(EventA, 0, 0LL);
          if ( v12 >= 0 )
            v12 = IoStatusBlock.Status;
        }
        v11 = EventA;
        if ( (v12 & 0xC0000000) == 0xC0000000 )
        {
          CloseHandle(EventA);
          v10 = v12;
          goto LABEL_12;
        }
      }
      else
      {
        *(_QWORD *)&lpCC->dwProviderOffset = 0LL;
        v11 = EventA;
        lpCC->wcProviderData[0] = 0;
        *lpdwSize = 52;
      }
      CloseHandle(v11);
      return GetCommState(hCommDev, &lpCC->dcb);
    }
    *lpdwSize = OutputBufferLength;
    CloseHandle(EventA);
  }
  else
  {
    CloseHandle(EventA);
    if ( !lpdwSize )
    {
LABEL_11:
      v10 = -1073741811;
LABEL_12:
      BaseSetLastNTError(v10);
      return 0;
    }
    if ( *lpdwSize < 0x34 )
    {
      BaseSetLastNTError(-1073741811);
      *lpdwSize = 52;
      return 0;
    }
    *lpdwSize = 52;
    if ( lpCC )
    {
      lpCC->dwSize = 52;
      *(_DWORD *)&lpCC->wVersion = 1;
      *(_QWORD *)&lpCC->dwProviderSubType = 1LL;
      lpCC->wcProviderData[0] = 0;
      lpCC->dwProviderSize = 0;
      return GetCommState(hCommDev, &lpCC->dcb);
    }
  }
  return 1;
}
