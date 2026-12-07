/*
 * XREFs of TcpStartListenerModule
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d
 */

__int64 TcpStartListenerModule()
{
  int v0; // ebx

  v0 = NetioInitializeWorkQueue(
         (__int64)&TcpCreateListenerWorkQueue,
         (__int64)TcpCreateListenerWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
    }
  }
  else
  {
    v0 = NetioInitializeWorkQueue(
           (__int64)&TcpCleanupListenerWorkQueue,
           (__int64)TcpCleanupListenerWorkQueueRoutine,
           (__int64)TcpipDriverObject,
           0LL);
    if ( v0 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
      }
    }
    else
    {
      v0 = NetioInitializeWorkQueue(
             (__int64)&TcpQuerySecurityListenerWorkQueue,
             (__int64)TcpQuerySecurityListenerWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
      if ( v0 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
        }
      }
      else
      {
        v0 = NetioInitializeWorkQueue(
               (__int64)&TcpUnbindListenerWorkQueue,
               (__int64)TcpUnbindListenerWorkQueueRoutine,
               (__int64)TcpipDriverObject,
               0LL);
        if ( v0 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
          }
        }
        else
        {
          v0 = NetioInitializeWorkQueue(
                 (__int64)&TcpCloseListenerWorkQueue,
                 (__int64)TcpCloseListenerWorkQueueRoutine,
                 (__int64)TcpipDriverObject,
                 0LL);
          if ( v0 >= 0 )
          {
            TcpStartedModules |= 0x40000uLL;
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
          }
          NetioShutdownWorkQueue((__int64)&TcpUnbindListenerWorkQueue);
        }
        NetioShutdownWorkQueue((__int64)&TcpQuerySecurityListenerWorkQueue);
      }
      NetioShutdownWorkQueue((__int64)&TcpCleanupListenerWorkQueue);
    }
    NetioShutdownWorkQueue((__int64)&TcpCreateListenerWorkQueue);
  }
  return (unsigned int)v0;
}
