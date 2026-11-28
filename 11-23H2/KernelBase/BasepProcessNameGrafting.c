/*
 * XREFs of BasepProcessNameGrafting @ 0x18004F024
 * Callers:
 *     BasepCopyFileExW @ 0x18004D3E0 (BasepCopyFileExW.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepProcessNameGrafting(
        void *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *FileInformation,
        __int64 a6,
        int a7,
        char a8)
{
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  int v12; // ecx
  _DWORD *v13; // rcx
  int v14; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-91h] BYREF
  _DWORD *v16; // [rsp+48h] [rbp-89h]
  HANDLE hDevice; // [rsp+50h] [rbp-81h]
  __int64 v18; // [rsp+58h] [rbp-79h]
  struct _OVERLAPPED Overlapped; // [rsp+60h] [rbp-71h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-51h] BYREF
  _BYTE OutBuffer[8]; // [rsp+90h] [rbp-41h] BYREF
  int v22; // [rsp+98h] [rbp-39h]
  int v23; // [rsp+9Ch] [rbp-35h]
  int v24; // [rsp+A0h] [rbp-31h]
  int v25; // [rsp+A4h] [rbp-2Dh]

  v18 = a6;
  v16 = a2;
  hDevice = a1;
  BytesReturned = a7 & 0x800;
  result = NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 8u, FileAttributeTagInformation);
  v11 = result;
  if ( result >= 0 )
  {
    if ( (*FileInformation & 0x400) != 0 )
    {
      if ( (a7 & 0x200000) != 0
        || (v12 = FileInformation[1], (unsigned int)(v12 + 2147483613) <= 3)
        || v12 == -1610612707 )
      {
        *a3 = 1;
        *a4 = 1;
      }
      else if ( v12 == -1610612733 && (a8 & 1) == 0 || v12 == -1610612724 && BytesReturned )
      {
        *v16 = 1;
      }
      else if ( (a7 & 0x80000) != 0 && v12 == -2147483625 )
      {
        memset(&Overlapped, 0, 24);
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( DeviceIoControl(hDevice, 0x900A8u, 0LL, 0, OutBuffer, 0x38u, &BytesReturned, &Overlapped)
            && v22 == 1
            && v23 == 2
            && v24 == 1 )
          {
            v13 = (_DWORD *)v18;
            v14 = v25;
            *a3 = 1;
            *a4 = 1;
            *v13 = v14;
          }
          CloseHandle(Overlapped.hEvent);
        }
      }
      return v11;
    }
LABEL_3:
    *a3 = 1;
    return v11;
  }
  if ( result == -1073741811 || result == -1073741822 )
  {
    v11 = 0;
    goto LABEL_3;
  }
  return result;
}
