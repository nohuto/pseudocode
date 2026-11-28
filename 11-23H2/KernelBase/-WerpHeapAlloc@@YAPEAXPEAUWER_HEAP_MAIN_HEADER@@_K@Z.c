/*
 * XREFs of ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18003BC80
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x18003C27C (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpRegisterFile @ 0x180064C7C (WerpRegisterFile.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x1800B0AAC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     WerpHeapLock @ 0x18003BC50 (WerpHeapLock.c)
 *     WerpHeapUnLock @ 0x18003BE90 (WerpHeapUnLock.c)
 *     GetSystemInfo @ 0x18003BF90 (GetSystemInfo.c)
 *     WerpHeapGetBlockFromFreeList @ 0x18007A048 (WerpHeapGetBlockFromFreeList.c)
 *     VirtualAllocExNuma @ 0x18007AC40 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180088160 (VirtualFreeEx.c)
 */

char *__fastcall WerpHeapAlloc(struct WER_HEAP_MAIN_HEADER *a1, unsigned __int64 a2)
{
  char v3; // si
  _QWORD *BlockFromFreeList; // rbx
  char v5; // r15
  bool v6; // r13
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  SIZE_T v9; // r14
  unsigned int v10; // ecx
  char *v11; // r14
  __int64 v12; // rax
  _SYSTEM_INFO SystemInfo; // [rsp+40h] [rbp-58h] BYREF

  v3 = 0;
  BlockFromFreeList = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 361);
    SetLastError_0(0x57u);
    return 0LL;
  }
  v7 = a2 + 40;
  if ( a2 + 40 < a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when calculating block size\n", 374LL);
    return 0LL;
  }
  v8 = a2 + 47;
  v9 = -1LL;
  if ( v7 + 7 >= v7 )
    v9 = v7 + 7;
  if ( v8 >= v7 )
    v9 &= 0xFFFFFFFFFFFFFFF8uLL;
  if ( v7 + 7 < v7 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when aligning block size\n", 385LL);
    return 0LL;
  }
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  if ( !SystemInfo.dwPageSize )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid page size, GetSystemInfo  may have failed\n", 403LL);
    return 0LL;
  }
  if ( !WerpHeapLock((__int64)a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 409LL);
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    if ( *((_QWORD *)a1 + 8) )
    {
      BlockFromFreeList = (_QWORD *)WerpHeapGetBlockFromFreeList(a1, v9 - 40);
      v6 = BlockFromFreeList != 0LL;
    }
    if ( !BlockFromFreeList )
    {
      v10 = SystemInfo.dwPageSize - *((_QWORD *)a1 + 7) % (unsigned __int64)SystemInfo.dwPageSize;
      if ( v10 < v9 || v10 == SystemInfo.dwPageSize )
        v3 = 1;
      else
        BlockFromFreeList = (_QWORD *)*((_QWORD *)a1 + 7);
    }
    if ( !v3 )
      goto LABEL_19;
  }
  else
  {
    v3 = 1;
  }
  BlockFromFreeList = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, v9, 0x3000u, 4u, 0xFFFFFFFF);
  if ( BlockFromFreeList )
  {
LABEL_19:
    if ( !v6 )
    {
      *((_QWORD *)a1 + 7) = (char *)BlockFromFreeList + v9;
      BlockFromFreeList[3] = (unsigned int)(v9 - 40);
    }
    v11 = (char *)(BlockFromFreeList + 5);
    BlockFromFreeList[2] = BlockFromFreeList + 5;
    *((_DWORD *)BlockFromFreeList + 8) = 1;
    BlockFromFreeList[1] = 0LL;
    *BlockFromFreeList = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 4) )
      *((_QWORD *)a1 + 4) = BlockFromFreeList;
    v12 = *((_QWORD *)a1 + 5);
    if ( v12 )
      *(_QWORD *)(v12 + 8) = BlockFromFreeList;
    *((_QWORD *)a1 + 5) = BlockFromFreeList;
    v5 = 1;
    goto LABEL_30;
  }
  v11 = 0LL;
LABEL_30:
  WerpHeapUnLock(a1);
  if ( !v5 && BlockFromFreeList )
  {
    if ( v3 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BlockFromFreeList, 0LL, 0x8000u);
  }
  return v11;
}
