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
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 OldIrql; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  __int16 v17; // [rsp+48h] [rbp-49h] BYREF
  char v18; // [rsp+4Ah] [rbp-47h]
  char v19; // [rsp+4Bh] [rbp-46h]
  int v20; // [rsp+4Ch] [rbp-45h]
  _QWORD v21[2]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v22[4]; // [rsp+60h] [rbp-31h] BYREF
  int v23; // [rsp+64h] [rbp-2Dh]
  _QWORD v24[2]; // [rsp+68h] [rbp-29h] BYREF
  int v25; // [rsp+78h] [rbp-19h]
  int v26; // [rsp+7Ch] [rbp-15h]
  _BYTE v27[4]; // [rsp+80h] [rbp-11h] BYREF
  int v28; // [rsp+84h] [rbp-Dh]
  _QWORD v29[2]; // [rsp+88h] [rbp-9h] BYREF
  int v30; // [rsp+98h] [rbp+7h]
  int v31; // [rsp+9Ch] [rbp+Bh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp+Fh] BYREF
  PVOID Object[2]; // [rsp+B8h] [rbp+27h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v3 = (_QWORD **)(a2 + 24);
  v19 = 0;
  v5 = *(_QWORD **)(a2 + 24);
  v6 = 0;
  v22[1] = 0;
  v7 = 0;
  v22[3] = 0;
  v26 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27[1] = 0;
  v27[3] = 0;
  v31 = 0;
  while ( v5 != v3 )
  {
    v5 = (_QWORD *)*v5;
    ++v7;
  }
  v17 = 1;
  v21[1] = v21;
  v21[0] = v21;
  v29[1] = v29;
  v29[0] = v29;
  v24[1] = v24;
  v24[0] = v24;
  *(_QWORD *)(a1 + 24) = &v17;
  *(_QWORD *)(a1 + 32) = v27;
  *(_QWORD *)(a1 + 40) = v22;
  Object[0] = &v17;
  Object[1] = v27;
  v18 = 6;
  v20 = 0;
  v27[0] = 5;
  v27[2] = 8;
  v28 = v7;
  v30 = v2;
  v22[0] = 5;
  v22[2] = 8;
  v23 = 0;
  v25 = v2;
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
      v8 = *v3;
      v9 = (_QWORD *)**v3;
      if ( (_QWORD **)(*v3)[1] == v3 && (_QWORD *)v9[1] == v8 )
      {
        *v3 = v9;
        v9[1] = v3;
        v10 = *(_QWORD **)(a1 + 440);
        if ( *v10 == a1 + 432 )
        {
          continue;
        }
      }
      __fastfail(3u);
      v8[1] = v10;
      *v8 = a1 + 432;
      *v10 = v8;
      *(_QWORD *)(a1 + 440) = v8;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      --v2;
      ++v6;
      if ( PopIsNotifyForDirectedPowerTransition((__int64)v8) )
      {
        PopIssueDirectedPowerTransition(a1, (__int64)v8);
      }
      else
      {
        PopNotifyDevice(a1, (__int64)v8);
      }
      if ( (PopSimulate & 0x80000) != 0 )
      {
        while ( v6 > 0 )
        {
          KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
          --v6;
        }
      }
    }
    while ( v2 > 0 );
    while ( v6 > 0 )
    {
      KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
      --v6;
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
}
