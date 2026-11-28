/*
 * XREFs of ReOpenFile @ 0x1800F7110
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HANDLE __stdcall ReOpenFile(HANDLE hOriginalFile, DWORD dwDesiredAccess, DWORD dwShareMode, DWORD dwFlagsAndAttributes)
{
  NTSTATUS v8; // ecx
  DWORD v10; // r9d
  int v11; // r8d
  DWORD v12; // r10d
  DWORD v13; // r11d
  DWORD v14; // edx
  DWORD v15; // ebx
  ULONG CreateOptions; // ebx
  DWORD v17; // edi
  unsigned int v18; // ecx
  NTSTATUS v19; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-11h] BYREF
  int v24; // [rsp+B8h] [rbp-1h] BYREF
  int v25; // [rsp+BCh] [rbp+3h]
  __int16 v26; // [rsp+C0h] [rbp+7h]

  if ( (dwFlagsAndAttributes & 0x5AFFB7) != 0 )
  {
    v8 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v8);
    return (HANDLE)-1LL;
  }
  v10 = (dwFlagsAndAttributes >> 25) & 4;
  v11 = ((int)dwFlagsAndAttributes >> 31) & 2;
  v12 = (dwFlagsAndAttributes >> 17) & 0x800;
  v13 = (dwFlagsAndAttributes >> 11) & 0x4000;
  v14 = ~(dwFlagsAndAttributes >> 25) & 0x20;
  LODWORD(FileHandle) = (dwFlagsAndAttributes & 0x100000) != 0 ? 0x400000 : 0;
  v15 = v11 | v14 | v10 | v12 | v13 | dwFlagsAndAttributes & 0x200000 | (unsigned int)FileHandle | ((dwFlagsAndAttributes & 0x20000000) != 0
                                                                                                  ? 8
                                                                                                  : 0);
  if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
  {
    v15 = v11 | v14 | v10 | v12 | v13 | dwFlagsAndAttributes & 0x200000 | (unsigned int)FileHandle | ((dwFlagsAndAttributes & 0x20000000) != 0 ? 4104 : 4096);
    dwDesiredAccess |= 0x10000u;
  }
  CreateOptions = v15 | 0x40;
  RtlInitUnicodeString(&DestinationString, &word_1802606E0);
  ObjectAttributes.RootDirectory = hOriginalFile;
  ObjectAttributes.Length = 48;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = ~(unsigned __int8)(dwFlagsAndAttributes >> 18) & 0x40;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
  {
    v17 = dwFlagsAndAttributes & 0xF0000;
    LOBYTE(v26) = (v17 & 0x40000) != 0;
    v18 = v17 & 0xFFFBFFFF;
    if ( (v17 & 0x40000) == 0 )
      v18 = v17;
    if ( (v18 & 0x80000) != 0 )
    {
      HIBYTE(v26) = 1;
      v18 &= ~0x80000u;
    }
    else
    {
      HIBYTE(v26) = 0;
    }
    v25 = HIWORD(v18);
  }
  else
  {
    v26 = 257;
    v25 = 2;
  }
  v24 = 12;
  ObjectAttributes.SecurityQualityOfService = &v24;
  v19 = NtCreateFile(
          &FileHandle,
          dwDesiredAccess | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          CreateOptions,
          0LL,
          0);
  if ( v19 < 0 )
  {
    v8 = v19;
    goto LABEL_3;
  }
  RtlSetLastWin32Error(0);
  return FileHandle;
}
