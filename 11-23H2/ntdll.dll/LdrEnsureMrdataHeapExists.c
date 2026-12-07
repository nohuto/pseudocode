/*
 * XREFs of LdrEnsureMrdataHeapExists
 * Callers:
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlSetProtectedPolicy
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlCreateHeap
 *     RtlDestroyHeap
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

NTSTATUS LdrEnsureMrdataHeapExists()
{
  NTSTATUS result; // eax
  HANDLE Heap; // rax
  void *v2; // rbx
  _DWORD *v3; // rax
  void *v4; // rdi
  void *v5; // rcx
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF

  if ( !LdrControlFlowGuardEnforced() || LdrpMrdataHeap )
  {
    return 0;
  }
  BaseAddress = 0LL;
  RegionSize = LdrpAllocationGranularity;
  result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u);
  if ( result >= 0 )
  {
    Heap = RtlCreateHeap(2u, BaseAddress, 0LL, 0LL, 0LL, 0LL);
    v2 = Heap;
    if ( Heap )
    {
      v3 = RtlAllocateHeap(Heap, 0, 4uLL);
      v4 = v3;
      v5 = v2;
      if ( v3 )
      {
        *v3 = 0;
        RtlProtectHeap(v2, 1u);
        LdrProtectMrdata(0);
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        if ( !LdrpMrdataHeap )
        {
          LdrpMrdataHeapUnprotected = (__int64)v4;
          LdrpMrdataHeap = v2;
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
          LdrProtectMrdata(1);
          return 0;
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        LdrProtectMrdata(1);
        RtlProtectHeap(v2, 0);
        RtlFreeHeap(v2, 0, v4);
        v5 = v2;
      }
      RtlDestroyHeap(v5);
    }
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    return LdrpMrdataHeap == 0LL ? 0xC0000017 : 0;
  }
  return result;
}
