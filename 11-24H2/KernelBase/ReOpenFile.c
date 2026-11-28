/*
 * XREFs of ReOpenFile @ 0x1800FDEE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HANDLE __stdcall ReOpenFile(HANDLE hOriginalFile, DWORD dwDesiredAccess, DWORD dwShareMode, DWORD dwFlagsAndAttributes)
{
  DWORD v8; // edx
  DWORD v9; // ecx
  int v10; // r8d
  DWORD v11; // r9d
  DWORD v12; // r10d
  DWORD v13; // r11d
  int v14; // edx
  int v15; // eax
  DWORD v16; // ebx
  ULONG CreateOptions; // ebx
  NTSTATUS v18; // eax
  NTSTATUS v20; // ecx
  DWORD v21; // edi
  unsigned int v22; // ecx
  HANDLE FileHandle; // [rsp+68h] [rbp-61h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-19h] BYREF
  int v27; // [rsp+C0h] [rbp-9h] BYREF
  int v28; // [rsp+C4h] [rbp-5h]
  __int16 v29; // [rsp+C8h] [rbp-1h]
  __int16 v30; // [rsp+CAh] [rbp+1h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  v30 = 0;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( (dwFlagsAndAttributes & 0x5AFFB7) != 0 )
  {
    v20 = -1073741811;
  }
  else
  {
    v8 = dwFlagsAndAttributes >> 25;
    v9 = dwFlagsAndAttributes & 0x20000000;
    v10 = ((int)dwFlagsAndAttributes >> 31) & 2;
    v11 = (dwFlagsAndAttributes >> 25) & 4;
    v12 = (dwFlagsAndAttributes >> 17) & 0x800;
    v13 = (dwFlagsAndAttributes >> 11) & 0x4000;
    v14 = ~(_BYTE)v8 & 0x20;
    v15 = (dwFlagsAndAttributes & 0x100000) != 0 ? 0x400000 : 0;
    v16 = v10 | v14 | v11 | v12 | v13 | dwFlagsAndAttributes & 0x200000 | v15 | (v9 != 0 ? 8 : 0);
    if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
    {
      v16 = v10 | v14 | v11 | v12 | v13 | dwFlagsAndAttributes & 0x200000 | v15 | (v9 != 0 ? 4104 : 4096);
      dwDesiredAccess |= 0x10000u;
    }
    CreateOptions = v16 | 0x40;
    RtlInitUnicodeString(&DestinationString, &word_1802A37D8);
    ObjectAttributes.RootDirectory = hOriginalFile;
    ObjectAttributes.Length = 48;
    ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Attributes = ~(unsigned __int8)(dwFlagsAndAttributes >> 18) & 0x40;
    ObjectAttributes.ObjectName = &DestinationString;
    if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    {
      v21 = dwFlagsAndAttributes & 0xF0000;
      LOBYTE(v29) = (v21 & 0x40000) != 0;
      v22 = v21 & 0xFFFBFFFF;
      if ( (v21 & 0x40000) == 0 )
        v22 = v21;
      if ( (v22 & 0x80000) != 0 )
      {
        HIBYTE(v29) = 1;
        v22 &= ~0x80000u;
      }
      else
      {
        HIBYTE(v29) = 0;
      }
      v28 = HIWORD(v22);
    }
    else
    {
      v29 = 257;
      v28 = 2;
    }
    v27 = 12;
    ObjectAttributes.SecurityQualityOfService = &v27;
    v18 = NtCreateFile(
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
    if ( v18 >= 0 )
    {
      RtlSetLastWin32Error(0);
      return FileHandle;
    }
    v20 = v18;
  }
  BaseSetLastNTError(v20);
  return (HANDLE)-1LL;
}
