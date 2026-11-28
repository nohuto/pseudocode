/*
 * XREFs of FindFirstFileNameW @ 0x1800C6E50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     FindClose @ 0x18005B160 (FindClose.c)
 *     BasepInitializeFindFileHandle @ 0x1800C7290 (BasepInitializeFindFileHandle.c)
 *     FindParent @ 0x1800C74EC (FindParent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

HANDLE __stdcall FindFirstFileNameW(LPCWSTR lpFileName, DWORD dwFlags, LPDWORD StringLength, PWSTR LinkName)
{
  int *v4; // rsi
  int v5; // r14d
  HANDLE *v6; // rdi
  char v7; // r15
  signed int Parent; // ebx
  HANDLE *v9; // r12
  int *Heap; // rax
  NTSTATUS v11; // eax
  unsigned int *v12; // r13
  size_t v13; // r14
  int v14; // ecx
  DWORD v15; // eax
  DWORD v16; // ecx
  char *v17; // rcx
  ULONG_PTR Information; // rax
  ULONG v20; // ecx
  unsigned int v21; // [rsp+60h] [rbp-B8h]
  PVOID P; // [rsp+68h] [rbp-B0h] BYREF
  HANDLE *v23; // [rsp+70h] [rbp-A8h]
  HANDLE FileHandle; // [rsp+78h] [rbp-A0h] BYREF
  DWORD v25; // [rsp+80h] [rbp-98h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-90h] BYREF
  _UNICODE_STRING v27; // [rsp+98h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-70h] BYREF
  ULONG Length; // [rsp+128h] [rbp+10h]
  ULONG Lengtha; // [rsp+128h] [rbp+10h]

  IoStatusBlock = 0LL;
  v4 = 0LL;
  P = 0LL;
  v5 = 96;
  Length = 96;
  FileHandle = (HANDLE)-1LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v27 = 0LL;
  v6 = 0LL;
  v23 = 0LL;
  if ( dwFlags )
  {
    v20 = 87;
LABEL_43:
    RtlSetLastWin32Error(v20);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v27, 0LL, 0LL) )
  {
    v20 = 3;
    goto LABEL_43;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v27;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = 1;
  Parent = NtCreateFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             7u,
             1u,
             0x200020u,
             0LL,
             0);
  v21 = Parent;
  if ( !Parent )
  {
    v6 = (HANDLE *)BasepInitializeFindFileHandle(FileHandle, 0LL, 0LL);
    v23 = v6;
    v9 = v6;
    if ( v6 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v4 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v5 = Length;
        }
        Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        v4 = Heap;
        P = Heap;
        if ( !Heap )
        {
          Parent = -1073741670;
          v21 = -1073741670;
          v6 = v23;
          goto LABEL_31;
        }
        v6 = v23;
        v11 = NtQueryInformationFile(*v23, &IoStatusBlock, Heap, Length, FileHardLinkInformation);
        Parent = v11;
        v21 = v11;
        v5 = *v4;
        Length = *v4;
      }
      while ( v11 == -2147483643 );
      if ( v11 )
        goto LABEL_31;
      if ( IoStatusBlock.Information )
      {
        v23[1] = v4;
        *((_DWORD *)v6 + 6) = IoStatusBlock.Information;
        *((_DWORD *)v6 + 7) = IoStatusBlock.Information;
        P = 0LL;
        v12 = (unsigned int *)v4;
        Parent = FindParent(*v6, *((_QWORD *)v4 + 2), &P);
        v21 = Parent;
        v4 = (int *)P;
        if ( Parent >= 0 )
        {
          v13 = *(unsigned int *)P;
          if ( (_DWORD)v13 == 2 )
          {
            v14 = 1;
          }
          else
          {
            v7 = 0;
            v14 = 2;
          }
          v15 = v14 + v12[6] + ((unsigned int)v13 >> 1);
          Lengtha = v15;
          v16 = *StringLength;
          v25 = v16;
          Parent = v16 < v15 ? 0x80000005 : 0;
          *StringLength = v15;
          if ( v15 > v16 )
          {
            v21 = v16 < v15 ? 0x80000005 : 0;
          }
          else
          {
            memcpy_0(LinkName, v4 + 1, v13);
            if ( !v7 )
            {
              *(PWSTR)((char *)LinkName + v13) = 92;
              LODWORD(v13) = v13 + 2;
            }
            memcpy_0((char *)LinkName + (unsigned int)v13, v12 + 7, 2LL * v12[6]);
            *(WCHAR *)((char *)&LinkName[v12[6]] + (unsigned int)v13) = 0;
            v21 = Parent;
            v15 = Lengtha;
            v16 = v25;
          }
          if ( v15 <= v16 )
          {
            v17 = (char *)v9[1];
            if ( v12[2] )
            {
              Information = v12[2];
              v17 += 8;
            }
            else
            {
              Information = IoStatusBlock.Information;
            }
            v9[2] = &v17[Information];
          }
        }
        goto LABEL_31;
      }
      Parent = -1073741807;
    }
    else
    {
      Parent = -1073741670;
    }
    v21 = Parent;
  }
LABEL_31:
  if ( v27.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27.Buffer);
    Parent = v21;
    v4 = (int *)P;
    v6 = v23;
  }
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Parent = v21;
    v6 = v23;
  }
  if ( Parent )
  {
    BaseSetLastNTError(Parent);
    if ( FileHandle != (HANDLE)-1LL )
      NtClose(FileHandle);
    if ( v6 )
      FindClose(v6);
    return (HANDLE)-1LL;
  }
  return v6;
}
