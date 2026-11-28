/*
 * XREFs of FindFirstFileNameW @ 0x1800ACFC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x18003E51C (BasepInitializeFindFileHandle.c)
 *     FindClose @ 0x18003E5C0 (FindClose.c)
 *     BasepBuildNameFromComponentsW @ 0x1800AD438 (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x1800AD4F0 (FindParent.c)
 */

HANDLE __stdcall FindFirstFileNameW(LPCWSTR lpFileName, DWORD dwFlags, LPDWORD StringLength, PWSTR LinkName)
{
  int *v6; // rdi
  int v7; // esi
  _RTL_CRITICAL_SECTION *v8; // rbx
  int Parent; // edx
  _RTL_CRITICAL_SECTION *v10; // r14
  int *Heap; // rax
  NTSTATUS v12; // eax
  _DWORD *v13; // rsi
  char *v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR Information; // rax
  ULONG v18; // ecx
  int v19; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+68h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+70h] [rbp-88h]
  HANDLE FileHandle; // [rsp+78h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-78h] BYREF
  _UNICODE_STRING v24; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  ULONG Length; // [rsp+108h] [rbp+10h]

  v6 = 0LL;
  P = 0LL;
  v7 = 96;
  Length = 96;
  FileHandle = (HANDLE)-1LL;
  v8 = 0LL;
  v21 = 0LL;
  if ( dwFlags )
  {
    v18 = 87;
LABEL_36:
    RtlSetLastWin32Error(v18);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v24, 0LL, 0LL) )
  {
    v18 = 3;
    goto LABEL_36;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v24;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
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
  v19 = Parent;
  if ( !Parent )
  {
    v8 = BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle, 0, 0);
    v21 = v8;
    v10 = v8;
    if ( v8 )
    {
      FileHandle = 0LL;
      do
      {
        if ( v6 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v7 = Length;
        }
        Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        v6 = Heap;
        P = Heap;
        if ( !Heap )
        {
          Parent = -1073741670;
          v19 = -1073741670;
          v8 = v21;
          goto LABEL_23;
        }
        v8 = v21;
        v12 = NtQueryInformationFile(v21->DebugInfo, &IoStatusBlock, Heap, Length, FileHardLinkInformation);
        Parent = v12;
        v19 = v12;
        v7 = *v6;
        Length = *v6;
      }
      while ( v12 == -2147483643 );
      if ( v12 )
        goto LABEL_23;
      if ( !IoStatusBlock.Information )
      {
        Parent = -1073741807;
        goto LABEL_20;
      }
      *(_QWORD *)&v21->LockCount = v6;
      LODWORD(v8->LockSemaphore) = IoStatusBlock.Information;
      HIDWORD(v8->LockSemaphore) = IoStatusBlock.Information;
      P = 0LL;
      Parent = FindParent(v8->DebugInfo, *((_QWORD *)v6 + 2), &P);
      v19 = Parent;
      if ( Parent < 0 )
      {
        v6 = (int *)P;
      }
      else
      {
        v13 = v6 + 2;
        v14 = (char *)(v6 + 2);
        v6 = (int *)P;
        Parent = BasepBuildNameFromComponentsW(P, v14, StringLength, LinkName);
        v19 = Parent;
        if ( Parent >= 0 )
        {
          v15 = *(_QWORD *)&v10->LockCount;
          if ( *v13 )
          {
            Information = (unsigned int)*v13;
            v15 += 8LL;
          }
          else
          {
            Information = IoStatusBlock.Information;
          }
          v10->OwningThread = (HANDLE)(Information + v15);
        }
      }
    }
    else
    {
      Parent = -1073741670;
LABEL_20:
      v19 = Parent;
    }
  }
LABEL_23:
  if ( v24.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24.Buffer);
    Parent = v19;
    v6 = (int *)P;
    v8 = v21;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Parent = v19;
    v8 = v21;
  }
  if ( Parent )
  {
    BaseSetLastNTError(Parent);
    if ( FileHandle != (HANDLE)-1LL )
      NtClose(FileHandle);
    if ( v8 )
      FindClose(v8);
    return (HANDLE)-1LL;
  }
  return v8;
}
