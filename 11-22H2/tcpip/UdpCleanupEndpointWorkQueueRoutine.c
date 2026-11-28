/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004BE00 (UdpBindEndpointInspectComplete.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1C005B61C (UdpConnectRedirectCallbackContinue.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     UdpSetSockOptEndpoint @ 0x1C006F70C (UdpSetSockOptEndpoint.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C007A210 (UdpSendMessagesDatagramsComplete.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0084160 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00A23E0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x1C0156790 (UdpEnumerateEndpoints.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C01571E0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0157BA0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0157C30 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0157E80 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0157FB4 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0158400 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C0158660 (UdpUnlinkNcmContext.c)
 * Callees:
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetCleanupSs @ 0x1C004C2C4 (InetCleanupSs.c)
 *     CarReleaseCacheAwareReference @ 0x1C004CCF0 (CarReleaseCacheAwareReference.c)
 *     QimInspectCleanupEndpoint @ 0x1C004D768 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     UdpUninitTimestampQueue @ 0x1C01585F0 (UdpUninitTimestampQueue.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  bool v4; // zf
  _QWORD *v5; // rbp
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  KSPIN_LOCK *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  unsigned int *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rdi
  __int64 v18; // rdi
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  void (__fastcall *v22)(__int64); // rax
  void *v23; // rcx
  _QWORD v24[8]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v25[2]; // [rsp+80h] [rbp-28h] BYREF

  do
  {
    v3 = a1;
    v4 = (*((_DWORD *)a1 - 45) & 0x100000) == 0;
    v5 = a1 - 25;
    a1 = (_QWORD *)*a1;
    if ( v4 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed", a2);
    v6 = (void (__fastcall *)(_QWORD, _QWORD))v3[1];
    if ( v6 )
      v6(v3[2], 0LL);
    v7 = (KSPIN_LOCK *)*(v3 - 17);
    if ( v7 )
    {
      QimInspectCleanupEndpoint(*(v3 - 17));
      WfpStreamEndpointCleanupBegin(v7, v8);
      WfpAleEndpointTeardownHandler(v7);
    }
    InetCleanupSs(v3 + 3, *(v3 - 21));
    v9 = *(v3 - 18);
    if ( v9 )
      ObDereferenceSecurityDescriptor(v9, 1LL);
    v10 = (void *)*(v3 - 19);
    if ( v10 )
      ObfDereferenceObject(v10);
    ObfDereferenceObject((PVOID)*(v3 - 20));
    v11 = (unsigned int *)v3[12];
    if ( v11 )
      InetDereferenceNextHopAf(v3[13], v11);
    v12 = v3[11];
    if ( v12 )
    {
      InetLeavePathAf(v3[13], v12);
      v20 = v3[13];
      if ( v20 != *(v3 - 12) )
        InetDereferenceAf(v20);
    }
    v13 = *(v3 - 13);
    if ( v13 )
      InetDereferenceLocalAddressAf(*(v3 - 12), v13);
    v14 = *(v3 - 21);
    if ( *(v3 - 12) != v14 )
    {
      InetDereferenceAf(*(v3 - 12));
      v14 = *(v3 - 21);
    }
    v15 = (void *)*(v3 - 16);
    if ( v15 )
      InetDereferenceCompartmentAf(v14, v15);
    if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(*(v3 - 21) + 16LL)) )
      InetCleanupAf(v16);
    v17 = *(v3 - 22);
    if ( !*(_DWORD *)(v17 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 16), 0xFFFFFFFF) == 1 )
    {
      v21 = *(_QWORD *)(v17 + 24);
      if ( v21 )
      {
        v22 = *(void (__fastcall **)(__int64))(v21 + 760);
        if ( v22 )
          v22(v17);
        InetDereferenceTransport(*(_QWORD *)(v17 + 24));
      }
      v23 = *(void **)(v17 + 48);
      if ( v23 )
        NmrProviderDetachClientComplete(v23);
    }
    v18 = *(v3 - 3);
    if ( v18 )
    {
      memset(v24, 0, sizeof(v24));
      v24[0] = v18;
      NetioNcmTlObjectRequest(v24, 2LL);
      if ( v24[6] )
        ExFreePoolWithTag((PVOID)v24[6], 0x57456455u);
      NetioNcmTlObjectRequest(v24, 4LL);
    }
    v19 = v3 + 19;
    if ( v3[19] )
      UdpUninitTimestampQueue(v19);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v25[1] = 0LL;
      v25[0] = v5;
      EtwEx_tidActivityInfo(v19, &ActivityStop, v25);
    }
    ExFreePoolWithTag(v5, 0);
  }
  while ( a1 );
}
