/*
 * XREFs of TcpStartListenerModule @ 0x1C00D1590
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 */

__int64 TcpStartListenerModule()
{
  int v0; // ebx

  v0 = NetioInitializeWorkQueue(&TcpCreateListenerWorkQueue, TcpCreateListenerWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_88350487033134496719bc413722ad5d_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    v0 = NetioInitializeWorkQueue(
           &TcpCleanupListenerWorkQueue,
           TcpCleanupListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v0 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_88350487033134496719bc413722ad5d_Traceguids,
          (unsigned int)v0);
      }
    }
    else
    {
      v0 = NetioInitializeWorkQueue(
             &TcpQuerySecurityListenerWorkQueue,
             TcpQuerySecurityListenerWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v0 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_88350487033134496719bc413722ad5d_Traceguids,
            (unsigned int)v0);
        }
      }
      else
      {
        v0 = NetioInitializeWorkQueue(
               &TcpUnbindListenerWorkQueue,
               TcpUnbindListenerWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v0 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              13LL,
              &WPP_88350487033134496719bc413722ad5d_Traceguids,
              (unsigned int)v0);
          }
        }
        else
        {
          v0 = NetioInitializeWorkQueue(
                 &TcpCloseListenerWorkQueue,
                 TcpCloseListenerWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v0 >= 0 )
          {
            TcpStartedModules |= 0x40000uLL;
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              &WPP_88350487033134496719bc413722ad5d_Traceguids,
              (unsigned int)v0);
          }
          NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
        }
        NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
      }
      NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
    }
    NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  }
  return (unsigned int)v0;
}
