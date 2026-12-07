/*
 * XREFs of MmIsSessionInCurrentServerSilo
 * Callers:
 *     PopGetSettingNotificationName
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmGetSessionIdEx
 *     PsGetCurrentServerSilo
 */

char __fastcall MmIsSessionInCurrentServerSilo(unsigned int a1)
{
  int SessionId; // eax
  int v3; // edx
  bool v4; // di
  PESILO CurrentServerSilo; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rcx
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  v3 = 0;
  if ( SessionId != -1 )
  {
    v3 = SessionId;
  }
  if ( v3 == a1 )
  {
    return 1;
  }
  v4 = 0;
  CurrentServerSilo = PsGetCurrentServerSilo();
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v9 = (_QWORD *)qword_140C65AB0;
  while ( v9 )
  {
    if ( a1 > *((_DWORD *)v9 - 32) )
    {
      v9 = (_QWORD *)v9[1];
    }
    else
    {
      if ( a1 >= *((_DWORD *)v9 - 32) )
      {
        break;
      }
      v9 = (_QWORD *)*v9;
    }
  }
  if ( v9 )
  {
    if ( (PESILO)v9[81] == CurrentServerSilo && *((_DWORD *)v9 - 32) == a1 )
    {
      v6 = (__int64)(v9 - 15);
      v7 = *(v9 - 15);
      if ( (*((_DWORD *)v9 - 33) & 2) == 0 )
      {
        v4 = v7 != v6;
      }
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v4;
}
