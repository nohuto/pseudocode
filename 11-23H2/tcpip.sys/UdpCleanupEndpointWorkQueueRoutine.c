/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpointInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpConnectRedirectCallbackContinue
 *     UdpEnumerateEndpoints
 *     UdpNotificationChannelEndpointWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 *     UdpQuerySecurityEndpointWorkQueueRoutine
 *     UdpReceiveControlMessages
 *     UdpReceiveDatagrams
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpSendMessagesDatagramsComplete
 *     UdpSendMessagesOnPath
 *     UdpSetSecurityEndpointWorkQueueRoutine
 *     UdpSetSockOptEndpoint
 *     UdpSetSockOptEndpointSetSessionInfoComplete
 *     UdpUnlinkNcmContext
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     CarReleaseCacheAwareReference
 *     EtwEx_tidActivityInfo
 *     InetCleanupAf
 *     InetCleanupSs
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetDereferenceTransport
 *     InetLeavePathAf
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     QimInspectCleanupEndpoint
 *     UdpUninitTimestampQueue
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rbp
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  void *v8; // rcx
  _DWORD *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // rdi
  _QWORD ***v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  void (__fastcall *v20)(__int64); // rax
  void *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-88h]
  _QWORD v23[8]; // [rsp+40h] [rbp-68h] BYREF
  GUID v24; // [rsp+80h] [rbp-28h] BYREF

  do
  {
    v2 = a1;
    v3 = (*((_DWORD *)a1 - 45) & 0x100000) == 0;
    v4 = a1 - 25;
    a1 = (_QWORD *)*a1;
    if ( v3 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v5 = (void (__fastcall *)(_QWORD, _QWORD))v2[1];
    if ( v5 )
    {
      v5(v2[2], 0LL);
    }
    v6 = (_DWORD *)*(v2 - 17);
    if ( v6 )
    {
      QimInspectCleanupEndpoint(*(v2 - 17));
      WfpStreamEndpointCleanupBegin((__int64)v6);
      WfpAleEndpointTeardownHandler(v6);
    }
    InetCleanupSs((__int64)(v2 + 3), *(v2 - 21));
    v7 = *(v2 - 18);
    if ( v7 )
    {
      ObDereferenceSecurityDescriptor(v7, 1LL);
    }
    v8 = (void *)*(v2 - 19);
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
    ObfDereferenceObject((PVOID)*(v2 - 20));
    v9 = (_DWORD *)v2[12];
    if ( v9 )
    {
      InetDereferenceNextHopAf(v2[13], v9);
    }
    v10 = v2[11];
    if ( v10 )
    {
      InetLeavePathAf(v2[13], v10);
      v18 = v2[13];
      if ( v18 != *(v2 - 12) )
      {
        InetDereferenceAf(v18);
      }
    }
    v11 = *(v2 - 13);
    if ( v11 )
    {
      InetDereferenceLocalAddressAf(*(v2 - 12), v11);
    }
    v12 = *(v2 - 21);
    if ( *(v2 - 12) != v12 )
    {
      InetDereferenceAf(*(v2 - 12));
      v12 = *(v2 - 21);
    }
    v13 = (void *)*(v2 - 16);
    if ( v13 )
    {
      InetDereferenceCompartmentAf(v12, v13);
    }
    if ( CarReleaseCacheAwareReference(*(_QWORD *)(*(v2 - 21) + 16LL)) )
    {
      InetCleanupAf(v14);
    }
    v15 = *(v2 - 22);
    if ( !*(_DWORD *)(v15 + 16) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 16), 0xFFFFFFFF) == 1 )
    {
      v19 = *(_QWORD *)(v15 + 24);
      if ( v19 )
      {
        v20 = *(void (__fastcall **)(__int64))(v19 + 760);
        if ( v20 )
        {
          v20(v15);
        }
        InetDereferenceTransport(*(volatile signed __int32 **)(v15 + 24));
      }
      v21 = *(void **)(v15 + 48);
      if ( v21 )
      {
        NmrProviderDetachClientComplete(v21);
      }
    }
    v16 = *(v2 - 3);
    if ( v16 )
    {
      memset(v23, 0, sizeof(v23));
      v23[0] = v16;
      NetioNcmTlObjectRequest((__int64)v23, 2LL);
      if ( v23[6] )
      {
        ExFreePoolWithTag((PVOID)v23[6], 'WEdU');
      }
      NetioNcmTlObjectRequest((__int64)v23, 4LL);
    }
    v17 = (_QWORD ***)(v2 + 19);
    if ( v2[19] )
    {
      UdpUninitTimestampQueue(v17);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v24.Data4 = 0LL;
      *(_QWORD *)&v24.Data1 = v4;
      LODWORD(v22) = 2;
      EtwEx_tidActivityInfo((__int64)v17, &ActivityStop, &v24, v14, v22);
    }
    ExFreePoolWithTag(v4, 0);
  }
  while ( a1 );
}
