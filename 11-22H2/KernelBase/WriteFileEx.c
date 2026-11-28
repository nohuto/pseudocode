/*
 * XREFs of WriteFileEx @ 0x18007E5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18007E78C @ 0x18007E78C (sub_18007E78C.c)
 *     sub_18014BC5C @ 0x18014BC5C (sub_18014BC5C.c)
 */

BOOL __stdcall WriteFileEx(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  LPOVERLAPPED_COMPLETION_ROUTINE v5; // rdi
  void (__cdecl *v6)(PVOID, PIO_STATUS_BLOCK, ULONG); // rbp
  void *v7; // rbx
  int v12; // eax
  NTSTATUS v13; // edi
  NTSTATUS v15; // ecx
  void *v16; // [rsp+98h] [rbp+20h] BYREF

  v5 = lpCompletionRoutine;
  v6 = ApcRoutine;
  v7 = 0LL;
  lpCompletionRoutine = (LPOVERLAPPED_COMPLETION_ROUTINE)lpOverlapped->Pointer;
  v16 = 0LL;
  if ( v5 )
  {
    v12 = sub_18007E78C(2LL, v5, lpOverlapped, &v16);
    if ( v12 < 0 )
    {
      v15 = v12;
      goto LABEL_9;
    }
    v7 = v16;
    if ( v16 )
    {
      v6 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))sub_1801791D0;
      v5 = (LPOVERLAPPED_COMPLETION_ROUTINE)v16;
    }
  }
  v13 = NtWriteFile(
          hFile,
          0LL,
          v6,
          v5,
          (PIO_STATUS_BLOCK)lpOverlapped,
          (PVOID)lpBuffer,
          nNumberOfBytesToWrite,
          (PLARGE_INTEGER)&lpCompletionRoutine,
          0LL);
  if ( (v13 & 0xC0000000) != 0xC0000000 )
    return 1;
  if ( v7 )
    sub_18014BC5C(v7);
  v15 = v13;
LABEL_9:
  sub_18002BF60(v15);
  return 0;
}
