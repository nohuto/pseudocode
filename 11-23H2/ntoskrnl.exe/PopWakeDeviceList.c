/*
 * XREFs of PopWakeDeviceList
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopIsNotifyForDirectedPowerTransition
 *     PopIssueDirectedPowerTransition
 *     PopNotifyDevice
 */

void __fastcall PopWakeDeviceList(_QWORD *a1, __int64 a2)
{
  __int64 **v2; // r15
  int v3; // r14d
  __int64 **v5; // rax
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int64 **v13; // rcx
  unsigned __int64 OldIrql; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v21[4]; // [rsp+50h] [rbp-11h] BYREF
  int v22; // [rsp+54h] [rbp-Dh]
  _QWORD v23[2]; // [rsp+58h] [rbp-9h] BYREF
  int v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+6Ch] [rbp+Bh]
  _BYTE Object[4]; // [rsp+70h] [rbp+Fh] BYREF
  int v27; // [rsp+74h] [rbp+13h]
  _QWORD v28[2]; // [rsp+78h] [rbp+17h] BYREF
  int v29; // [rsp+88h] [rbp+27h]
  int v30; // [rsp+8Ch] [rbp+2Bh]

  v2 = (__int64 **)(a2 + 40);
  v3 = *(_DWORD *)a2 - *(_DWORD *)(a2 + 4);
  v5 = *(__int64 ***)(a2 + 40);
  v6 = 0;
  v21[1] = 0;
  v7 = 0;
  v21[3] = 0;
  v25 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Object[1] = 0;
  Object[3] = 0;
  v30 = 0;
  while ( v5 != v2 )
  {
    v5 = (__int64 **)*v5;
    ++v6;
  }
  Object[0] = 5;
  v28[1] = v28;
  v28[0] = v28;
  v23[1] = v23;
  v23[0] = v23;
  a1[4] = Object;
  a1[5] = v21;
  Object[2] = 8;
  v27 = v6;
  v29 = v3;
  v21[0] = 5;
  v21[2] = 8;
  v22 = 0;
  v24 = v3;
  if ( v3 > 0 )
  {
    do
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140C3CDB0 + 1, &LockHandle);
      v11 = *v2;
      v12 = **v2;
      if ( (__int64 **)(*v2)[1] != v2
        || *(__int64 **)(v12 + 8) != v11
        || (*v2 = (__int64 *)v12, *(_QWORD *)(v12 + 8) = v2, v13 = (__int64 **)a1[55], *v13 != a1 + 54) )
      {
        __fastfail(3u);
      }
      v11[1] = (__int64)v13;
      *v11 = (__int64)(a1 + 54);
      *v13 = v11;
      a1[55] = v11;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
          v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v19 = (v18 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v18;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      --v3;
      ++v7;
      if ( PopIsNotifyForDirectedPowerTransition((__int64)v11) )
      {
        PopIssueDirectedPowerTransition((__int64)a1, (__int64)v11);
      }
      else
      {
        PopNotifyDevice((__int64)a1, (__int64)v11);
      }
      if ( (PopSimulate & 0x80000) != 0 )
      {
        while ( v7 > 0 )
        {
          KeWaitForSingleObject(v21, Executive, 0, 0, 0LL);
          --v7;
        }
      }
    }
    while ( v3 > 0 );
    while ( v7 > 0 )
    {
      KeWaitForSingleObject(v21, Executive, 0, 0, 0LL);
      --v7;
    }
  }
  a1[4] = 0LL;
  a1[5] = 0LL;
}
