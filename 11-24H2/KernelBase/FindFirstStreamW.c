/*
 * XREFs of FindFirstStreamW @ 0x1800C6AD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     FindClose @ 0x18005B160 (FindClose.c)
 *     BasepInitializeFindFileHandle @ 0x1800C7290 (BasepInitializeFindFileHandle.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

HANDLE __stdcall FindFirstStreamW(
        LPCWSTR lpFileName,
        STREAM_INFO_LEVELS InfoLevel,
        LPVOID lpFindStreamData,
        DWORD dwFlags)
{
  PVOID v5; // r15
  int v6; // ebx
  HANDLE *v7; // rsi
  NTSTATUS v8; // r14d
  HANDLE *v9; // r13
  PVOID Heap; // rax
  NTSTATUS v11; // eax
  unsigned int *v12; // rdi
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  char *v15; // rcx
  ULONG v17; // ecx
  int v18; // [rsp+60h] [rbp-98h]
  ULONG Length; // [rsp+64h] [rbp-94h]
  PVOID P; // [rsp+68h] [rbp-90h]
  HANDLE *v21; // [rsp+70h] [rbp-88h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-80h] BYREF
  _UNICODE_STRING v23; // [rsp+88h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-60h] BYREF
  HANDLE FileHandle; // [rsp+110h] [rbp+18h] BYREF

  IoStatusBlock = 0LL;
  v5 = 0LL;
  P = 0LL;
  v6 = 32;
  Length = 32;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v23 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  if ( InfoLevel || dwFlags )
  {
    v17 = 87;
    goto LABEL_35;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v23, 0LL, 0LL) )
  {
    v17 = 3;
LABEL_35:
    RtlSetLastWin32Error(v17);
    return (HANDLE)-1LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v23;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 1u, 0x200020u, 0LL, 0);
  v18 = v8;
  if ( !v8 )
  {
    v7 = (HANDLE *)BasepInitializeFindFileHandle(FileHandle, 0LL, 0LL);
    v21 = v7;
    v9 = v7;
    if ( v7 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v5 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v6 = Length;
        }
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v5 = Heap;
        P = Heap;
        if ( !Heap )
        {
          v8 = -1073741670;
          v18 = -1073741670;
          v7 = v21;
          goto LABEL_22;
        }
        v7 = v21;
        v11 = NtQueryInformationFile(*v21, &IoStatusBlock, Heap, Length, FileStreamInformation);
        v8 = v11;
        v18 = v11;
        v6 = 2 * Length;
        Length *= 2;
      }
      while ( v11 == -2147483643 );
      if ( v11 )
        goto LABEL_22;
      if ( IoStatusBlock.Information )
      {
        v21[1] = v5;
        *((_DWORD *)v21 + 6) = IoStatusBlock.Information;
        *((_DWORD *)v21 + 7) = IoStatusBlock.Information;
        v5 = 0LL;
        P = 0LL;
        v12 = (unsigned int *)v21[1];
        *(_QWORD *)lpFindStreamData = *((_QWORD *)v12 + 1);
        v13 = v12[1];
        if ( v13 > 0x24E )
          v13 = 590;
        v14 = v13;
        memcpy_0((char *)lpFindStreamData + 8, v12 + 6, v13);
        *((_WORD *)lpFindStreamData + (v14 >> 1) + 4) = 0;
        v15 = (char *)v9[1];
        if ( *v12 )
          v9[2] = &v15[*v12];
        else
          v9[2] = &v15[IoStatusBlock.Information];
        goto LABEL_22;
      }
      v8 = -1073741807;
    }
    else
    {
      v8 = -1073741670;
    }
    v18 = v8;
  }
LABEL_22:
  if ( v23.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23.Buffer);
    v8 = v18;
    v5 = P;
    v7 = v21;
  }
  if ( v8 )
  {
    BaseSetLastNTError(v8);
    if ( FileHandle )
      NtClose(FileHandle);
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v7 = v21;
    }
    if ( v7 )
      FindClose(v7);
    return (HANDLE)-1LL;
  }
  return v7;
}
