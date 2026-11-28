/*
 * XREFs of FindParent @ 0x1800C74EC
 * Callers:
 *     FindFirstFileNameW @ 0x1800C6E50 (FindFirstFileNameW.c)
 *     FindNextFileNameW @ 0x1800C7350 (FindNextFileNameW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindParent(void *a1, __int64 a2, PVOID *a3)
{
  unsigned int v4; // ebx
  NTSTATUS v5; // edi
  PVOID Heap; // rax
  ULONG Length; // [rsp+60h] [rbp-68h]
  _DWORD v9[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES v12; // [rsp+88h] [rbp-40h] BYREF
  __int64 v13; // [rsp+D8h] [rbp+10h] BYREF
  HANDLE FileHandle; // [rsp+E8h] [rbp+20h] BYREF

  v13 = a2;
  FileHandle = (HANDLE)-1LL;
  v9[1] = 0;
  *(&v12.Length + 1) = 0;
  memset(&v12.ObjectName, 0, 32);
  IoStatusBlock = 0LL;
  v4 = 512;
  Length = 512;
  v10 = &v13;
  v9[0] = 524296;
  v12.Length = 48;
  v12.RootDirectory = a1;
  v12.Attributes = 64;
  v12.ObjectName = (PUNICODE_STRING)v9;
  v5 = NtCreateFile(&FileHandle, 0x100080u, &v12, &IoStatusBlock, 0LL, 0x80u, 0, 1u, 0x2020u, 0LL, 0);
  if ( v5 >= 0 )
  {
    while ( 1 )
    {
      if ( *a3 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a3);
        v4 = Length;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      *a3 = Heap;
      if ( !Heap )
        break;
      v5 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, Length, FileNameInformation);
      v4 = 2 * Length;
      Length *= 2;
      if ( v5 != -2147483643 )
        goto LABEL_8;
    }
    v5 = -1073741670;
  }
LABEL_8:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  return (unsigned int)v5;
}
