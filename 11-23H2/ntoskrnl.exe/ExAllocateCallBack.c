/*
 * XREFs of ExAllocateCallBack
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     KeRegisterBoundCallback
 *     PsEstablishWin32Callouts
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetCreateThreadNotifyRoutine
 *     PsSetLoadImageNotifyRoutineEx
 * Callees:
 *     ExAllocatePool2
 *     ExInitializePushLock
 */

_EX_RUNDOWN_REF *__fastcall ExAllocateCallBack(unsigned __int64 a1, unsigned __int64 a2)
{
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v5; // rbx

  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'brbC');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].Count = a1;
    Pool2[2].Count = a2;
    ExInitializePushLock(Pool2);
  }
  return v5;
}
