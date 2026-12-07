/*
 * XREFs of WdipSemReserveInstanceTableEntry
 * Callers:
 *     WdipSemEnableScenario
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     WdipSemBuildScenarioInstance
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemQueryEnabledInstanceTable
 */

PSLIST_ENTRY __fastcall WdipSemReserveInstanceTableEntry(ULONGLONG a1, GUID *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  PSLIST_ENTRY v5; // rbx
  PSLIST_ENTRY *v6; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34B38, 0);
  if ( a1 && a2 )
  {
    if ( (unsigned int)dword_140C34B30 >= 0x80 )
    {
      WdipSemLogInflightLimitExceededInformation(a1, *(_WORD *)(a1 + 16), a2);
    }
    else if ( !WdipSemQueryEnabledInstanceTable(a2) )
    {
      v5 = WdipSemBuildScenarioInstance((_SLIST_ENTRY *)a1, (_SLIST_ENTRY *)a2);
      if ( v5 )
      {
        v6 = (PSLIST_ENTRY *)qword_140C34B28;
        if ( *(__int64 **)qword_140C34B28 != &WdipSemEnabledInstanceTable )
        {
          __fastfail(3u);
        }
        v5->Next = (_SLIST_ENTRY *)&WdipSemEnabledInstanceTable;
        *((_QWORD *)&v5->Next + 1) = v6;
        *v6 = v5;
        ++dword_140C34B30;
        qword_140C34B28 = (__int64)v5;
      }
    }
  }
  ExReleasePushLockEx(&qword_140C34B38, 0LL);
  KeLeaveCriticalRegion();
  return v5;
}
