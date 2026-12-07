/*
 * XREFs of ExRegisterCallback
 * Callers:
 *     DifExRegisterCallbackWrapper
 *     EtwpInitialize
 *     HaliInitPowerManagement
 *     HalpMiscInitializeKsr
 *     HvlPhase2Initialize
 *     IoRegisterBootDriverCallback
 *     IoRegisterContainerNotification
 *     KeRegisterProcessorChangeCallback
 *     PiCslInitialize
 *     PiKsrNotifyInitialize
 *     PopSetupKsrCallbacks
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SeRegisterImageVerificationCallback
 *     SshpAlpcInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

PVOID __stdcall ExRegisterCallback(
        PCALLBACK_OBJECT CallbackObject,
        PCALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  char v8; // bp
  KIRQL v9; // al
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf

  ObfReferenceObjectWithTag(CallbackObject, 'tlfD');
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'eRBC');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 10) = 0;
    Pool2[3] = CallbackFunction;
    v8 = 0;
    Pool2[2] = CallbackObject;
    Pool2[4] = CallbackContext;
    *((_BYTE *)Pool2 + 44) = 0;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)CallbackObject + 1);
    v10 = (_QWORD *)((char *)CallbackObject + 16);
    v11 = v9;
    if ( *((_BYTE *)CallbackObject + 32) || (_QWORD *)*v10 == v10 )
    {
      v12 = (_QWORD *)*((_QWORD *)CallbackObject + 3);
      v8 = 1;
      if ( (_QWORD *)*v12 != v10 )
      {
        __fastfail(3u);
      }
      *v7 = v10;
      v7[1] = v12;
      *v12 = v7;
      *((_QWORD *)CallbackObject + 3) = v7;
    }
    KxReleaseSpinLock((volatile signed __int64 *)CallbackObject + 1);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v11 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        v18 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v11);
    if ( !v8 )
    {
      ExFreePoolWithTag(v7, 0);
      ObfDereferenceObjectWithTag(CallbackObject, 'tlfD');
      return 0LL;
    }
    return v7;
  }
  else
  {
    ObfDereferenceObjectWithTag(CallbackObject, 'tlfD');
    return 0LL;
  }
}
