/*
 * XREFs of RtlGrowFunctionTable
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     RtlAcquireSRWLockExclusive
 *     RtlProtectHeap
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 */

void RtlGrowFunctionTable(PVOID DynamicTable, DWORD NewEntryCount)
{
  int v4; // edi
  int v5; // edx

  if ( *((_DWORD *)DynamicTable + 20) != 3 || NewEntryCount < *((_DWORD *)DynamicTable + 21) )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v4 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v4 == -1 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v4 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  *((_DWORD *)DynamicTable + 21) = NewEntryCount;
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v5 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
    {
LABEL_10:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v5 - 1;
    if ( v5 == 1 )
    {
      RtlProtectHeap(LdrpMrdataHeap, 1u);
    }
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
}
