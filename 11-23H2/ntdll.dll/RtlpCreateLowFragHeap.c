/*
 * XREFs of RtlpCreateLowFragHeap
 * Callers:
 *     RtlpActivateLowFragmentationHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapProtection
 *     RtlpInitializeLfhRandomDataArray
 *     RtlpInitializeLowFragHeap
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpSecMemFreeVirtualMemory
 *     RtlQueryResourcePolicy
 *     ZwAllocateVirtualMemory
 */

PVOID __fastcall RtlpCreateLowFragHeap(__int64 a1)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // esi
  ULONG_PTR v5; // rcx
  ULONG PageProtection; // eax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // r15
  ULONG HeapProtection; // eax
  __int64 v11; // rcx
  unsigned __int8 *v12; // rsi
  _BYTE *v13; // rcx
  PVOID v14; // r8
  PVOID v15; // rdx
  char *v16; // rcx
  int v18; // [rsp+70h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp+48h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+50h] BYREF
  ULONG_PTR v21; // [rsp+88h] [rbp+58h] BYREF

  v2 = 0;
  if ( (int)RtlQueryResourcePolicy(0, 0, &v18, 4LL) >= 0 && v18 <= 10 )
  {
    v2 = 3;
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x75010F63) != 2 || (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
  {
    v5 = 0LL;
    v4 = v2 & 1;
  }
  else
  {
    v3 = RtlpAffinityState[0];
    v4 = v2 & 1;
    if ( (v2 & 1) != 0 )
    {
      v3 = 1;
    }
    v5 = 48 * ((unsigned int)(v3 - 1) + 69LL + 4LL * (unsigned int)(129 * v3));
  }
  BaseAddress = 0LL;
  RegionSize = v5;
  PageProtection = RtlpGetHeapProtection((_DWORD *)a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, PageProtection) < 0 )
  {
    return 0LL;
  }
  v7 = RtlpAffinityState[0];
  if ( v4 )
  {
    v7 = 1;
  }
  v8 = (unsigned int)(v7 - 1);
  v9 = (unsigned int)v8;
  v21 = (48 * v8 + 7407) & 0xFFFFFFFFFFFFF000uLL;
  HeapProtection = RtlpGetHeapProtection((_DWORD *)a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v21, 0x1000u, HeapProtection) < 0 )
  {
    RegionSize = 0LL;
    RtlpSecMemFreeVirtualMemory(v11, &BaseAddress, &RegionSize, 0x8000u);
    return 0LL;
  }
  v12 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v13 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, v21, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v12);
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, v21, 9);
  }
  RtlpInitializeLowFragHeap(a1, v2, BaseAddress);
  v14 = BaseAddress;
  *(_QWORD *)(*((_QWORD *)BaseAddress + 3) + 568LL) += RegionSize;
  *(_QWORD *)(*((_QWORD *)BaseAddress + 3) + 576LL) += v21;
  *((_QWORD *)BaseAddress + 6) = (char *)BaseAddress + RegionSize;
  v15 = BaseAddress;
  *((_QWORD *)BaseAddress + 5) = (char *)BaseAddress + v21;
  v16 = (char *)BaseAddress + 48 * v9 + 3312;
  *((_QWORD *)BaseAddress + 4) = v16;
  if ( (RtlpLowFragHeapGlobalFlags & 3) == 0 )
  {
    RtlpLowFragHeapGlobalFlags |= 1u;
    RtlpInitializeLfhRandomDataArray((__int64)v16, (__int64)v15, (__int64)v14);
  }
  *((_DWORD *)BaseAddress + 168) = v2;
  return BaseAddress;
}
