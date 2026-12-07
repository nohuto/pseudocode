/*
 * XREFs of SmKmStoreHelperCommandProcess
 * Callers:
 *     SmKmStoreHelperCommandCleanup
 *     SmKmStoreHelperWorker
 * Callees:
 *     ?SmKmProbeAndLockAddress@@YAJPEAX_KPEAU_MDL@@K@Z
 *     _guard_dispatch_icall
 *     MmStoreAllocateVirtualMemory
 *     MmStoreFreeVirtualMemory
 *     SmFpAllocate
 *     SmFpFree
 *     SmKmUnlockMdl
 *     SmKmVirtualLockCtxLockMemory
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmSetThreadPagePriority
 *     ZwUnlockVirtualMemory
 */

void __fastcall SmKmStoreHelperCommandProcess(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // ebx
  LONG *v10; // rcx
  struct _MDL *v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // r15d
  struct _MDL *v14; // r12
  PVOID v15; // rcx
  int v16; // eax
  ULONG_PTR v17; // rcx
  PVOID v18; // rcx
  int v19; // eax
  struct _KTHREAD *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+80h] [rbp+40h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp+48h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  v5 = a2 - 2;
  if ( !v5 )
  {
    RegionSize = *(_QWORD *)(a3 + 8);
    BaseAddress = (PVOID)MmStoreAllocateVirtualMemory(RegionSize);
    v18 = BaseAddress;
    if ( BaseAddress )
    {
      if ( *(_QWORD *)(a1 + 112) )
      {
        if ( (*(_DWORD *)(a3 + 32) & 1) == 0 )
        {
          v19 = SmKmVirtualLockCtxLockMemory(*(_QWORD *)(a1 + 112), BaseAddress, RegionSize);
          v18 = BaseAddress;
          v9 = v19;
          if ( v19 < 0 )
          {
            MmStoreFreeVirtualMemory((unsigned __int64)BaseAddress);
            goto LABEL_33;
          }
        }
      }
      *(_QWORD *)(a3 + 24) = v18;
LABEL_32:
      v9 = 0;
      goto LABEL_33;
    }
LABEL_10:
    v9 = -1073741670;
    goto LABEL_33;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v15 = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    v16 = *(_DWORD *)(a3 + 16);
    BaseAddress = v15;
    if ( (v16 & 1) == 0 )
    {
      MmStoreFreeVirtualMemory((unsigned __int64)v15);
      v17 = *(_QWORD *)(a1 + 112);
      if ( v17 )
      {
        SmKmVirtualLockCtxMemoryUnlocked(v17, RegionSize);
      }
    }
    goto LABEL_32;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = *(LONG **)(a1 + 120);
    BaseAddress = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    v11 = (struct _MDL *)SmFpAllocate(v10, 2, (struct _KTHREAD *)a1, 0LL, *(_DWORD *)(a3 + 20) & 1);
    if ( v11 )
    {
      v12 = *(unsigned int *)(a3 + 16);
      v20[0] = KeGetCurrentThread();
      v13 = SmSetThreadPagePriority(v20, v12);
      v9 = SmKmProbeAndLockAddress((unsigned __int64)BaseAddress, RegionSize, v11, 0);
      if ( v9 == -1073741395 && (*(_DWORD *)(a3 + 20) & 1) != 0 )
      {
        v14 = (struct _MDL *)SmFpAllocate(*(LONG **)(a1 + 120), 4, (struct _KTHREAD *)a1, 0LL, 1);
        v9 = SmKmProbeAndLockAddress((unsigned __int64)BaseAddress, RegionSize, v11, 1);
        if ( v9 >= 0 )
        {
          v11->Next = v14;
        }
        else
        {
          SmFpFree(*(_QWORD *)(a1 + 120), 4, a1, v14);
        }
      }
      if ( v13 != *(_DWORD *)(a3 + 16) )
      {
        SmSetThreadPagePriority(v20, v13);
      }
      if ( v9 >= 0 )
      {
        BaseAddress = (PVOID)SmFpAllocate(
                               *(LONG **)(a1 + 120),
                               5,
                               (struct _KTHREAD *)a1,
                               (__int64)v11,
                               *(_DWORD *)(a3 + 20) & 1);
        if ( BaseAddress )
        {
          *(_QWORD *)(a3 + 24) = v11;
          goto LABEL_32;
        }
        v9 = -1073741670;
        SmKmUnlockMdl(v11, *(_QWORD *)(a1 + 120), a1);
      }
      SmFpFree(*(_QWORD *)(a1 + 120), 2, a1, v11);
      goto LABEL_33;
    }
    goto LABEL_10;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))a3)(a1, *(_QWORD *)(a3 + 8), 0LL);
    goto LABEL_33;
  }
  if ( v8 == 1 )
  {
    BaseAddress = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
    goto LABEL_32;
  }
  v9 = -1073741811;
LABEL_33:
  *(_DWORD *)(a3 + 40) = v9;
}
