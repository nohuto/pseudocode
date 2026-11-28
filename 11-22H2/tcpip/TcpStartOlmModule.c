/*
 * XREFs of TcpStartOlmModule @ 0x1C00D07B0
 * Callers:
 *     <none>
 * Callees:
 *     OlmBindRss @ 0x1C00D0868 (OlmBindRss.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 */

__int64 TcpStartOlmModule()
{
  int v0; // ebx

  v0 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_9254fdd57e813d14b9beef472a775775_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    v0 = OlmBindRss();
    if ( v0 >= 0 )
    {
      qword_1C0221478 = (__int64)&InterfaceList;
      InterfaceList = (__int64)&InterfaceList;
      KeInitializeSpinLock(&InterfaceListLock);
      InterfaceListMutex.Owner = 0LL;
      InterfaceListMutex.Contention = 0;
      InterfaceListMutex.Count = 1;
      KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
      TcpStartedModules |= 0x1000uLL;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_9254fdd57e813d14b9beef472a775775_Traceguids,
        (unsigned int)v0);
    }
    NetioShutdownWorkQueue(&OlmWorkQueue);
  }
  return (unsigned int)v0;
}
