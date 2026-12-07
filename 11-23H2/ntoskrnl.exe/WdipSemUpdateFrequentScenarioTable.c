/*
 * XREFs of WdipSemUpdateFrequentScenarioTable
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemFastAllocate
 */

__int64 __fastcall WdipSemUpdateFrequentScenarioTable(_SLIST_ENTRY *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  PSLIST_ENTRY v4; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34F48, 0);
  if ( a1 )
  {
    if ( (unsigned int)dword_140C34F40 < 0x80 )
    {
      v4 = WdipSemFastAllocate(5, 24);
      if ( v4 )
      {
        *v4 = *a1;
        v4[1].Next = a1[1].Next;
        WdipSemFrequentScenarioTable[dword_140C34F40++] = v4;
      }
      else
      {
        v3 = -1073741670;
      }
    }
    else
    {
      v3 = -1073741823;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  ExReleasePushLockEx(&qword_140C34F48, 0LL);
  KeLeaveCriticalRegion();
  return v3;
}
