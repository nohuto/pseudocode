/*
 * XREFs of TcpStartOlmModule
 * Callers:
 *     <none>
 * Callees:
 *     OlmBindRss
 *     WPP_SF_d
 */

__int64 TcpStartOlmModule()
{
  int v0; // ebx

  v0 = NetioInitializeWorkQueue((__int64)&OlmWorkQueue, (__int64)OlmWorkQueueRoutine, (__int64)TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_9254fdd57e813d14b9beef472a775775_Traceguids, v0);
    }
  }
  else
  {
    v0 = OlmBindRss();
    if ( v0 >= 0 )
    {
      qword_1C0222438 = (__int64)&InterfaceList;
      InterfaceList = (__int64)&InterfaceList;
      KeInitializeSpinLock(&InterfaceListLock);
      InterfaceListMutex.Owner = 0LL;
      InterfaceListMutex.Contention = 0;
      InterfaceListMutex.Count = 1;
      KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
      TcpStartedModules |= 0x1000uLL;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_9254fdd57e813d14b9beef472a775775_Traceguids, v0);
    }
    NetioShutdownWorkQueue((__int64)&OlmWorkQueue);
  }
  return (unsigned int)v0;
}
