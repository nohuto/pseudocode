/*
 * XREFs of IvtAllocateContextTable
 * Callers:
 *     IvtAllocateTranslationStructures
 *     IvtSetDeviceSvmCapabilities
 * Callees:
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreePhysicalMemory
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 */

__int64 __fastcall IvtAllocateContextTable(__int64 a1, unsigned __int64 a2)
{
  char v2; // r9
  __int64 v3; // rdi
  unsigned __int64 v4; // rax
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rax
  void **v8; // r15
  LONGLONG *v9; // r14
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v20; // r9
  int v21; // eax
  bool v22; // zf
  LONGLONG v23; // rdx
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  void *v29; // [rsp+80h] [rbp+30h] BYREF
  PHYSICAL_ADDRESS v30; // [rsp+88h] [rbp+38h] BYREF

  v29 = 0LL;
  v30.QuadPart = 0LL;
  v2 = *(_BYTE *)(a1 + 320);
  v3 = a1;
  v4 = a2 >> 8;
  v5 = (unsigned __int8)a2 >> 3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = (unsigned int)(2 * v4);
  if ( v2 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    a1 = v6 + (v5 >= 0x10);
    v8 = (void **)(v7 + 8 * a1);
  }
  else
  {
    v8 = (void **)(*(_QWORD *)(a1 + 32) + 8 * v6);
  }
  if ( *v8 )
  {
    return 0LL;
  }
  v9 = (LONGLONG *)(*(_QWORD *)(v3 + 16) + 8 * v6);
  if ( v2 && v5 >= 0x10 )
  {
    ++v9;
  }
  result = ExtEnvAllocatePhysicalMemory(
             a1,
             0x1000u,
             0x1000u,
             (MEMORY_CACHING_TYPE)*(_DWORD *)(v3 + 272),
             &v30,
             (__int64)&v29);
  if ( (int)result >= 0 )
  {
    memmove(v29, *(const void **)(v3 + 40), 0x1000uLL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v13) = 0x8000;
      }
      else
      {
        v13 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v13;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 208), &LockHandle);
    if ( *v8 )
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v14, v15, v16);
      v17 = (unsigned int)KiIrqlFlags;
      if ( (_DWORD)KiIrqlFlags )
      {
        v18 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && CurrentIrql <= 0xFu && v18 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v17 = (unsigned int)CurrentIrql + 1;
          v20 = CurrentPrcb->SchedulerAssist;
          v21 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v22 = (v21 & v20[5]) == 0;
          v20[5] &= v21;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      ExtEnvFreePhysicalMemory(v17, v29, 0x1000u, *(_DWORD *)(v3 + 272));
    }
    else
    {
      *v8 = v29;
      v23 = v30.QuadPart % 4096;
      *v9 = ((v30.QuadPart / 4096) << 12) | 1;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v23, v15, v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v24 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && CurrentIrql <= 0xFu && v24 >= 2u )
        {
          v25 = KeGetCurrentPrcb();
          v26 = v25->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v22 = (v27 & v26[5]) == 0;
          v26[5] &= v27;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  return result;
}
