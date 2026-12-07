/*
 * XREFs of ExpTranslateNtPath
 * Callers:
 *     ExpConvertArcName
 *     NtTranslateFilePath
 * Callees:
 *     BcdEnumerateDisks
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateOutputARC
 *     ExpCreateOutputEFI
 *     ExpCreateOutputSIGNATURE
 *     ExpTranslateSymbolicLink
 *     memset
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

int __fastcall ExpTranslateNtPath(__int64 a1, int a2, char *a3, unsigned int *a4)
{
  int v5; // esi
  const WCHAR *v8; // rbx
  char v9; // di
  char v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  wchar_t *v13; // r14
  int result; // eax
  wchar_t *Buffer; // rbx
  int v16; // esi
  NTSTATUS v17; // ebx
  ULONG OutputBufferLength; // esi
  _DWORD *i; // rax
  NTSTATUS v20; // r15d
  _DWORD *v21; // rbx
  __int64 v22; // rcx
  GUID *v23; // rbx
  int v24; // eax
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v26; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  __int128 v28; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  __int64 OutputBuffer[24]; // [rsp+D0h] [rbp-30h] BYREF
  int v32; // [rsp+1A0h] [rbp+A0h] BYREF
  int v33; // [rsp+1A8h] [rbp+A8h]

  v33 = a2;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = a2;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  DestinationString = 0LL;
  v26 = 0LL;
  IoStatusBlock = 0LL;
  memset(OutputBuffer, 0, 0x8CuLL);
  v32 = 0;
  v8 = (const WCHAR *)(a1 + 12);
  v9 = 1;
  v28 = 0LL;
  v10 = 1;
  RtlInitUnicodeString(&DestinationString, v8);
  v11 = (unsigned __int64)v8 + DestinationString.Length + 2;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( *(_WORD *)(v11 + 2 * v12) );
  v13 = (wchar_t *)(v11 & -(__int64)((_DWORD)v12 != 0));
  if ( v5 != 1 )
  {
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenFile(
               &FileHandle,
               0x100080u,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    if ( result < 0 )
    {
      return result;
    }
    v17 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70048u, 0LL, 0, OutputBuffer, 0x90u);
    if ( v17 >= 0 )
    {
      if ( LODWORD(OutputBuffer[0]) )
      {
        if ( LODWORD(OutputBuffer[0]) != 1 )
        {
          v17 = STATUS_UNRECOGNIZED_MEDIA;
          goto LABEL_24;
        }
      }
      else
      {
        OutputBufferLength = 2352;
        for ( i = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x930uLL, 'rvnE');
              ;
              i = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'rvnE') )
        {
          v21 = i;
          if ( !i )
          {
            ZwClose(FileHandle);
            return -1073741670;
          }
          v20 = ZwDeviceIoControlFile(
                  FileHandle,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  0x70050u,
                  0LL,
                  0,
                  i,
                  OutputBufferLength);
          if ( v20 >= 0 )
          {
            break;
          }
          ExFreePoolWithTag(v21, 0);
          if ( v20 != STATUS_BUFFER_TOO_SMALL )
          {
            v17 = v20;
            goto LABEL_24;
          }
          OutputBufferLength *= 2;
        }
        v32 = v21[2];
        ExFreePoolWithTag(v21, 0);
        v5 = v33;
      }
      ZwClose(FileHandle);
      if ( LODWORD(OutputBuffer[0]) == 1 )
      {
        v23 = (GUID *)&OutputBuffer[6];
      }
      else
      {
        v23 = (GUID *)&v32;
        v9 = 0;
      }
      if ( v5 != 4 )
      {
        return ExpCreateOutputSIGNATURE(
                 (__int64)a3,
                 a4,
                 v23,
                 (unsigned int *)&OutputBuffer[3],
                 &OutputBuffer[1],
                 &OutputBuffer[2],
                 v13,
                 v9);
      }
      if ( v9 )
      {
        v28 = (unsigned __int64)v23;
        if ( (int)BcdEnumerateDisks(v22, (__int64)&v28) >= 0 )
        {
          v24 = OutputBuffer[3];
          if ( BYTE12(v28) )
          {
            v24 = DWORD2(v28);
          }
          LODWORD(OutputBuffer[3]) = v24;
        }
      }
      return ExpCreateOutputEFI(a3, a4, v23, (int *)&OutputBuffer[3], &OutputBuffer[1], &OutputBuffer[2], v13, v9);
    }
LABEL_24:
    ZwClose(FileHandle);
    return v17;
  }
  result = ExpTranslateSymbolicLink(v8, &v26);
  if ( result >= 0 )
  {
    Buffer = v26.Buffer;
  }
  else
  {
    if ( result != -1073741788 )
    {
      return result;
    }
    v10 = 0;
    Buffer = DestinationString.Buffer;
    *(_DWORD *)&v26.Length = *(_DWORD *)&DestinationString.Length;
    v26.Buffer = DestinationString.Buffer;
  }
  v16 = ExpCreateOutputARC(a3, a4, &v26, v13);
  if ( v10 == 1 )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  return v16;
}
