/*
 * XREFs of PopSleepDeviceList
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopIsNotifyForDirectedPowerTransition
 *     PopIssueDirectedPowerTransition
 *     PopNotifyDevice
 */

void __fastcall PopSleepDeviceList(__int64 a1, __int64 a2)
{
  int v2; // r15d
  _QWORD **v3; // r14
  _QWORD *v5; // rax
  int v6; // ebx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  unsigned __int64 OldIrql; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  __int16 v20; // [rsp+48h] [rbp-49h] BYREF
  char v21; // [rsp+4Ah] [rbp-47h]
  char v22; // [rsp+4Bh] [rbp-46h]
  int v23; // [rsp+4Ch] [rbp-45h]
  _QWORD v24[2]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v25[4]; // [rsp+60h] [rbp-31h] BYREF
  int v26; // [rsp+64h] [rbp-2Dh]
  _QWORD v27[2]; // [rsp+68h] [rbp-29h] BYREF
  int v28; // [rsp+78h] [rbp-19h]
  int v29; // [rsp+7Ch] [rbp-15h]
  _BYTE v30[4]; // [rsp+80h] [rbp-11h] BYREF
  int v31; // [rsp+84h] [rbp-Dh]
  _QWORD v32[2]; // [rsp+88h] [rbp-9h] BYREF
  int v33; // [rsp+98h] [rbp+7h]
  int v34; // [rsp+9Ch] [rbp+Bh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp+Fh] BYREF
  PVOID Object[2]; // [rsp+B8h] [rbp+27h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v3 = (_QWORD **)(a2 + 24);
  v22 = 0;
  v5 = *(_QWORD **)(a2 + 24);
  v6 = 0;
  v25[1] = 0;
  v7 = 0;
  v25[3] = 0;
  v29 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30[1] = 0;
  v30[3] = 0;
  v34 = 0;
  while ( v5 != v3 )
  {
    v5 = (_QWORD *)*v5;
    ++v7;
  }
  v20 = 1;
  v24[1] = v24;
  v24[0] = v24;
  v32[1] = v32;
  v32[0] = v32;
  v27[1] = v27;
  v27[0] = v27;
  *(_QWORD *)(a1 + 24) = &v20;
  *(_QWORD *)(a1 + 32) = v30;
  *(_QWORD *)(a1 + 40) = v25;
  Object[0] = &v20;
  Object[1] = v30;
  v21 = 6;
  v23 = 0;
  v30[0] = 5;
  v30[2] = 8;
  v31 = v7;
  v33 = v2;
  v25[0] = 5;
  v25[2] = 8;
  v26 = 0;
  v28 = v2;
  if ( v2 > 0 )
  {
    do
    {
      KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
      if ( *(int *)(a1 + 448) < 0 )
      {
        break;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140C3CDB0 + 1, &LockHandle);
      v11 = *v3;
      v12 = (_QWORD *)**v3;
      if ( (_QWORD **)(*v3)[1] == v3 && (_QWORD *)v12[1] == v11 )
      {
        *v3 = v12;
        v12[1] = v3;
        v13 = *(_QWORD **)(a1 + 440);
        if ( *v13 == a1 + 432 )
        {
          continue;
        }
      }
      __fastfail(3u);
      v11[1] = v13;
      *v11 = a1 + 432;
      *v13 = v11;
      *(_QWORD *)(a1 + 440) = v11;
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
      --v2;
      ++v6;
      if ( PopIsNotifyForDirectedPowerTransition((__int64)v11) )
      {
        PopIssueDirectedPowerTransition(a1, (__int64)v11);
      }
      else
      {
        PopNotifyDevice(a1, (__int64)v11);
      }
      if ( (PopSimulate & 0x80000) != 0 )
      {
        while ( v6 > 0 )
        {
          KeWaitForSingleObject(v25, Executive, 0, 0, 0LL);
          --v6;
        }
      }
    }
    while ( v2 > 0 );
    while ( v6 > 0 )
    {
      KeWaitForSingleObject(v25, Executive, 0, 0, 0LL);
      --v6;
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
}
