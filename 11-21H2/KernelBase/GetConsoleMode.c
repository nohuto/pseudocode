/*
 * XREFs of GetConsoleMode @ 0x180062DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  HANDLE ConsoleHandle; // rcx
  int v5; // ebx
  ULONG v6; // eax
  _DWORD v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v9; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v12; // [rsp+88h] [rbp-78h]
  int v13; // [rsp+8Ch] [rbp-74h]
  int v14; // [rsp+90h] [rbp-70h]
  _DWORD *v15; // [rsp+98h] [rbp-68h]
  int v16; // [rsp+A0h] [rbp-60h]
  DWORD *v17; // [rsp+A8h] [rbp-58h]

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v5 = -1073741816;
  }
  else
  {
    v15 = v8;
    v17 = &v9;
    v8[1] = 4;
    v12 = 1;
    v13 = 1;
    v16 = 4;
    InputBuffer = hConsoleHandle;
    v8[0] = 16777217;
    v14 = 12;
    v5 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v5 >= 0 )
    {
      *lpMode = v9;
      return v5 >= 0;
    }
  }
  v6 = RtlNtStatusToDosError(v5);
  RtlSetLastWin32Error(v6);
  return v5 >= 0;
}
