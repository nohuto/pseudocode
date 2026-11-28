/*
 * XREFs of Win32Rename @ 0x1800F0E1C
 * Callers:
 *     SetFileInformationByHandle @ 0x1800F0D30 (SetFileInformationByHandle.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall Win32Rename(HANDLE FileHandle, int a2, __int64 a3, unsigned int a4)
{
  FILE_INFORMATION_CLASS FileInformationClass; // r15d
  const WCHAR *v7; // rbx
  NTSTATUS v8; // eax
  USHORT Length; // ax
  ULONG v10; // r14d
  char *Heap; // rax
  _QWORD *v12; // rsi
  NTSTATUS v13; // edi
  NTSTATUS v14; // ecx
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-10h] BYREF

  IoStatusBlock = 0LL;
  FileInformationClass = FileRenameInformation;
  if ( a2 != 3 )
    FileInformationClass = FileRenameInformationEx;
  NtFileName = 0LL;
  if ( a4 < 0x18 )
  {
    RtlSetLastWin32Error(0x18u);
    return 0LL;
  }
  v7 = (const WCHAR *)(a3 + 20);
  if ( *(_DWORD *)(a3 + 16) >= 2u && *v7 == 58 )
  {
    Length = *(_WORD *)(a3 + 16);
    NtFileName.MaximumLength = Length;
    NtFileName.Length = Length;
    NtFileName.Buffer = (PWCH)(a3 + 20);
  }
  else
  {
    v8 = RtlDosPathNameToNtPathName_U_WithStatus(v7, &NtFileName, 0LL, 0LL);
    if ( v8 < 0 )
    {
      v14 = v8;
      goto LABEL_12;
    }
    Length = NtFileName.Length;
  }
  v10 = Length + 24;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v12 = Heap;
  if ( !Heap )
  {
    BaseSetLastNTError(-1073741801);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
    return 0LL;
  }
  memcpy_0(Heap + 20, NtFileName.Buffer, NtFileName.Length);
  *(_DWORD *)v12 = *(_DWORD *)a3;
  v12[1] = *(_QWORD *)(a3 + 8);
  *((_DWORD *)v12 + 4) = NtFileName.Length;
  v13 = NtSetInformationFile(FileHandle, &IoStatusBlock, v12, v10, FileInformationClass);
  if ( NtFileName.Buffer != v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  if ( v13 < 0 )
  {
    v14 = v13;
LABEL_12:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  return 1LL;
}
