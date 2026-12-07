/*
 * XREFs of SdbpGetFileTimestamp
 * Callers:
 *     SdbGetMergeRedirectPath
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AslLogCallPrintf
 *     memset_0
 */

__int64 __fastcall SdbpGetFileTimestamp(_QWORD *a1, const WCHAR *a2)
{
  _UNICODE_STRING *p_DestinationString; // rbx
  NTSTATUS v5; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax
  __int64 v8; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE FileInformation[16]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-28h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  _BYTE v20[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v21; // [rsp+108h] [rbp+8h]
  __int64 v22; // [rsp+110h] [rbp+10h]

  FileHandle = 0LL;
  memset_0(v20, 0, 0x48uLL);
  NtFileName.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  p_DestinationString = &DestinationString;
  if ( _wcsnicmp(a2, L"\\SystemRoot\\", 0xCuLL) )
  {
    v5 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &NtFileName, 0LL, 0LL);
    if ( v5 < 0 )
    {
      goto LABEL_15;
    }
    p_DestinationString = &NtFileName;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = p_DestinationString;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW )
  {
    v5 = STATUS_UNSUCCESSFUL;
    goto LABEL_15;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "NtQueryInformationByName");
  if ( ProcAddress && (int)ProcAddress(&ObjectAttributes, &IoStatusBlock, v20, 72LL, 68) >= 0 )
  {
    v8 = v22;
  }
  else
  {
    v9 = ZwCreateFile(
           &FileHandle,
           0x80100080,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0);
    v5 = v9;
    if ( v9 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetFileTimestamp", 1379LL, (__int64)"Failed to open file [%x]", v9);
      goto LABEL_15;
    }
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v5 = v10;
    if ( v10 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetFileTimestamp",
        1389LL,
        (__int64)"Failed to get timestamp from %S. [%x]",
        a2,
        v10);
      goto LABEL_15;
    }
    v21 = v18;
    v8 = v19;
    v22 = v19;
  }
  *a1 = v8;
  v5 = 0;
LABEL_15:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( NtFileName.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return (unsigned int)v5;
}
