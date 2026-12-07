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

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  bool v5; // zf
  _QWORD *v6; // rbp
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rdi
  _QWORD ***v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  void (__fastcall *v24)(__int64); // rax
  void *v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-88h]
  _QWORD v27[8]; // [rsp+40h] [rbp-68h] BYREF
  GUID v28; // [rsp+80h] [rbp-28h] BYREF

  do
  {
    v4 = a1;
    v5 = (*((_DWORD *)a1 - 45) & 0x100000) == 0;
    v6 = a1 - 25;
    a1 = (_QWORD *)*a1;
    if ( v5 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"UDP_ENDPOINT was cleaned up without being closed");
    }
    v7 = (void (__fastcall *)(_QWORD, _QWORD))v4[1];
    if ( v7 )
    {
      v7(v4[2], 0LL);
    }
    v8 = (_DWORD *)*(v4 - 17);
    if ( v8 )
    {
      QimInspectCleanupEndpoint(*(v4 - 17), a2);
      WfpStreamEndpointCleanupBegin((__int64)v8);
      WfpAleEndpointTeardownHandler(v8);
    }
    InetCleanupSs((__int64)(v4 + 3), *(v4 - 21), a3);
    v9 = *(v4 - 18);
    if ( v9 )
    {
      ObDereferenceSecurityDescriptor(v9, 1LL);
    }
    v10 = (void *)*(v4 - 19);
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    ObfDereferenceObject((PVOID)*(v4 - 20));
    v12 = (_DWORD *)v4[12];
    if ( v12 )
    {
      InetDereferenceNextHopAf(v4[13], v12);
    }
    v13 = v4[11];
    if ( v13 )
    {
      InetLeavePathAf(v4[13], v13);
      v22 = v4[13];
      if ( v22 != *(v4 - 12) )
      {
        InetDereferenceAf(v22, v21, v11);
      }
    }
    v14 = *(v4 - 13);
    if ( v14 )
    {
      InetDereferenceLocalAddressAf(*(v4 - 12), v14);
    }
    v15 = *(v4 - 21);
    if ( *(v4 - 12) != v15 )
    {
      InetDereferenceAf(*(v4 - 12), v14, v11);
      v15 = *(v4 - 21);
    }
    v16 = (void *)*(v4 - 16);
    if ( v16 )
    {
      InetDereferenceCompartmentAf(v15, v16);
    }
    if ( CarReleaseCacheAwareReference(*(_QWORD *)(*(v4 - 21) + 16LL)) )
    {
      InetCleanupAf(v17);
    }
    v18 = *(v4 - 22);
    if ( !*(_DWORD *)(v18 + 16) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 16), 0xFFFFFFFF) == 1 )
    {
      v23 = *(_QWORD *)(v18 + 24);
      if ( v23 )
      {
        v24 = *(void (__fastcall **)(__int64))(v23 + 760);
        if ( v24 )
        {
          v24(v18);
        }
        InetDereferenceTransport(*(volatile signed __int32 **)(v18 + 24));
      }
      v25 = *(void **)(v18 + 48);
      if ( v25 )
      {
        NmrProviderDetachClientComplete(v25);
      }
    }
    v19 = *(v4 - 3);
    if ( v19 )
    {
      memset(v27, 0, sizeof(v27));
      v27[0] = v19;
      NetioNcmTlObjectRequest((__int64)v27, 2LL);
      if ( v27[6] )
      {
        ExFreePoolWithTag((PVOID)v27[6], 'WEdU');
      }
      NetioNcmTlObjectRequest((__int64)v27, 4LL);
    }
    v20 = (_QWORD ***)(v4 + 19);
    if ( v4[19] )
    {
      UdpUninitTimestampQueue(v20);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      *(_QWORD *)v28.Data4 = 0LL;
      *(_QWORD *)&v28.Data1 = v6;
      LODWORD(v26) = 2;
      EtwEx_tidActivityInfo((__int64)v20, &ActivityStop, &v28, v17, v26);
    }
    ExFreePoolWithTag(v6, 0);
  }
  while ( a1 );
}
