/*
 * XREFs of OpenFileById @ 0x1800E3E70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenFileById(
        HANDLE hVolumeHint,
        LPFILE_ID_DESCRIPTOR lpFileId,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwFlagsAndAttributes)
{
  DWORD v7; // r10d
  FILE_ID_TYPE Type; // eax
  int v9; // r11d
  DWORD v10; // ebx
  DWORD v11; // edi
  DWORD v12; // r9d
  DWORD v13; // esi
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  _DWORD v19[2]; // [rsp+68h] [rbp-19h] BYREF
  FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *p_FileId; // [rsp+70h] [rbp-11h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+5Fh] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v19[1] = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v7 = dwDesiredAccess;
  IoStatusBlock = 0LL;
  if ( !lpFileId || lpFileId->dwSize < 0x18 )
    goto LABEL_16;
  Type = lpFileId->Type;
  if ( Type )
  {
    if ( (unsigned int)(Type - 1) <= 1 )
    {
      v19[0] = 1048592;
      goto LABEL_5;
    }
LABEL_16:
    RtlSetLastWin32Error(0x57u);
    return (HANDLE)-1LL;
  }
  v19[0] = 524296;
LABEL_5:
  p_FileId = (FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *)&lpFileId->FileId;
  ObjectAttributes.RootDirectory = hVolumeHint;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v19;
  v9 = ((int)dwFlagsAndAttributes >> 31) & 2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  v10 = (dwFlagsAndAttributes >> 25) & 4;
  v11 = (dwFlagsAndAttributes >> 17) & 0x800;
  v12 = ~(dwFlagsAndAttributes >> 25) & 0x20;
  v13 = (dwFlagsAndAttributes >> 11) & 0x4000;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v14 = v9 | v12 | v10 | v11 | v13 | ((dwFlagsAndAttributes & 0x20000000) != 0 ? 8 : 0);
  if ( (dwFlagsAndAttributes & 0x4000000) != 0 )
  {
    v14 = v9 | v12 | v10 | v11 | v13 | ((dwFlagsAndAttributes & 0x20000000) != 0 ? 4104 : 4096);
    v7 = dwDesiredAccess | 0x10000;
  }
  v15 = v14 | 0x200000;
  if ( (dwFlagsAndAttributes & 0x200000) == 0 )
    v15 = v14;
  v16 = v15 | 0x400000;
  if ( (dwFlagsAndAttributes & 0x100000) == 0 )
    v16 = v15;
  v17 = NtCreateFile(
          &FileHandle,
          v7 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          v16 | 0x2000,
          0LL,
          0);
  if ( v17 < 0 )
  {
    FileHandle = (HANDLE)-1LL;
    BaseSetLastNTError(v17);
  }
  return FileHandle;
}
