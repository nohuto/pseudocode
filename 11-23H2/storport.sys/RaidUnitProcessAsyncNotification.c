/*
 * XREFs of RaidUnitProcessAsyncNotification
 * Callers:
 *     RaidAdapterDeferredRoutine
 *     StorPortNotification
 * Callees:
 *     RaidAdapterFindUnit
 */

__int64 __fastcall RaidUnitProcessAsyncNotification(__int64 a1, int a2, PIO_WORKITEM *a3)
{
  unsigned int v4; // ebx
  _QWORD *Unit; // rax

  v4 = 0;
  Unit = RaidAdapterFindUnit(a1, a2);
  if ( Unit && (Unit[56] & 4) != 0 && (Unit[234] & 4) != 0 )
  {
    if ( a3 && *a3 )
    {
      IoQueueWorkItem(*a3, RaUnitAsyncNotificationWorkItemRoutine, CriticalWorkQueue, a3);
    }
    else
    {
      return (unsigned int)-1056964602;
    }
  }
  else
  {
    return (unsigned int)-1056964601;
  }
  return v4;
}
