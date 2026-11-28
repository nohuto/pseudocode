/*
 * XREFs of BasepAllocateActivationContextActivationBlock @ 0x1800CD65C
 * Callers:
 *     ReadDirectoryChangesExW @ 0x1800CD150 (ReadDirectoryChangesExW.c)
 *     ReadDirectoryChangesW @ 0x1800CD370 (ReadDirectoryChangesW.c)
 *     WriteFileEx @ 0x1800CD550 (WriteFileEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAllocateActivationContextActivationBlock(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v7; // si
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  _QWORD *Heap; // rax
  __int128 handle; // [rsp+40h] [rbp-18h] BYREF

  v7 = a1;
  handle = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    v9 = -1073741585;
  }
  else if ( a4 )
  {
    v8 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &handle, 0x10uLL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s - Failure getting active activation context; ntstatus %08lx\n",
        "BasepAllocateActivationContextActivationBlock",
        v8);
    }
    else
    {
      if ( (BYTE8(handle) & 1) != 0 )
      {
        RtlReleaseActivationContext((HANDLE)handle);
        *(_QWORD *)&handle = 0LL;
      }
      if ( (v7 & 2) != 0 && !(_QWORD)handle )
        goto LABEL_10;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
      *a4 = Heap;
      if ( Heap )
      {
        *(_DWORD *)Heap = 0;
        Heap[3] = handle;
        *(_QWORD *)&handle = 0LL;
        if ( (v7 & 1) != 0 )
          *(_DWORD *)Heap |= 1u;
        Heap[1] = a2;
        Heap[2] = a3;
LABEL_10:
        v9 = 0;
        goto LABEL_11;
      }
      v9 = -1073741801;
    }
  }
  else
  {
    v9 = -1073741582;
  }
LABEL_11:
  if ( (_QWORD)handle )
    RtlReleaseActivationContext((HANDLE)handle);
  return v9;
}
