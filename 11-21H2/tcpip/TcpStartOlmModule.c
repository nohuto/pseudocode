/*
 * XREFs of TcpStartOlmModule @ 0x1C00C48D0
 * Callers:
 *     <none>
 * Callees:
 *     OlmBindRss @ 0x1C00C49AC (OlmBindRss.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartOlmModule()
{
  int v0; // ebx
  __int64 v1; // r8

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
        &WPP_48ca1365ca223b10aed29231299e72bd_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    OlmDropRateWorkItem = IoAllocateWorkItem(TcpipDeviceObject);
    if ( OlmDropRateWorkItem )
    {
      v0 = OlmBindRss();
      if ( v0 >= 0 )
      {
        qword_1C0218DA8 = (__int64)&InterfaceList;
        InterfaceList = &InterfaceList;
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
          &WPP_48ca1365ca223b10aed29231299e72bd_Traceguids,
          (unsigned int)v0);
      }
      IoFreeWorkItem(OlmDropRateWorkItem);
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"drop-rate tracking work-item (TCP)");
    }
    NetioShutdownWorkQueue(&OlmWorkQueue);
  }
  return (unsigned int)v0;
}
