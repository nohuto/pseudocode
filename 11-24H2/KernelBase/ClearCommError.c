/*
 * XREFs of ClearCommError @ 0x180065CC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DE0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  DWORD v6; // ebx
  HANDLE Event; // r14
  int Status; // edi
  unsigned int v9; // r8d
  unsigned int v10; // eax
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // eax
  int v14; // r8d
  unsigned int v15; // eax
  int v16; // eax
  int v17; // r8d
  unsigned int v18; // eax
  int v19; // eax
  int v20; // r8d
  unsigned int v21; // eax
  int v22; // ecx
  char v23; // cl
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  __int128 OutputBuffer; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+70h] [rbp-10h]

  v27 = 0;
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  v6 = 0;
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
    return 0;
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B006Cu, 0LL, 0, &OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(Event);
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpStat )
  {
    v9 = *(_DWORD *)lpStat | 1;
    if ( (BYTE4(OutputBuffer) & 1) == 0 )
      v9 = *(_DWORD *)lpStat & 0xFFFFFFFE;
    v10 = v9;
    v11 = v9 | 2;
    v12 = v10 & 0xFFFFFFFD;
    if ( (BYTE4(OutputBuffer) & 2) == 0 )
      v11 = v12;
    v13 = v11;
    v14 = v11 | 4;
    v15 = v13 & 0xFFFFFFFB;
    if ( (BYTE4(OutputBuffer) & 4) == 0 )
      v14 = v15;
    v16 = v14;
    v17 = v14 | 8;
    v18 = v16 & 0xFFFFFFF7;
    if ( (BYTE4(OutputBuffer) & 8) == 0 )
      v17 = v18;
    v19 = v17;
    v20 = v17 | 0x10;
    v21 = v19 & 0xFFFFFFEF;
    if ( (BYTE4(OutputBuffer) & 0x10) == 0 )
      v20 = v21;
    v22 = v20 ^ ((unsigned __int8)v20 ^ (unsigned __int8)(32 * v27)) & 0x20;
    *(_DWORD *)lpStat = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)(BYTE1(v27) << 6)) & 0x40;
    *(_QWORD *)&lpStat->cbInQue = *((_QWORD *)&OutputBuffer + 1);
  }
  if ( lpErrors )
  {
    v23 = OutputBuffer;
    *lpErrors = 0;
    if ( (v23 & 1) != 0 )
    {
      *lpErrors = 16;
      v6 = 16;
    }
    if ( (v23 & 2) != 0 )
    {
      v6 |= 8u;
      *lpErrors = v6;
    }
    if ( (v23 & 4) != 0 )
    {
      v6 |= 2u;
      *lpErrors = v6;
    }
    if ( (v23 & 8) != 0 )
    {
      v6 |= 1u;
      *lpErrors = v6;
    }
    if ( (v23 & 0x10) != 0 )
      *lpErrors = v6 | 4;
  }
  CloseHandle(Event);
  return 1;
}
