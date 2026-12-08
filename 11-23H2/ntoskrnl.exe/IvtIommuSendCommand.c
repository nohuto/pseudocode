/*
 * XREFs of IvtIommuSendCommand
 * Callers:
 *     IvtDismissPageFault
 *     IvtDrainSvmPageRequests
 *     IvtFlushDeviceTbOnly
 *     IvtFlushTbInternal
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateContextEntry
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtIommuWaitCommand
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IvtIommuSendCommand(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v6; // r14
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  unsigned __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v26; // r8
  int v27; // eax
  bool v28; // zf
  signed __int32 v29[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+90h] [rbp+18h]

  v32 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v31 = v3;
  v6 = *(_QWORD *)(a1 + 128) >> ((*(_BYTE *)(a1 + 320) != 0) + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_DWORD)a3 == 1 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v20) = 0x8000;
      }
      else
      {
        v20 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v20;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
    v3 = v31;
  }
  v8 = *(_QWORD *)(v3 + 136);
  if ( *(_BYTE *)(a1 + 320) )
  {
    v9 = (v8 >> 5) & 0x3FFF;
  }
  else
  {
    v9 = (v8 >> 4) & 0x7FFF;
  }
  v10 = 0;
  if ( v9 + 1 != (_DWORD)v6 )
  {
    v10 = v9 + 1;
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v3 + 128);
    LOBYTE(a3) = *(_BYTE *)(a1 + 320);
    v13 = (_BYTE)a3 ? (v12 >> 5) & 0x3FFF : (v12 >> 4) & 0x7FFF;
    if ( v10 != v13 )
    {
      break;
    }
    if ( (++v11 & dword_140C6255C) != 0 || !qword_140C62560 )
    {
      _mm_pause();
    }
    else
    {
      qword_140C62560(v11, a2, a3);
      v3 = v31;
    }
  }
  v14 = *(_QWORD *)(a1 + 112);
  if ( (_BYTE)a3 )
  {
    v16 = (_QWORD *)(v14 + 32LL * v9);
    v15 = v16;
  }
  else
  {
    v15 = (_QWORD *)(v14 + 16LL * v9);
    v16 = 0LL;
  }
  *v15 = *(_QWORD *)a2;
  v17 = a2 & -(__int64)((_BYTE)a3 != 0);
  v15[1] = *(_QWORD *)(a2 + 8);
  if ( *(_BYTE *)(a1 + 320) )
  {
    if ( (*(_BYTE *)a2 & 0xF) == 9 )
    {
      v21 = v16 + 2;
      v22 = v17 - (_QWORD)v16;
      v23 = 2LL;
      do
      {
        *v21 = *(_QWORD *)((char *)v21 + v22);
        ++v21;
        --v23;
      }
      while ( v23 );
    }
    else
    {
      *((_OWORD *)v16 + 1) = 0LL;
    }
  }
  if ( *(_BYTE *)(a1 + 320) )
  {
    result = ((unsigned int)v8 ^ (32 * v10)) & 0x7FFE0;
  }
  else
  {
    result = ((unsigned int)v8 ^ (16 * v10)) & 0x7FFF0;
  }
  *(_QWORD *)(v3 + 136) = result ^ v8;
  _InterlockedOr(v29, 0);
  if ( !v32 )
  {
    KxReleaseQueuedSpinLock(&LockHandle);
    if ( (_DWORD)KiIrqlFlags )
    {
      v24 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && CurrentIrql <= 0xFu && v24 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v26 = CurrentPrcb->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v28 = (v27 & v26[5]) == 0;
        v26[5] &= v27;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
