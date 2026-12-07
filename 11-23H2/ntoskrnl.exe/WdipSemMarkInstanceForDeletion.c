/*
 * XREFs of WdipSemMarkInstanceForDeletion
 * Callers:
 *     WdipSemDisableScenario
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemQueryEnabledInstanceTable
 */

__int64 *__fastcall WdipSemMarkInstanceForDeletion(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rbx
  __int64 *EnabledInstanceTable; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34B38, 0);
  if ( a1 )
  {
    EnabledInstanceTable = WdipSemQueryEnabledInstanceTable(a1);
    v3 = EnabledInstanceTable;
    if ( EnabledInstanceTable )
    {
      if ( *((_DWORD *)EnabledInstanceTable + 11) )
      {
        v3 = 0LL;
      }
      else
      {
        *((_DWORD *)EnabledInstanceTable + 11) = 1;
      }
    }
  }
  ExReleasePushLockEx(&qword_140C34B38, 0LL);
  KeLeaveCriticalRegion();
  return v3;
}
