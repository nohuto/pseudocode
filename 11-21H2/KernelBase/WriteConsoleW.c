/*
 * XREFs of WriteConsoleW @ 0x180034BB0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180034C9C (ConsoleCallServerGeneric.c)
 */

BOOL __stdcall WriteConsoleW(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v6; // eax
  DWORD v8; // [rsp+50h] [rbp-38h] BYREF
  const void *v9; // [rsp+58h] [rbp-30h]
  unsigned int v10; // [rsp+68h] [rbp-20h]
  char v11; // [rsp+6Ch] [rbp-1Ch]

  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    goto LABEL_9;
  v8 = 2 * nNumberOfCharsToWrite;
  v9 = lpBuffer;
  v11 = 1;
  v6 = ConsoleCallServerGeneric(hConsoleOutput, 8, (__int64)&v8, 1, 0LL, 0);
  if ( v6 >= 0 )
  {
    if ( lpNumberOfCharsWritten )
    {
      *lpNumberOfCharsWritten = v10 >> 1;
      return 1;
    }
    goto LABEL_7;
  }
  if ( v6 == -1073741811 )
  {
LABEL_9:
    v6 = -1073741816;
    goto LABEL_10;
  }
LABEL_7:
  if ( v6 >= 0 )
    return 1;
LABEL_10:
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0;
}
