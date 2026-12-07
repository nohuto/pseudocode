/*
 * XREFs of IopPassiveInterruptWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IopAcquirePassiveInterruptBlockLock
 *     IopAcquireReleaseDispatcherLock
 *     IopDereferencePassiveInterruptBlock
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiInterruptDispatchCommon
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall IopPassiveInterruptWorker(char *P)
{
  volatile signed __int64 *v2; // rcx
  unsigned __int8 v3; // di
  unsigned __int8 v4; // di
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf
  unsigned __int8 v10; // al
  struct _KPRCB *v11; // r9
  _DWORD *v12; // r8
  int v13; // eax
  unsigned __int8 v14[8]; // [rsp+30h] [rbp-30h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-18h] BYREF

  v14[0] = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  IopAcquireReleaseDispatcherLock((_KEVENT *)P, 1);
  if ( !P[28] )
  {
    Affinity = *(_GROUP_AFFINITY *)(P + 40);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  IopAcquirePassiveInterruptBlockLock((__int64)P, v14);
  while ( 1 )
  {
    v2 = (volatile signed __int64 *)(P + 56);
    if ( !P[65] )
    {
      break;
    }
    P[65] = 0;
    KxReleaseSpinLock(v2);
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v3 = v14[0];
      if ( v14[0] <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v3 = v14[0];
        v8 = ~(unsigned __int16)(-1LL << (v14[0] + 1));
        v9 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v3 = v14[0];
    }
    __writecr8(v3);
    KiInterruptDispatchCommon(P[28] != 0, *((_DWORD *)P + 5), 1, 0LL, 0LL);
    IopAcquirePassiveInterruptBlockLock((__int64)P, v14);
  }
  P[64] = 0;
  KxReleaseSpinLock(v2);
  if ( (_DWORD)KiIrqlFlags && (v10 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v10 <= 0xFu )
  {
    v4 = v14[0];
    if ( v14[0] <= 0xFu && v10 >= 2u )
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->SchedulerAssist;
      v4 = v14[0];
      v13 = ~(unsigned __int16)(-1LL << (v14[0] + 1));
      v9 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v11);
      }
    }
  }
  else
  {
    v4 = v14[0];
  }
  __writecr8(v4);
  if ( !P[28] )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  IopAcquireReleaseDispatcherLock((_KEVENT *)P, 0);
  if ( !*((_DWORD *)P + 8) )
  {
    ((void (__fastcall *)(_QWORD, __int64))off_140C01B88[0])(*((unsigned int *)P + 6), 2LL);
  }
  IopDereferencePassiveInterruptBlock(P);
}
