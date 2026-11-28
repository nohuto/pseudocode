/*
 * XREFs of ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B6EC
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899AC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterMetadata @ 0x18008A088 (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5D4 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x18008A9B0 (WerpRegisterFile.c)
 *     WerpRegisterDumpCollection @ 0x18015B420 (WerpRegisterDumpCollection.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetSystemInfo @ 0x18008BA00 (GetSystemInfo.c)
 *     WerpHeapLock @ 0x18008BBC0 (WerpHeapLock.c)
 *     WerpHeapUnLock @ 0x18008BBFC (WerpHeapUnLock.c)
 *     WerpHeapGetBlockFromFreeList @ 0x18008BC64 (WerpHeapGetBlockFromFreeList.c)
 *     VirtualFreeEx @ 0x18008D570 (VirtualFreeEx.c)
 */

char *__fastcall WerpHeapAlloc(struct WER_HEAP_MAIN_HEADER *a1, unsigned __int64 a2)
{
  char v3; // si
  _QWORD *BlockFromFreeList; // rbx
  char v5; // r15
  bool v6; // r13
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  ULONG_PTR v9; // r14
  char *v10; // r14
  __int64 v11; // rax
  int v12; // eax
  const CHAR *v14; // r8
  ULONG AllocationType; // [rsp+20h] [rbp-88h]
  _SYSTEM_INFO SystemInfo; // [rsp+48h] [rbp-60h] BYREF
  PVOID BaseAddress; // [rsp+C0h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+C8h] [rbp+20h] BYREF

  v3 = 0;
  BlockFromFreeList = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Invalid arguments\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      361);
    SetLastError_0(0x57u);
    return 0LL;
  }
  v7 = a2 + 40;
  if ( a2 + 40 < a2 )
  {
    AllocationType = 374;
    v14 = "WER/Heap/%u:%u: ERROR Arithmetic overflow when calculating block size\n";
LABEL_36:
    DbgPrintEx(0x96u, 0, v14, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), AllocationType);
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
    AllocationType = 385;
    v14 = "WER/Heap/%u:%u: ERROR Arithmetic overflow when aligning block size\n";
    goto LABEL_36;
  }
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  if ( !SystemInfo.dwPageSize )
  {
    AllocationType = 403;
    v14 = "WER/Heap/%u:%u: ERROR Invalid page size, GetSystemInfo  may have failed\n";
    goto LABEL_36;
  }
  if ( !(unsigned __int8)WerpHeapLock(a1) )
  {
    AllocationType = 409;
    v14 = "WER/Heap/%u:%u: ERROR Failed to lock the heap\n";
    goto LABEL_36;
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
      if ( SystemInfo.dwPageSize - *((_QWORD *)a1 + 7) % (unsigned __int64)SystemInfo.dwPageSize < v9
        || SystemInfo.dwPageSize - *((_QWORD *)a1 + 7) % (unsigned __int64)SystemInfo.dwPageSize == SystemInfo.dwPageSize )
      {
        v3 = 1;
      }
      else
      {
        BlockFromFreeList = (_QWORD *)*((_QWORD *)a1 + 7);
      }
    }
    if ( !v3 )
      goto LABEL_16;
  }
  else
  {
    v3 = 1;
  }
  RegionSize = v9;
  BaseAddress = 0LL;
  v12 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    BlockFromFreeList = 0LL;
  }
  else
  {
    BlockFromFreeList = BaseAddress;
  }
  if ( BlockFromFreeList )
  {
LABEL_16:
    if ( !v6 )
    {
      *((_QWORD *)a1 + 7) = (char *)BlockFromFreeList + v9;
      BlockFromFreeList[3] = (unsigned int)(v9 - 40);
    }
    v10 = (char *)(BlockFromFreeList + 5);
    BlockFromFreeList[2] = BlockFromFreeList + 5;
    *((_DWORD *)BlockFromFreeList + 8) = 1;
    BlockFromFreeList[1] = 0LL;
    *BlockFromFreeList = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 4) )
      *((_QWORD *)a1 + 4) = BlockFromFreeList;
    v11 = *((_QWORD *)a1 + 5);
    if ( v11 )
      *(_QWORD *)(v11 + 8) = BlockFromFreeList;
    *((_QWORD *)a1 + 5) = BlockFromFreeList;
    v5 = 1;
    goto LABEL_33;
  }
  v10 = 0LL;
LABEL_33:
  WerpHeapUnLock(a1);
  if ( !v5 && BlockFromFreeList )
  {
    if ( v3 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BlockFromFreeList, 0LL, 0x8000u);
  }
  return v10;
}
