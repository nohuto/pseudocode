/*
 * XREFs of KiConnectSecondaryInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiAcquireSecondaryPassiveConnectLock
 *     KiInsertInterruptObjectOrdered
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiConnectSecondaryInterrupt(__int64 a1)
{
  char v2; // si
  unsigned __int8 v3; // cl
  __int64 v4; // r8
  char v5; // bp
  unsigned __int8 v6; // al
  __int64 v7; // rdi
  __int64 *v8; // r8
  __int64 v9; // r10
  unsigned __int8 v10; // bl
  __int64 v12; // r10
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  unsigned __int8 v18; // [rsp+38h] [rbp+10h] BYREF

  v18 = 0;
  if ( KiSecondaryInterruptServicesEnabled )
  {
    v2 = 0;
    v3 = *(_BYTE *)(a1 + 92);
    v4 = (unsigned int)(*(_DWORD *)(a1 + 88) - 256);
    v5 = 0;
    if ( (unsigned int)v4 > 0xFF )
    {
      return 3221225711LL;
    }
    if ( v3 > 0xCu )
    {
      return 3221225711LL;
    }
    if ( *(_DWORD *)(a1 + 96) >= (unsigned int)KeNumberProcessors_0 )
    {
      return 3221225711LL;
    }
    v6 = *(_BYTE *)(a1 + 93);
    if ( v6 < v3 )
    {
      if ( v6 )
      {
        return 3221225711LL;
      }
    }
    v7 = KiGlobalSecondaryIDT + 48 * v4;
    KiAcquireSecondaryPassiveConnectLock(v7);
    KiAcquireSecondaryInterruptConnectLock((PKSPIN_LOCK)v7, &v18);
    if ( *(_BYTE *)(a1 + 95) )
    {
LABEL_12:
      KxReleaseSpinLock((volatile signed __int64 *)v7);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v10 = v18;
        if ( v18 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = v18;
          v16 = ~(unsigned __int16)(-1LL << (v18 + 1));
          v17 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      else
      {
        v10 = v18;
      }
      __writecr8(v10);
      KeSetEvent((PRKEVENT)(v7 + 8), 0, 0);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v5 )
      {
        return v2 != 0 ? 0x127 : 0;
      }
      return 3221225711LL;
    }
    v9 = *(_QWORD *)(v7 + 40);
    if ( v9 )
    {
      if ( !*(_BYTE *)(a1 + 100) )
      {
        goto LABEL_11;
      }
      if ( !*(_BYTE *)(v9 + 100) )
      {
        goto LABEL_11;
      }
      if ( *(_DWORD *)(v9 + 108) != *(_DWORD *)(a1 + 108) )
      {
        goto LABEL_11;
      }
      v5 = 1;
      v2 = 1;
      KiInsertInterruptObjectOrdered(*(_QWORD *)(v7 + 40), (__int64 ***)a1, v8);
      if ( *(_BYTE *)(v12 + 93) || !*(_BYTE *)(a1 + 93) )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v5 = 1;
      *(_QWORD *)(a1 + 16) = a1 + 8;
      *(_QWORD *)(a1 + 8) = a1 + 8;
      *(_BYTE *)(v7 + 32) = 0;
    }
    *(_QWORD *)(v7 + 40) = a1;
LABEL_11:
    *(_BYTE *)(a1 + 95) = 1;
    goto LABEL_12;
  }
  return 3221225473LL;
}
