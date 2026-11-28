/*
 * XREFs of sub_18007D28C @ 0x18007D28C
 * Callers:
 *     SetFileInformationByHandle @ 0x18007D1C0 (SetFileInformationByHandle.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18007D28C(HANDLE FileHandle, int a2, __int64 a3, unsigned int a4)
{
  FILE_INFORMATION_CLASS FileInformationClass; // r15d
  const WCHAR *v7; // rbx
  NTSTATUS v8; // eax
  USHORT Length; // ax
  ULONG v10; // r14d
  char *Heap; // rax
  _QWORD *v12; // rsi
  NTSTATUS v13; // edi
  NTSTATUS v15; // ecx
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-10h] BYREF

  NtFileName = 0LL;
  FileInformationClass = FileRenameInformation;
  if ( a2 != 3 )
    FileInformationClass = FileRenameInformationEx;
  if ( a4 < 0x18 )
  {
    RtlSetLastWin32Error(0x18u);
  }
  else
  {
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
        v15 = v8;
LABEL_19:
        sub_18002BF60(v15);
        return 0LL;
      }
      Length = NtFileName.Length;
    }
    v10 = Length + 24;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v12 = Heap;
    if ( Heap )
    {
      memcpy(Heap + 20, NtFileName.Buffer, NtFileName.Length);
      *(_DWORD *)v12 = *(_DWORD *)a3;
      v12[1] = *(_QWORD *)(a3 + 8);
      *((_DWORD *)v12 + 4) = NtFileName.Length;
      v13 = NtSetInformationFile(FileHandle, &IoStatusBlock, v12, v10, FileInformationClass);
      if ( NtFileName.Buffer != v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      if ( v13 >= 0 )
        return 1LL;
      v15 = v13;
      goto LABEL_19;
    }
    sub_18002BF60(-1073741801);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return 0LL;
}
