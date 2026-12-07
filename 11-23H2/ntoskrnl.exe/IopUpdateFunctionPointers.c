/*
 * XREFs of IopUpdateFunctionPointers
 * Callers:
 *     IoPerfInit
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     IoVerifierInit
 *     ViIovPluginUnload
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IopUpdateFunctionPointers(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  char v5; // di
  int v7; // ebx
  volatile __int32 *v8; // rcx
  __int32 v9; // eax
  __int32 v10; // eax
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v5 = a2;
  memset(&v16, 0, sizeof(v16));
  if ( !(_BYTE)a3 )
  {
    KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &v16);
  }
  if ( v5 )
  {
    v7 = IopFunctionPointerMask | a1;
  }
  else
  {
    v7 = IopFunctionPointerMask & ~a1;
  }
  IopFunctionPointerMask = v7;
  if ( (v7 & 1) != 0 )
  {
    _InterlockedExchange(&IopDispatchAllocateIrp, 1);
    _InterlockedExchange(&IopDispatchCallDriver, 1);
    v8 = &IopDispatchFreeIrp;
    _InterlockedExchange(&IopDispatchCompleteRequest, 1);
    v9 = 1;
  }
  else
  {
    _InterlockedExchange(&IopDispatchFreeIrp, 0);
    v8 = &IopDispatchAllocateIrp;
    v10 = (IopFunctionPointerMask & 2) != 0 ? 3 : 0;
    _InterlockedExchange(&IopDispatchCallDriver, v10);
    a2 = (unsigned int)_InterlockedExchange(&IopDispatchCompleteRequest, v10);
    if ( (IopFunctionPointerMask & 4) != 0 )
    {
      v9 = 2;
    }
    else
    {
      v9 = 0;
    }
  }
  result = (unsigned int)_InterlockedExchange(v8, v9);
  if ( !v4 )
  {
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v16, a2, a3, a4);
    OldIrql = v16.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && v16.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (v16.OldIrql + 1));
        v15 = ((unsigned int)result & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= result;
        if ( v15 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  return result;
}
