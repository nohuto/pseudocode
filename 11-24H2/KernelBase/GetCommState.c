/*
 * XREFs of GetCommState @ 0x18010D100
 * Callers:
 *     GetCommConfig @ 0x18018C650 (GetCommConfig.c)
 *     SetCommState @ 0x18018D010 (SetCommState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DE0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE Event; // rdi
  int Status; // esi
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int16 v13; // [rsp+50h] [rbp-19h] BYREF
  BYTE v14; // [rsp+52h] [rbp-17h]
  int v15; // [rsp+54h] [rbp-15h] BYREF
  __int16 v16; // [rsp+58h] [rbp-11h]
  DWORD OutputBuffer; // [rsp+5Ch] [rbp-Dh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  __int128 v19; // [rsp+70h] [rbp+7h] BYREF

  OutputBuffer = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v19 = 0LL;
  IoStatusBlock = 0LL;
  *(_QWORD *)&lpDCB->BaudRate = 0LL;
  *(_QWORD *)&lpDCB->wReserved = 0LL;
  *(_QWORD *)&lpDCB->StopBits = 0LL;
  *((_DWORD *)lpDCB + 2) |= 1u;
  lpDCB->DCBlength = 28;
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
    return 0;
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0050u, 0LL, 0, &OutputBuffer, 4u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_8;
  lpDCB->BaudRate = OutputBuffer;
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0054u, 0LL, 0, &v13, 3u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_8;
  lpDCB->Parity = HIBYTE(v13);
  lpDCB->ByteSize = v14;
  lpDCB->StopBits = v13;
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0058u, 0LL, 0, &v15, 6u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_8;
  *(_WORD *)&lpDCB->XonChar = v16;
  lpDCB->ErrorChar = BYTE1(v15);
  lpDCB->EofChar = v15;
  lpDCB->EvtChar = HIBYTE(v15);
  Status = NtDeviceIoControlFile(hFile, Event, 0LL, 0LL, &IoStatusBlock, 0x1B0060u, 0LL, 0, &v19, 0x10u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(Event, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
LABEL_8:
    CloseHandle(Event);
    BaseSetLastNTError(Status);
    return 0;
  }
  v7 = v19;
  if ( (v19 & 8) != 0 )
    *((_DWORD *)lpDCB + 2) |= 4u;
  if ( (v7 & 0x10) != 0 )
    *((_DWORD *)lpDCB + 2) |= 8u;
  v8 = DWORD1(v19);
  if ( (BYTE4(v19) & 1) != 0 )
    *((_DWORD *)lpDCB + 2) |= 0x100u;
  if ( (v8 & 2) != 0 )
    *((_DWORD *)lpDCB + 2) |= 0x200u;
  v9 = *((_DWORD *)lpDCB + 2);
  if ( (v8 & 8) != 0 )
  {
    v9 |= 0x800u;
    *((_DWORD *)lpDCB + 2) = v9;
  }
  if ( (v8 & 4) != 0 )
  {
    v9 = *((_DWORD *)lpDCB + 2) | 0x400;
    *((_DWORD *)lpDCB + 2) = v9;
  }
  if ( v8 < 0 )
  {
    v9 = *((_DWORD *)lpDCB + 2) | 0x80;
    *((_DWORD *)lpDCB + 2) = v9;
  }
  if ( v7 < 0 )
  {
    v9 = *((_DWORD *)lpDCB + 2) | 0x4000;
    *((_DWORD *)lpDCB + 2) = v9;
  }
  v10 = v8 & 0xC0;
  if ( !v10 )
  {
    v9 = *((_DWORD *)lpDCB + 2) & 0xFFFFCFFF;
    goto LABEL_47;
  }
  v11 = v10 - 64;
  if ( !v11 )
  {
    v9 = *((_DWORD *)lpDCB + 2) & 0xFFFFCFFF | 0x1000;
    goto LABEL_47;
  }
  v12 = v11 - 64;
  if ( !v12 )
  {
    v9 = *((_DWORD *)lpDCB + 2) & 0xFFFFCFFF | 0x2000;
    goto LABEL_47;
  }
  if ( v12 == 64 )
  {
    v9 = *((_DWORD *)lpDCB + 2) | 0x3000;
LABEL_47:
    *((_DWORD *)lpDCB + 2) = v9;
  }
  if ( (v7 & 3) != 0 )
  {
    if ( (v7 & 3) == 1 )
    {
      v9 = *((_DWORD *)lpDCB + 2) & 0xFFFFFFCF | 0x10;
    }
    else if ( (v7 & 3) == 2 )
    {
      v9 = *((_DWORD *)lpDCB + 2) & 0xFFFFFFCF | 0x20;
    }
  }
  else
  {
    v9 = *((_DWORD *)lpDCB + 2) & 0xFFFFFFCF;
  }
  lpDCB->XonLim = WORD4(v19);
  lpDCB->XoffLim = WORD6(v19);
  *((_DWORD *)lpDCB + 2) = v7 & 0x40 | v9 & 0xFFFFFFBF;
  CloseHandle(Event);
  return 1;
}
