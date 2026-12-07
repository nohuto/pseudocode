/*
 * XREFs of PopDequeueQuerySetIrp
 * Callers:
 *     PopHandleDevicePowerIrpCompletion
 *     PopSystemIrpCompletion
 * Callees:
 *     IofCallDriver
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopCompleteIrpWatchdog
 *     PopDeepSleepClearDisengageReason
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpStart
 *     PopDisableIrpWatchdog
 *     PopEnableIrpWatchdog
 */

__int64 __fastcall PopDequeueQuerySetIrp(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 *i; // rdx
  __int64 **v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rbx
  bool v9; // zf
  __int64 v10; // rcx
  unsigned __int64 OldIrql; // rbx
  __int64 *v12; // rdi
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 ***v17; // rcx
  _QWORD *v18; // rax
  __int64 *v19; // rax
  __int64 ***v20; // rcx
  _QWORD *v21; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v25; // eax
  __int64 *v26; // rax
  IRP *v27; // rdi
  struct _DEVICE_OBJECT *DeviceObject; // rbx
  __int64 *v29; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v30; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopDiagTraceIrpFinish(a1);
  PopCompleteIrpWatchdog(a1);
  v30 = &v29;
  v29 = (__int64 *)&v29;
  v2 = *(_QWORD *)(a1 + 72LL * *(char *)(a1 + 66) + 200);
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  else
  {
    v4 = 0LL;
  }
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  v8 = (__int64 *)(v4 + 264);
  v9 = *(_DWORD *)(v2 + 188) == 0;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v9 && *(_BYTE *)(v2 + 184) == 2 && *(int *)(v2 + 192) > 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 296), 0x8000u);
    if ( *v8 )
    {
      PopDisableIrpWatchdog(*v8);
    }
  }
  if ( *(_DWORD *)(v2 + 188) != 1 )
  {
    v8 = (__int64 *)(v4 + 280);
  }
  *v8 = 0LL;
  if ( a1 == PopInrushIrp )
  {
    PopInrushIrp = 0LL;
    for ( i = (__int64 *)PopInrushIrpList; ; i = (__int64 *)*i )
    {
      if ( i == &PopInrushIrpList )
      {
        goto LABEL_7;
      }
      v7 = (__int64)(i - 21);
      v14 = *(_QWORD *)(i[9 * *((char *)i - 102) + 4] + 24);
      v6 = v14 ? *(__int64 ***)(*(_QWORD *)(v14 + 312) + 40LL) : 0LL;
      if ( !v6[33] && v6[34] == (__int64 *)v7 )
      {
        break;
      }
    }
    v15 = *i;
    v16 = (__int64 *)i[1];
    if ( *(__int64 **)(*i + 8) != i )
    {
      goto LABEL_51;
    }
    if ( (__int64 *)*v16 != i )
    {
      goto LABEL_51;
    }
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    v17 = (__int64 ***)(v7 + 120);
    v6[33] = (__int64 *)v7;
    v6[34] = *(__int64 **)(v7 + 120);
    v18 = v30;
    PopInrushIrp = (__int64)(i - 21);
    if ( *v30 != (__int64 *)&v29 )
    {
      goto LABEL_51;
    }
    *(_QWORD *)(v7 + 128) = v30;
    i = (__int64 *)&v29;
    *v17 = &v29;
    *v18 = v17;
    v30 = (__int64 **)(v7 + 120);
    if ( *v8 )
    {
      goto LABEL_8;
    }
  }
LABEL_7:
  v10 = v8[1];
  if ( !v10 )
  {
    goto LABEL_8;
  }
  v19 = (__int64 *)(v10 + 168);
  i = *(__int64 **)(v10 + 168);
  if ( i != (__int64 *)(v10 + 168) )
  {
    if ( PopInrushIrp )
    {
      goto LABEL_8;
    }
    v6 = *(__int64 ***)(v10 + 176);
    PopInrushIrp = v8[1];
    if ( (__int64 *)i[1] == v19 && *v6 == v19 )
    {
      *v6 = i;
      i[1] = (__int64)v6;
      goto LABEL_40;
    }
LABEL_51:
    __fastfail(3u);
  }
LABEL_40:
  *v8 = v10;
  v20 = (__int64 ***)(v10 + 120);
  v8[1] = (__int64)*v20;
  v21 = v30;
  if ( *v30 != (__int64 *)&v29 )
  {
    goto LABEL_51;
  }
  v20[1] = v30;
  i = (__int64 *)&v29;
  *v20 = &v29;
  *v21 = v20;
  v30 = (__int64 **)v20;
LABEL_8:
  PopIrpLockThread = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)i, (__int64)v6, v7);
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
      v25 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v9 = (v25 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v25;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  while ( 1 )
  {
    v12 = v29;
    result = (__int64)&v29;
    if ( v29 == (__int64 *)&v29 )
    {
      break;
    }
    v26 = (__int64 *)*v29;
    if ( (__int64 **)v29[1] != &v29 || (__int64 *)v26[1] != v29 )
    {
      goto LABEL_51;
    }
    v29 = (__int64 *)*v29;
    v26[1] = (__int64)&v29;
    v27 = (IRP *)(v12 - 15);
    DeviceObject = v27->Tail.Overlay.CurrentStackLocation[-1].DeviceObject;
    PopDiagTraceIrpStart((__int64)&v29, (__int64)v27);
    PopEnableIrpWatchdog((__int64)v27);
    IofCallDriver(DeviceObject, v27);
  }
  if ( *(_BYTE *)(v2 + 184) == 2 && *(_DWORD *)(v2 + 188) == 1 )
  {
    result = (unsigned int)_InterlockedDecrement(&PopPendingSetPowerDeviceIrps);
    if ( !(_DWORD)result )
    {
      return PopDeepSleepClearDisengageReason(2);
    }
  }
  return result;
}
