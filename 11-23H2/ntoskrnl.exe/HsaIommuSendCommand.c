/*
 * XREFs of HsaIommuSendCommand
 * Callers:
 *     HsaDismissPageFault
 *     HsaFlushDeviceTbOnly
 *     HsaFlushTbInternal
 *     HsaInvalidateRemappingTableEntries
 *     HsaUpdateDeviceTableEntry
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

KSPIN_LOCK __fastcall HsaIommuSendCommand(KSPIN_LOCK *a1, KSPIN_LOCK *a2, int a3)
{
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  KSPIN_LOCK v8; // rax
  KSPIN_LOCK v9; // r8
  unsigned int v10; // eax
  KSPIN_LOCK v11; // rdx
  unsigned __int64 v12; // rbx
  KSPIN_LOCK v13; // r9
  unsigned int v14; // r13d
  __int64 v15; // rbp
  __int64 v16; // r15
  KSPIN_LOCK result; // rax
  unsigned int v18; // ebx
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v21; // r8
  int v22; // eax
  bool v23; // zf
  signed __int32 v24[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KSPIN_LOCK v26; // [rsp+80h] [rbp+8h]
  KSPIN_LOCK v27; // [rsp+88h] [rbp+10h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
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
        LODWORD(v7) = 0x8000;
      }
      else
      {
        v7 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v7;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 19, &LockHandle);
  }
  if ( *a2 >> 60 == 1 )
  {
    v8 = a1[17];
    a1[15] = 1LL;
    *a2 = v8;
    a2[1] = a1[18];
  }
  v9 = *a1;
  v10 = 0;
  v11 = a1[8] >> 4;
  v26 = *a1;
  v12 = *(_QWORD *)(*a1 + 8200);
  v13 = a1[6];
  v27 = v13;
  if ( ((v12 >> 4) & 0x7FFF) + 1 != (_DWORD)v11 )
  {
    v10 = ((*(_QWORD *)(*a1 + 8200) >> 4) & 0x7FFF) + 1;
  }
  v14 = 0;
  v15 = v10;
  if ( v10 == ((*(_QWORD *)(v9 + 0x2000) >> 4) & 0x7FFFLL) )
  {
    do
    {
      if ( (++v14 & dword_140C6255C) != 0 || !qword_140C62560 )
      {
        _mm_pause();
      }
      else
      {
        qword_140C62560(v14, v11, v9);
        v9 = v26;
      }
    }
    while ( v15 == ((*(_QWORD *)(v9 + 0x2000) >> 4) & 0x7FFFLL) );
    v13 = v27;
  }
  v16 = 2 * ((v12 >> 4) & 0x7FFF);
  *(_QWORD *)(v13 + 8 * v16) = *a2;
  *(_QWORD *)(v13 + 8 * v16 + 8) = a2[1];
  *(_QWORD *)(v9 + 8200) = ((unsigned int)v12 ^ (16 * (_DWORD)v15)) & 0x7FFF0 ^ v12;
  _InterlockedOr(v24, 0);
  result = *a2 >> 60;
  if ( (_BYTE)result == 1 )
  {
    v18 = 0;
    while ( 1 )
    {
      result = a1[15];
      if ( !result )
      {
        break;
      }
      if ( (++v18 & dword_140C6255C) != 0 || !qword_140C62560 )
      {
        _mm_pause();
      }
      else
      {
        qword_140C62560(v18, v11, v9);
      }
    }
  }
  if ( !a3 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v21 = CurrentPrcb->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v23 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v23 )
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
