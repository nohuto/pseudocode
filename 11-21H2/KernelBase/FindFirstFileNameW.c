/*
 * XREFs of FindFirstFileNameW @ 0x1800B42A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepInitializeFindFileHandle @ 0x180049610 (BasepInitializeFindFileHandle.c)
 *     FindClose @ 0x180089CD0 (FindClose.c)
 *     BasepBuildNameFromComponentsW @ 0x1800B45FC (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x1800B46B4 (FindParent.c)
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
  __int64 v13; // rsi
  __int64 v14; // rcx
  ULONG_PTR Information; // rax
  ULONG v17; // ecx
  int v18; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+68h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+70h] [rbp-88h]
  HANDLE FileHandle; // [rsp+78h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-78h] BYREF
  _UNICODE_STRING v23; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  ULONG Length; // [rsp+108h] [rbp+10h]

  v6 = 0LL;
  P = 0LL;
  v7 = 96;
  Length = 96;
  FileHandle = (HANDLE)-1LL;
  v8 = 0LL;
  v20 = 0LL;
  if ( dwFlags )
  {
    v17 = 87;
LABEL_35:
    RtlSetLastWin32Error(v17);
    return (HANDLE)-1LL;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v23, 0LL, 0LL) )
  {
    v17 = 3;
    goto LABEL_35;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v23;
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
  v18 = Parent;
  if ( !Parent )
  {
    v8 = BasepInitializeFindFileHandle((_RTL_CRITICAL_SECTION_DEBUG *)FileHandle, 0, 0);
    v20 = v8;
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
          v18 = -1073741670;
          v8 = v20;
          goto LABEL_22;
        }
        v8 = v20;
        v12 = NtQueryInformationFile(v20->DebugInfo, &IoStatusBlock, Heap, Length, FileHardLinkInformation);
        Parent = v12;
        v18 = v12;
        v7 = *v6;
        Length = *v6;
      }
      while ( v12 == -2147483643 );
      if ( v12 )
        goto LABEL_22;
      if ( !IoStatusBlock.Information )
      {
        Parent = -1073741807;
        goto LABEL_19;
      }
      *(_QWORD *)&v20->LockCount = v6;
      LODWORD(v8->LockSemaphore) = IoStatusBlock.Information;
      HIDWORD(v8->LockSemaphore) = IoStatusBlock.Information;
      P = 0LL;
      v13 = *(_QWORD *)&v8->LockCount;
      Parent = FindParent(v8->DebugInfo, *(_QWORD *)(v13 + 16), &P);
      v18 = Parent;
      v6 = (int *)P;
      if ( Parent >= 0 )
      {
        Parent = BasepBuildNameFromComponentsW(P, v13 + 8, StringLength, LinkName);
        v18 = Parent;
        if ( Parent >= 0 )
        {
          v14 = *(_QWORD *)&v8->LockCount;
          if ( *(_DWORD *)(v13 + 8) )
          {
            Information = *(unsigned int *)(v13 + 8);
            v14 += 8LL;
          }
          else
          {
            Information = IoStatusBlock.Information;
          }
          v10->OwningThread = (HANDLE)(Information + v14);
        }
      }
    }
    else
    {
      Parent = -1073741670;
LABEL_19:
      v18 = Parent;
    }
  }
LABEL_22:
  if ( v23.Length )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23.Buffer);
    Parent = v18;
    v6 = (int *)P;
    v8 = v20;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Parent = v18;
    v8 = v20;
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
