/*
 * XREFs of KiSetBasePriorityAndClearDecrement
 * Callers:
 *     ExpQueueWorkItem
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiTryUnwaitThreadWithPriority
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callees:
 *     KiAbQueueAutoBoostDpc
 */

__int64 __fastcall KiSetBasePriorityAndClearDecrement(PKTHREAD a1, _BYTE *a2, int a3)
{
  unsigned int v5; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  char PriorityDecrement; // al
  __int64 result; // rax
  _SINGLE_LIST_ENTRY *p_IoSelfBoostsEntry; // rdx
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r8

  v5 = 0;
  if ( a2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( *a2 < a1->BasePriority )
    {
      if ( a1->AbOwnedEntryCount )
      {
        p_IoSelfBoostsEntry = &a1->IoSelfBoostsEntry;
        if ( a1->IoSelfBoostsEntry.Next == (struct _SINGLE_LIST_ENTRY *)1 )
        {
          p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
          if ( CurrentPrcb != (struct _KPRCB *)-35696LL )
          {
            p_IoSelfBoostsEntry->Next = p_AbSelfIoBoostsList->Next;
            p_AbSelfIoBoostsList->Next = p_IoSelfBoostsEntry;
            _InterlockedIncrement16(&a1->KeReferenceCount);
            KiAbQueueAutoBoostDpc(CurrentPrcb);
          }
        }
      }
    }
    a1->BasePriority = *a2;
    v5 = *(_DWORD *)a2;
  }
  PriorityDecrement = a1->PriorityDecrement;
  if ( !PriorityDecrement )
  {
    return v5;
  }
  if ( (PriorityDecrement & 0xF) != 0 )
  {
    a1->ForegroundLossTime = SharedUserData.TickCount.LowPart;
  }
  if ( a3 )
  {
    result = a1->Priority - (a1->PriorityDecrement & 0xFu);
    a1->PriorityDecrement &= 0xF0u;
  }
  else
  {
    a1->PriorityDecrement = 0;
    return v5;
  }
  return result;
}
