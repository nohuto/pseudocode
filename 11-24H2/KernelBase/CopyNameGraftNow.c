/*
 * XREFs of CopyNameGraftNow @ 0x180114D10
 * Callers:
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     DeleteFileW @ 0x1800D4B90 (DeleteFileW.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180127898 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall CopyNameGraftNow(
        HANDLE FileHandle,
        PCWSTR DosFileName,
        LPCWSTR lpFileName,
        int a4,
        int a5,
        int a6,
        int a7,
        _BYTE *a8,
        HANDLE Event)
{
  unsigned __int16 *OutputBuffer; // rsi
  int v15; // eax
  NTSTATUS Status; // ebx
  NTSTATUS v17; // eax
  NTSTATUS v18; // ecx
  NTSTATUS v19; // eax
  ULONG v20; // eax
  PWCH v21; // rax
  int v22; // eax
  HANDLE FileHandlea; // [rsp+68h] [rbp-120h] BYREF
  int Information; // [rsp+70h] [rbp-118h]
  unsigned int v25; // [rsp+74h] [rbp-114h]
  ULONG Privilege; // [rsp+78h] [rbp-110h] BYREF
  PVOID ReturnedState; // [rsp+80h] [rbp-108h] BYREF
  PVOID P; // [rsp+88h] [rbp-100h]
  PVOID Buffer; // [rsp+90h] [rbp-F8h]
  _UNICODE_STRING NtFileName; // [rsp+98h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-E0h] BYREF
  _UNICODE_STRING String2; // [rsp+B8h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK v33; // [rsp+C8h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-B0h] BYREF
  int v35; // [rsp+108h] [rbp-80h]
  LPCWSTR v36; // [rsp+110h] [rbp-78h]
  unsigned __int16 *v37; // [rsp+118h] [rbp-70h]
  _OWORD FileInformation[2]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v39; // [rsp+140h] [rbp-48h]

  v36 = lpFileName;
  v25 = 0;
  FileHandlea = (HANDLE)-1LL;
  IoStatusBlock = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  v39 = 0LL;
  v35 = 0;
  NtFileName = 0LL;
  String2 = 0LL;
  P = 0LL;
  Buffer = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v33 = 0LL;
  Information = 0;
  ReturnedState = 0LL;
  OutputBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v37 = OutputBuffer;
  if ( !OutputBuffer )
  {
    BaseSetLastNTError(-1073741801);
    return 0LL;
  }
  v15 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v15 < 0
    || (P = NtFileName.Buffer, v15 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &String2, 0LL, 0LL), v15 < 0) )
  {
    if ( v15 == -1073741801 || v15 == -1073741670 )
      BaseSetLastNTError(v15);
    else
      RtlSetLastWin32Error(3u);
  }
  else
  {
    Buffer = String2.Buffer;
    if ( !RtlEqualUnicodeString(&NtFileName, &String2, 1u) )
    {
      Status = NtFsControlFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, OutputBuffer, 0x4000u);
      if ( Status == 259 )
      {
        do
        {
          v17 = NtWaitForSingleObject(Event, 1u, 0LL);
          Status = v17;
          if ( v17 >= 0 && v17 != 257 )
            Status = IoStatusBlock.Status;
        }
        while ( Status == 257 );
      }
      if ( Status < 0 )
        goto LABEL_17;
      if ( *(_DWORD *)OutputBuffer == -1610612733 )
      {
        if ( *(_DWORD *)OutputBuffer != -1610612724 )
          goto LABEL_25;
      }
      else if ( *(_DWORD *)OutputBuffer != -1610612724 )
      {
        v18 = -1073741773;
        goto LABEL_18;
      }
      Privilege = 35;
      v19 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
      Status = v19;
      if ( v19 < 0 )
      {
LABEL_24:
        v18 = v19;
        goto LABEL_18;
      }
LABEL_25:
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &String2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( (a4 & 1) != 0 )
        v20 = !(*a8 & 1) + 2;
      else
        v20 = 2 * (*(_DWORD *)a8 & 1);
      Status = NtCreateFile(&FileHandlea, 0xC0000000, &ObjectAttributes, &v33, 0LL, 0, 3u, v20, a4 | 0x200000, 0LL, 0);
      if ( Status < 0 )
      {
        FileHandlea = (HANDLE)-1LL;
LABEL_17:
        v18 = Status;
LABEL_18:
        BaseSetLastNTError(v18);
        goto LABEL_65;
      }
      Information = v33.Information;
      if ( NtFileName.Length == 96 )
      {
        v21 = NtFileName.Buffer;
      }
      else
      {
        if ( NtFileName.Length != 98 )
          goto LABEL_59;
        v21 = NtFileName.Buffer;
        if ( NtFileName.Buffer[48] != 92 )
          goto LABEL_59;
      }
      if ( *v21 == 92
        && (v21[1] == 63 || v21[1] == 92)
        && v21[2] == 63
        && v21[3] == 92
        && v21[4] == 86
        && v21[5] == 111
        && v21[6] == 108
        && v21[7] == 117
        && v21[8] == 109
        && v21[9] == 101
        && v21[10] == 123
        && v21[19] == 45
        && v21[24] == 45
        && v21[29] == 45
        && v21[34] == 45
        && v21[47] == 125 )
      {
        if ( RtlGetCurrentTransaction() )
        {
          v18 = -1073741637;
          goto LABEL_18;
        }
        if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
        {
          v22 = SetVolumeMountPointWStub(lpFileName, OutputBuffer + 8);
        }
        else
        {
          BaseSetLastNTError(-1073741637);
          v22 = 0;
        }
        if ( !v22 )
          goto LABEL_65;
        goto LABEL_60;
      }
LABEL_59:
      v19 = NtFsControlFile(
              FileHandlea,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              0x900A4u,
              OutputBuffer,
              OutputBuffer[2] + 8,
              0LL,
              0);
      Status = v19;
      if ( v19 < 0 )
        goto LABEL_24;
LABEL_60:
      v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      Status = v19;
      if ( v19 >= 0 )
      {
        FileInformation[0] = 0LL;
        LODWORD(v39) = 0;
        Status = NtSetInformationFile(FileHandlea, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( Status == -1073741757 )
        {
          CloseHandle(FileHandlea);
          Status = NtCreateFile(&FileHandlea, 0x100u, &ObjectAttributes, &v33, 0LL, 0, 0, 1u, a4 | 0x200000, 0LL, 0);
          if ( Status >= 0 )
            Status = NtSetInformationFile(FileHandlea, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        }
        v25 = 1;
        goto LABEL_65;
      }
      goto LABEL_24;
    }
  }
  FileHandlea = (HANDLE)-1LL;
  Status = 0;
LABEL_65:
  if ( FileHandlea != (HANDLE)-1LL )
    CloseHandle(FileHandlea);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( Status < 0 && Information == 2 )
    DeleteFileW(lpFileName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  return v25;
}
