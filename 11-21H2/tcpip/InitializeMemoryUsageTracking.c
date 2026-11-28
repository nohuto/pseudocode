/*
 * XREFs of InitializeMemoryUsageTracking @ 0x1C00BD4BC
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     TcpipCreateMemoryConditionEvent @ 0x1C00BD5E8 (TcpipCreateMemoryConditionEvent.c)
 *     CleanupMemoryUsageTracking @ 0x1C0127AC0 (CleanupMemoryUsageTracking.c)
 */

__int64 InitializeMemoryUsageTracking()
{
  bool v0; // bl
  int MemoryConditionEvent; // edi

  v0 = 0;
  LowPagedPoolEvent = 0LL;
  LowMemoryEvent = 0LL;
  HighPagedPoolEvent = 0LL;
  HighMemoryEvent = 0LL;
  LowNonPagedPoolEvent = 0LL;
  HighNonPagedPoolEvent = 0LL;
  MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\LowPagedPoolCondition");
  if ( MemoryConditionEvent < 0
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\LowMemoryCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\HighPagedPoolCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\HighMemoryCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\LowNonPagedPoolCondition"),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(L"\\KernelObjects\\HighNonPagedPoolCondition"),
        MemoryConditionEvent < 0) )
  {
    CleanupMemoryUsageTracking();
  }
  else
  {
    if ( KeReadStateEvent(HighPagedPoolEvent) )
      v0 = KeReadStateEvent(HighMemoryEvent) != 0;
    SystemHasMemoryAvailable = v0;
  }
  return (unsigned int)MemoryConditionEvent;
}
