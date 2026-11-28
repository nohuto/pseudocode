/*
 * XREFs of UdpStartEndpointModule @ 0x1C00CFDE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zq_EtwWriteTransfer @ 0x1C0156FCC (McTemplateK0zq_EtwWriteTransfer.c)
 */

__int64 UdpStartEndpointModule()
{
  int v0; // eax
  int v1; // edx
  int v2; // ecx
  int v3; // r8d
  int v4; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  int v23; // edx
  int v24; // ecx
  int v25; // r8d

  v0 = NetioInitializeWorkQueue(&UdpCreateEndpointWorkQueue, UdpCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  v4 = v0;
  if ( v0 < 0 )
  {
    LOBYTE(v2) = byte_1C022174A;
    if ( byte_1C022174A < 0 )
      McTemplateK0zq_EtwWriteTransfer(v2, v1, v3, (unsigned int)L"endpoint-creation work-queue", v0);
  }
  else
  {
    v4 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
    if ( v4 < 0 )
    {
      if ( byte_1C022174A < 0 )
        McTemplateK0zq_EtwWriteTransfer(v6, v5, v7, (unsigned int)L"endpoint-binding work-queue", v4);
    }
    else
    {
      v4 = NetioInitializeWorkQueue(
             &UdpCloseEndpointWorkQueue,
             UdpCloseEndpointWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v4 < 0 )
      {
        if ( byte_1C022174A < 0 )
          McTemplateK0zq_EtwWriteTransfer(v9, v8, v10, (unsigned int)L"endpoint-close work-queue", v4);
      }
      else
      {
        v4 = NetioInitializeWorkQueue(
               &UdpCleanupEndpointWorkQueue,
               UdpCleanupEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v4 < 0 )
        {
          if ( byte_1C022174A < 0 )
            McTemplateK0zq_EtwWriteTransfer(v12, v11, v13, (unsigned int)L"endpoint-cleanup work-queue", v4);
        }
        else
        {
          v4 = NetioInitializeWorkQueue(
                 &UdpQuerySecurityEndpointWorkQueue,
                 UdpQuerySecurityEndpointWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v4 < 0 )
          {
            if ( byte_1C022174A < 0 )
              McTemplateK0zq_EtwWriteTransfer(v15, v14, v16, (unsigned int)L"endpoint-query-security work-queue", v4);
          }
          else
          {
            v4 = NetioInitializeWorkQueue(
                   &UdpSetSecurityEndpointWorkQueue,
                   UdpSetSecurityEndpointWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v4 < 0 )
            {
              if ( byte_1C022174A < 0 )
                McTemplateK0zq_EtwWriteTransfer(v18, v17, v19, (unsigned int)L"endpoint-security work-queue", v4);
            }
            else
            {
              v4 = NetioInitializeWorkQueue(
                     &UdpPortReservationWorkQueue,
                     UdpPortReservationWorkQueueRoutine,
                     TcpipDriverObject,
                     0LL);
              if ( v4 < 0 )
              {
                if ( byte_1C022174A < 0 )
                  McTemplateK0zq_EtwWriteTransfer(v21, v20, v22, (unsigned int)L"port-reservation work-queue", v4);
              }
              else
              {
                v4 = NetioInitializeWorkQueue(
                       &UdpNotificationChannelEndpointWorkQueue,
                       UdpNotificationChannelEndpointWorkQueueRoutine,
                       TcpipDriverObject,
                       0LL);
                if ( v4 >= 0 )
                {
                  UdpStartedModules |= 0x40uLL;
                  return 0LL;
                }
                if ( byte_1C022174A < 0 )
                  McTemplateK0zq_EtwWriteTransfer(v24, v23, v25, (unsigned int)L"notification channel work-queue", v4);
                NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
              }
              NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&UdpCloseEndpointWorkQueue);
      }
      NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
    }
    NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
  }
  return (unsigned int)v4;
}
