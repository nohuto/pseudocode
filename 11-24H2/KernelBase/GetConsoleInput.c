/*
 * XREFs of GetConsoleInput @ 0x1800EFF64
 * Callers:
 *     ReadConsoleInputExW @ 0x1800EFEB0 (ReadConsoleInputExW.c)
 *     PeekConsoleInputW @ 0x1800EFEE0 (PeekConsoleInputW.c)
 *     ReadConsoleInputW @ 0x1800EFF10 (ReadConsoleInputW.c)
 *     PeekConsoleInputA @ 0x1800EFF40 (PeekConsoleInputA.c)
 *     ReadConsoleInputA @ 0x18015C020 (ReadConsoleInputA.c)
 *     ReadConsoleInputExA @ 0x18015C040 (ReadConsoleInputExA.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetConsoleInput(HANDLE FileHandle, __int64 a2, int a3, _DWORD *a4, __int16 a5, char a6)
{
  int v6; // ebx
  HANDLE ConsoleHandle; // r15
  int v11; // ebx
  ULONG v13; // eax
  _IO_STATUS_BLOCK v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  HANDLE InputBuffer; // [rsp+90h] [rbp-70h] BYREF
  int v17; // [rsp+98h] [rbp-68h]
  int v18; // [rsp+9Ch] [rbp-64h]
  int v19; // [rsp+A0h] [rbp-60h]
  _IO_STATUS_BLOCK *v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+B0h] [rbp-50h]
  ULONG_PTR *p_Information; // [rsp+B8h] [rbp-48h]
  int v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]

  v6 = 20 * a3;
  memset(v14, 0, sizeof(v14));
  BYTE6(v14[0].Information) = a6;
  WORD2(v14[0].Information) = a5;
  if ( (a5 & 2) != 0 )
  {
    ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
    memset_0(&InputBuffer, 0, 0xC0uLL);
    IoStatusBlock = 0LL;
    if ( (__int64)ConsoleHandle <= 0 )
    {
      v11 = -1073741816;
    }
    else
    {
      v21 = 8;
      v20 = v14;
      p_Information = &v14[0].Information;
      v14[0].Pointer = (PVOID)0x801000004LL;
      v19 = 16;
      InputBuffer = FileHandle;
      v17 = 1;
      v18 = 2;
      v23 = v6;
      v24 = a2;
      v11 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
    }
    if ( v11 >= 0 )
      goto LABEL_5;
    goto LABEL_9;
  }
  memset_0(&InputBuffer, 0, 0xC0uLL);
  IoStatusBlock = 0LL;
  if ( (__int64)FileHandle <= 0 )
  {
    v11 = -1073741816;
    goto LABEL_9;
  }
  InputBuffer = 0LL;
  v21 = 8;
  v20 = v14;
  p_Information = &v14[0].Information;
  v14[0].Pointer = (PVOID)0x801000004LL;
  v19 = 16;
  v17 = 1;
  v18 = 2;
  v23 = v6;
  v24 = a2;
  v11 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
  if ( v11 < 0 )
  {
LABEL_9:
    *a4 = 0;
    v13 = RtlNtStatusToDosError(v11);
    RtlSetLastWin32Error(v13);
    return v11 >= 0;
  }
LABEL_5:
  *a4 = v14[0].Information;
  return v11 >= 0;
}
