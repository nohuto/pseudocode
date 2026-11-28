/*
 * XREFs of TcpStartEndpointModule @ 0x1C00C6CB0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00C5D20 (PplCreateLookasideList.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00C8B34 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  int EndpointSoSecurityDescriptor; // ebx

  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x128uLL, 0x45706354u, 0, 0x45706354u);
  if ( TcpEndpointPool )
  {
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     &TcpCreateEndpointWorkQueue,
                                     TcpCreateEndpointWorkQueueRoutine,
                                     TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
          (unsigned int)EndpointSoSecurityDescriptor);
      }
    }
    else
    {
      EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                       &TcpBindEndpointWorkQueue,
                                       TcpBindEndpointWorkQueueRoutine,
                                       TcpipDriverObject,
                                       0LL);
      if ( EndpointSoSecurityDescriptor < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
            (unsigned int)EndpointSoSecurityDescriptor);
        }
      }
      else
      {
        EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                         &TcpCloseEndpointWorkQueue,
                                         TcpCloseEndpointWorkQueueRoutine,
                                         TcpipDriverObject,
                                         0LL);
        if ( EndpointSoSecurityDescriptor < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
              (unsigned int)EndpointSoSecurityDescriptor);
          }
        }
        else
        {
          EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                           &TcpCleanupEndpointWorkQueue,
                                           TcpCleanupEndpointWorkQueueRoutine,
                                           TcpipDriverObject,
                                           0LL);
          if ( EndpointSoSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                13LL,
                &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                (unsigned int)EndpointSoSecurityDescriptor);
            }
          }
          else
          {
            EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                             &TcpQuerySecurityEndpointWorkQueue,
                                             TcpQuerySecurityEndpointWorkQueueRoutine,
                                             TcpipDriverObject,
                                             0LL);
            if ( EndpointSoSecurityDescriptor < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14LL,
                  &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                  (unsigned int)EndpointSoSecurityDescriptor);
              }
            }
            else
            {
              EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                               &TcpSetSecurityEndpointWorkQueue,
                                               TcpSetSecurityEndpointWorkQueueRoutine,
                                               TcpipDriverObject,
                                               0LL);
              if ( EndpointSoSecurityDescriptor < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    15LL,
                    &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                    (unsigned int)EndpointSoSecurityDescriptor);
                }
              }
              else
              {
                EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                                 &TcpPortReservationWorkQueue,
                                                 TcpPortReservationWorkQueueRoutine,
                                                 TcpipDriverObject,
                                                 0LL);
                if ( EndpointSoSecurityDescriptor < 0 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41)
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      16LL,
                      &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                      (unsigned int)EndpointSoSecurityDescriptor);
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
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41)
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      17LL,
                      &WPP_9be8a26ec32e324c91d7a9440d2394a9_Traceguids,
                      (unsigned int)EndpointSoSecurityDescriptor);
                  }
                  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
                }
                NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
              }
              NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
      }
      NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
    }
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"endpoint pool (TCP)");
    EndpointSoSecurityDescriptor = -1073741801;
  }
  if ( TcpEndpointPool )
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  return (unsigned int)EndpointSoSecurityDescriptor;
}
