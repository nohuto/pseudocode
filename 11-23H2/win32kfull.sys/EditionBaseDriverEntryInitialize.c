/*
 * XREFs of EditionBaseDriverEntryInitialize
 * Callers:
 *     <none>
 * Callees:
 *     InitializeWin32kCall
 *     wil_InitializeFeatureStaging
 */

__int64 EditionBaseDriverEntryInitialize()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  MmPageEntireDriver(EditionBaseDriverEntryInitialize);
  *(_DWORD *)(SGDGetUserSessionState(v1, v0, v2) + 24) = 1;
  result = wil_InitializeFeatureStaging();
  if ( (int)result >= 0 )
  {
    result = InitializeWin32kCall(v5, v4);
    if ( (int)result >= 0 )
    {
      CRitTimerScanWakeSystem::ritTimerScanWakeEvent = (PRKEVENT)CreateKernelEvent(1LL, 0LL);
      if ( CRitTimerScanWakeSystem::ritTimerScanWakeEvent )
      {
        CRitTimerScanWakeSystem::ritTimerScanWakeSystemLock = 0LL;
        result = 0LL;
        PushLock = 0LL;
        dword_1C0365398 = 0;
        byte_1C03653A8 = 0;
      }
      else
      {
        return 3221225495LL;
      }
    }
  }
  return result;
}
