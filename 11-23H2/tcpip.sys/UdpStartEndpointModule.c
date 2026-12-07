/*
 * XREFs of UdpStartEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zq_EtwWriteTransfer
 */

__int64 UdpStartEndpointModule()
{
  int v0; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8

  v0 = NetioInitializeWorkQueue(
         (__int64)&UdpCreateEndpointWorkQueue,
         (__int64)UdpCreateEndpointWorkQueueRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  v4 = v0;
  if ( v0 < 0 )
  {
    LOBYTE(v2) = unk_1C022270A;
    if ( unk_1C022270A < 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(v2, v1, v3, L"endpoint-creation work-queue", v0);
    }
  }
  else
  {
    v4 = NetioInitializeWorkQueue(
           (__int64)&UdpBindEndpointWorkQueue,
           (__int64)UdpBindEndpointWorkQueueRoutine,
           (__int64)TcpipDriverObject,
           0LL);
    if ( v4 < 0 )
    {
      if ( unk_1C022270A < 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(v6, v5, v7, L"endpoint-binding work-queue", v4);
      }
    }
    else
    {
      v4 = NetioInitializeWorkQueue(
             (__int64)&UdpCloseEndpointWorkQueue,
             (__int64)UdpCloseEndpointWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
      if ( v4 < 0 )
      {
        if ( unk_1C022270A < 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(v9, v8, v10, L"endpoint-close work-queue", v4);
        }
      }
      else
      {
        v4 = NetioInitializeWorkQueue(
               (__int64)&UdpCleanupEndpointWorkQueue,
               (__int64)UdpCleanupEndpointWorkQueueRoutine,
               (__int64)TcpipDriverObject,
               0LL);
        if ( v4 < 0 )
        {
          if ( unk_1C022270A < 0 )
          {
            McTemplateK0zq_EtwWriteTransfer(v12, v11, v13, L"endpoint-cleanup work-queue", v4);
          }
        }
        else
        {
          v4 = NetioInitializeWorkQueue(
                 (__int64)&UdpQuerySecurityEndpointWorkQueue,
                 (__int64)UdpQuerySecurityEndpointWorkQueueRoutine,
                 (__int64)TcpipDriverObject,
                 0LL);
          if ( v4 < 0 )
          {
            if ( unk_1C022270A < 0 )
            {
              McTemplateK0zq_EtwWriteTransfer(v15, v14, v16, L"endpoint-query-security work-queue", v4);
            }
          }
          else
          {
            v4 = NetioInitializeWorkQueue(
                   (__int64)&UdpSetSecurityEndpointWorkQueue,
                   (__int64)UdpSetSecurityEndpointWorkQueueRoutine,
                   (__int64)TcpipDriverObject,
                   0LL);
            if ( v4 < 0 )
            {
              if ( unk_1C022270A < 0 )
              {
                McTemplateK0zq_EtwWriteTransfer(v18, v17, v19, L"endpoint-security work-queue", v4);
              }
            }
            else
            {
              v4 = NetioInitializeWorkQueue(
                     (__int64)&UdpPortReservationWorkQueue,
                     (__int64)UdpPortReservationWorkQueueRoutine,
                     (__int64)TcpipDriverObject,
                     0LL);
              if ( v4 < 0 )
              {
                if ( unk_1C022270A < 0 )
                {
                  McTemplateK0zq_EtwWriteTransfer(v21, v20, v22, L"port-reservation work-queue", v4);
                }
              }
              else
              {
                v4 = NetioInitializeWorkQueue(
                       (__int64)&UdpNotificationChannelEndpointWorkQueue,
                       (__int64)UdpNotificationChannelEndpointWorkQueueRoutine,
                       (__int64)TcpipDriverObject,
                       0LL);
                if ( v4 >= 0 )
                {
                  UdpStartedModules |= 0x40uLL;
                  return 0LL;
                }
                if ( unk_1C022270A < 0 )
                {
                  McTemplateK0zq_EtwWriteTransfer(v24, v23, v25, L"notification channel work-queue", v4);
                }
                NetioShutdownWorkQueue((__int64)&UdpPortReservationWorkQueue);
              }
              NetioShutdownWorkQueue((__int64)&UdpSetSecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue((__int64)&UdpQuerySecurityEndpointWorkQueue);
          }
          NetioShutdownWorkQueue((__int64)&UdpCleanupEndpointWorkQueue);
        }
        NetioShutdownWorkQueue((__int64)&UdpCloseEndpointWorkQueue);
      }
      NetioShutdownWorkQueue((__int64)&UdpBindEndpointWorkQueue);
    }
    NetioShutdownWorkQueue((__int64)&UdpCreateEndpointWorkQueue);
  }
  return (unsigned int)v4;
}
