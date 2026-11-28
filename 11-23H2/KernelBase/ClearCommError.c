/*
 * XREFs of ClearCommError @ 0x1801725A0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  DWORD v6; // ebx
  HANDLE EventA; // rbp
  int Status; // edi
  unsigned int v10; // r8d
  unsigned int v11; // eax
  int v12; // r8d
  unsigned int v13; // eax
  int v14; // eax
  int v15; // r8d
  unsigned int v16; // eax
  int v17; // eax
  int v18; // r8d
  unsigned int v19; // eax
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // r8d
  DWORD v24; // eax
  char v25; // cl
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-58h] BYREF
  __int128 OutputBuffer; // [rsp+60h] [rbp-48h] BYREF
  int v28; // [rsp+70h] [rbp-38h]

  v28 = 0;
  OutputBuffer = 0LL;
  v6 = 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B006Cu, 0LL, 0, &OutputBuffer, 0x14u);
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
  if ( lpStat )
  {
    v10 = *(_DWORD *)lpStat | 1;
    if ( (BYTE4(OutputBuffer) & 1) == 0 )
      v10 = *(_DWORD *)lpStat & 0xFFFFFFFE;
    v11 = v10;
    v12 = v10 | 2;
    v13 = v11 & 0xFFFFFFFD;
    if ( (BYTE4(OutputBuffer) & 2) == 0 )
      v12 = v13;
    v14 = v12;
    v15 = v12 | 4;
    v16 = v14 & 0xFFFFFFFB;
    if ( (BYTE4(OutputBuffer) & 4) == 0 )
      v15 = v16;
    v17 = v15;
    v18 = v15 | 8;
    v19 = v17 & 0xFFFFFFF7;
    if ( (BYTE4(OutputBuffer) & 8) == 0 )
      v18 = v19;
    v20 = v18;
    v21 = v18 | 0x10;
    v22 = v20 & 0xFFFFFFEF;
    if ( (BYTE4(OutputBuffer) & 0x10) == 0 )
      v21 = v22;
    v23 = (32 * (v28 & 1 | (2 * (BYTE1(v28) & 1)))) | v21 & 0xFFFFFF9F;
    lpStat->cbInQue = DWORD2(OutputBuffer);
    v24 = HIDWORD(OutputBuffer);
    *(_DWORD *)lpStat = v23;
    lpStat->cbOutQue = v24;
  }
  if ( lpErrors )
  {
    v25 = OutputBuffer;
    *lpErrors = 0;
    if ( (v25 & 1) != 0 )
    {
      *lpErrors = 16;
      v6 = 16;
    }
    if ( (v25 & 2) != 0 )
    {
      v6 |= 8u;
      *lpErrors = v6;
    }
    if ( (v25 & 4) != 0 )
    {
      v6 |= 2u;
      *lpErrors = v6;
    }
    if ( (v25 & 8) != 0 )
    {
      v6 |= 1u;
      *lpErrors = v6;
    }
    if ( (v25 & 0x10) != 0 )
      *lpErrors = v6 | 4;
  }
  CloseHandle(EventA);
  return 1;
}
