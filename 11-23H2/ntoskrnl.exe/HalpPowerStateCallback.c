/*
 * XREFs of HalpPowerStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpFreeNvsBuffers
 *     HalpMapNvsArea
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     HalpTscCheckDisposition
 *     MiLockPagableImageSection
 *     MmLockPagableSectionByHandle
 */

void __fastcall HalpPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( (_DWORD)Argument1 == 3 )
  {
    if ( (_DWORD)Argument2 )
    {
      if ( (_DWORD)Argument2 == 1 )
      {
        MiLockPagableImageSection((ULONG_PTR)HalpSleepPageLock, 0LL);
        HalpFreeNvsBuffers(v3);
        HalpMcUpdateUnlock();
        SystemPowerPhase = 0;
        HalpTscCheckDisposition();
      }
    }
    else
    {
      SystemPowerPhase = 1;
      ((void (__fastcall *)(_QWORD))off_140C01D58[0])(0LL);
      MmLockPagableSectionByHandle(HalpSleepPageLock);
      HalpMapNvsArea(v4);
      HalpMcUpdateLock(v6, v5);
    }
  }
}
