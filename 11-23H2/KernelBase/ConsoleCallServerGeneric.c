/*
 * XREFs of ConsoleCallServerGeneric @ 0x180043040
 * Callers:
 *     WriteConsoleInternal @ 0x180042D78 (WriteConsoleInternal.c)
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 *     ConsoleCallServerWithBuffers @ 0x180084BC4 (ConsoleCallServerWithBuffers.c)
 *     ReadConsoleOutputInternal @ 0x1800AD9E4 (ReadConsoleOutputInternal.c)
 *     GetConsoleInput @ 0x1800AF7F4 (GetConsoleInput.c)
 *     ReadConsoleInternal @ 0x1800AFBE8 (ReadConsoleInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerGeneric(
        HANDLE FileHandle,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9)
{
  unsigned int v10; // r14d
  __int64 v11; // rcx
  unsigned int i; // edx
  int v15; // eax
  __int64 v16; // rcx
  char *v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h]
  unsigned int v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+70h] [rbp-90h]
  _QWORD v26[2]; // [rsp+78h] [rbp-88h]
  char v27; // [rsp+88h] [rbp-78h] BYREF

  v10 = a7 + a9 + 2;
  if ( v10 > 0xA )
    return -1073741637;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  v26[0] = a3;
  *a3 = a4;
  v11 = 2LL * (a7 + 1);
  a3[1] = a5;
  v25 = a5 + 8;
  v26[v11] = a3 + 2;
  LODWORD(v26[v11]) = a5;
  v24 = a9 + 1;
  InputBuffer = a2;
  v23 = a7 + 1;
  if ( a7 )
  {
    v18 = &v27;
    v19 = a7;
    do
    {
      v20 = *a6;
      a6 += 4;
      *((_DWORD *)v18 - 2) = v20;
      *(_QWORD *)v18 = *((_QWORD *)a6 - 1);
      v18 += 16;
      --v19;
    }
    while ( v19 );
  }
  for ( i = 0; i < a9; v26[v16] = *((_QWORD *)a8 - 1) )
  {
    v15 = *a8;
    v16 = 2LL * (a7 + 2 + i);
    a8 += 4;
    ++i;
    LODWORD(v26[v16]) = v15;
  }
  return NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (v10 + 1),
           0LL,
           0);
}
