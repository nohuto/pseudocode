/*
 * XREFs of TcpStartEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     TcpCreateEndpointSoSecurityDescriptor
 *     WPP_SF_d
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  int EndpointSoSecurityDescriptor; // ebx

  TcpEndpointPool = PplCreateLookasideList(0LL, 0LL, a3, 0, 0x128uLL, 0x45706354u, 0, 'EpcT');
  if ( TcpEndpointPool )
  {
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     (__int64)&TcpCreateEndpointWorkQueue,
                                     (__int64)TcpCreateEndpointWorkQueueRoutine,
                                     (__int64)TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
          EndpointSoSecurityDescriptor);
      }
    }
    else
    {
      EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                       (__int64)&TcpBindEndpointWorkQueue,
                                       (__int64)TcpBindEndpointWorkQueueRoutine,
                                       (__int64)TcpipDriverObject,
                                       0LL);
      if ( EndpointSoSecurityDescriptor < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xBu,
            (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
            EndpointSoSecurityDescriptor);
        }
      }
      else
      {
        EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                         (__int64)&TcpCloseEndpointWorkQueue,
                                         (__int64)TcpCloseEndpointWorkQueueRoutine,
                                         (__int64)TcpipDriverObject,
                                         0LL);
        if ( EndpointSoSecurityDescriptor < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
              EndpointSoSecurityDescriptor);
          }
        }
        else
        {
          EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                           (__int64)&TcpCleanupEndpointWorkQueue,
                                           (__int64)TcpCleanupEndpointWorkQueueRoutine,
                                           (__int64)TcpipDriverObject,
                                           0LL);
          if ( EndpointSoSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level
              && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control->Logger,
                0xDu,
                (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                EndpointSoSecurityDescriptor);
            }
          }
          else
          {
            EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                             (__int64)&TcpQuerySecurityEndpointWorkQueue,
                                             (__int64)TcpQuerySecurityEndpointWorkQueueRoutine,
                                             (__int64)TcpipDriverObject,
                                             0LL);
            if ( EndpointSoSecurityDescriptor < 0 )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level
                && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  0xEu,
                  (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                  EndpointSoSecurityDescriptor);
              }
            }
            else
            {
              EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                               (__int64)&TcpSetSecurityEndpointWorkQueue,
                                               (__int64)TcpSetSecurityEndpointWorkQueueRoutine,
                                               (__int64)TcpipDriverObject,
                                               0LL);
              if ( EndpointSoSecurityDescriptor < 0 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level
                  && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    WPP_GLOBAL_Control->Logger,
                    0xFu,
                    (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                    EndpointSoSecurityDescriptor);
                }
              }
              else
              {
                EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                                 (__int64)&TcpPortReservationWorkQueue,
                                                 (__int64)TcpPortReservationWorkQueueRoutine,
                                                 (__int64)TcpipDriverObject,
                                                 0LL);
                if ( EndpointSoSecurityDescriptor < 0 )
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level
                    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                  {
                    WPP_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      0x10u,
                      (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                      EndpointSoSecurityDescriptor);
                  }
                }
                else
                {
                  EndpointSoSecurityDescriptor = TcpCreateEndpointSoSecurityDescriptor();
                  if ( EndpointSoSecurityDescriptor >= 0 )
                  {
                    TcpStartedModules |= 2uLL;
                    return 0LL;
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level
                    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                  {
                    WPP_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      0x11u,
                      (__int64)&WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                      EndpointSoSecurityDescriptor);
                  }
                  NetioShutdownWorkQueue((__int64)&TcpPortReservationWorkQueue);
                }
                NetioShutdownWorkQueue((__int64)&TcpSetSecurityEndpointWorkQueue);
              }
              NetioShutdownWorkQueue((__int64)&TcpQuerySecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue((__int64)&TcpCleanupEndpointWorkQueue);
          }
          NetioShutdownWorkQueue((__int64)&TcpCloseEndpointWorkQueue);
        }
        NetioShutdownWorkQueue((__int64)&TcpBindEndpointWorkQueue);
      }
      NetioShutdownWorkQueue((__int64)&TcpCreateEndpointWorkQueue);
    }
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"endpoint pool (TCP)");
    }
    EndpointSoSecurityDescriptor = -1073741801;
  }
  if ( TcpEndpointPool )
  {
    PplDestroyLookasideList((char *)TcpEndpointPool, 'EpcT');
  }
  return (unsigned int)EndpointSoSecurityDescriptor;
}
