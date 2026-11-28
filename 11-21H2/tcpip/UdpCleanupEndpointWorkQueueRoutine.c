/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1C00464FC (UdpConnectRedirectCallbackContinue.c)
 *     UdpSetSockOptEndpoint @ 0x1C0055424 (UdpSetSockOptEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C00573C0 (UdpBindEndpointInspectComplete.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C007BCF0 (UdpSendMessagesDatagramsComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C008C830 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpTlProviderMessage @ 0x1C008EB40 (UdpTlProviderMessage.c)
 *     UdpEnumerateEndpoints @ 0x1C008FAF8 (UdpEnumerateEndpoints.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C009F670 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01295E0 (InetInspectDereferenceEndpoint.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0144B90 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0145540 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01455D0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0145820 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0145954 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0145DA0 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C0146000 (UdpUnlinkNcmContext.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C006BD10 (InetCleanupSs.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     CarReleaseCacheAwareReference @ 0x1C006F7E0 (CarReleaseCacheAwareReference.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetDereferenceClient @ 0x1C0089920 (InetDereferenceClient.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     UdpUninitTimestampQueue @ 0x1C0145F90 (UdpUninitTimestampQueue.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void (__fastcall *v3)(_QWORD, _QWORD); // rax
  __int64 v4; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  void *v7; // rcx
  volatile signed __int32 *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdi
  _QWORD *v18; // rcx
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD v23[8]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-28h] BYREF

  do
  {
    v2 = a1 - 25;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 5) & 0x100000) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("UDP_ENDPOINT was cleaned up without being closed");
    v3 = (void (__fastcall *)(_QWORD, _QWORD))v2[26];
    if ( v3 )
      v3(v2[27], 0LL);
    v4 = v2[8];
    if ( v4 )
    {
      v5 = *(_QWORD **)(v4 + 656);
      if ( v5 )
      {
        if ( *v5 )
          EQoSDereferenceQoSFlow(*v5);
        v19 = *(_DWORD *)(v4 + 648);
        if ( (v19 & 1) != 0 || (v19 & 2) != 0 && (v19 & 0x20) == 0 )
        {
          v20 = v5[1];
          if ( v20 )
            EQoSDereferenceQoSProfile(v20);
          v21 = v5[2];
          if ( v21 )
            EQoSDereferenceQoSFlow(v21);
        }
        ExFreePoolWithTag(v5, 0x65535145u);
        *(_QWORD *)(v4 + 656) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v4);
      WfpAleEndpointTeardownHandler((_DWORD *)v4);
    }
    InetCleanupSs(v2 + 28, v2[4]);
    v6 = v2[7];
    if ( v6 )
      ObDereferenceSecurityDescriptor(v6, 1LL);
    v7 = (void *)v2[6];
    if ( v7 )
      ObfDereferenceObject(v7);
    ObfDereferenceObject((PVOID)v2[5]);
    v8 = (volatile signed __int32 *)v2[37];
    if ( v8 )
      InetDereferenceNextHopAf(v2[38], v8);
    v9 = v2[36];
    if ( v9 )
    {
      InetLeavePathAf(v2[38], v9);
      v22 = v2[38];
      if ( v22 != v2[13] )
        InetDereferenceAf(v22);
    }
    v10 = v2[12];
    if ( v10 )
      InetDereferenceLocalAddressAf(v2[13], v10);
    v11 = v2[13];
    v12 = v2[4];
    if ( v11 != v12 )
    {
      InetDereferenceAf(v11);
      v12 = v2[4];
    }
    v13 = v2[9];
    if ( v13 )
    {
      InetDereferenceCompartmentAf(v12, v13);
      v12 = v2[4];
    }
    if ( CarReleaseCacheAwareReference(*(_QWORD *)(v12 + 16)) )
      InetCleanupAf(v16, v14, v15, v16);
    InetDereferenceClient(v2[3]);
    v17 = v2[22];
    if ( v17 )
    {
      memset(v23, 0, sizeof(v23));
      v23[0] = v17;
      NetioNcmTlObjectRequest(v23, 2LL);
      if ( v23[6] )
        ExFreePoolWithTag((PVOID)v23[6], 0x57456455u);
      NetioNcmTlObjectRequest(v23, 4LL);
    }
    v18 = v2 + 44;
    if ( v2[44] )
      UdpUninitTimestampQueue(v18);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v24[1] = 0LL;
      v24[0] = v2;
      EtwEx_tidActivityInfo(v18, &ActivityStop, v24);
    }
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
