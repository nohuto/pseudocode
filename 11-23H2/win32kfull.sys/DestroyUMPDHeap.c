/*
 * XREFs of ?DestroyUMPDHeap@@YAXPEAU_UMPDHEAP@@@Z
 * Callers:
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?vUMPDCachedResourceCleanup@@YAXPEAU_W32THREAD@@@Z
 *     UMPDCachedResourceCleanupWrap
 * Callees:
 *     <none>
 */

void __fastcall DestroyUMPDHeap(struct _UMPDHEAP *a1)
{
  __int64 v2; // rcx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 1);
    if ( v2 )
    {
      GrepUnsecureVirtualMemory(v2);
    }
    if ( *(_QWORD *)a1 )
    {
      BaseAddress = *(PVOID *)a1;
      RegionSize = 0x400000LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
    Win32FreePool(a1);
  }
}
