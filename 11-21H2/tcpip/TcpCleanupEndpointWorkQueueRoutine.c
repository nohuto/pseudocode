/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0059F20 (TcpBindEndpointInspectComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C00ACA30 (TcpDereferenceEndpoint.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetReleasePortReservationsByKey @ 0x1C006BC1C (InetReleasePortReservationsByKey.c)
 *     InetCleanupSs @ 0x1C006BD10 (InetCleanupSs.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     InetDereferenceClient @ 0x1C0089920 (InetDereferenceClient.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C00AD1DC (TcpipTraceActivityIDStop.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00ADF3C (TcpCheckAndDeplumbWakePattern.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int *v7; // rax
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v9)(_QWORD, _QWORD); // rax
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY result; // rax
  __int64 v17; // r8

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 17;
    v4 = *((_DWORD *)v3 + 3);
    if ( (v4 & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
      v4 = *((_DWORD *)v3 + 3);
    }
    if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v17 = v3[11];
      if ( v17 )
        TcpCheckAndDeplumbWakePattern(v3[3], v3[12], v17, *((unsigned __int16 *)v3 + 53), (__int64)(v3 + 20));
    }
    v5 = v3[11];
    if ( v5 )
      InetDereferenceLocalAddressAf(v3[12], v5);
    v6 = v3[12];
    if ( v6 != v3[3] )
      InetDereferenceAf(v6);
    v7 = (unsigned int *)v3[10];
    if ( v7 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v7);
      InetReleasePortReservationsByKey(*CompartmentContext, v3);
    }
    v9 = (void (__fastcall *)(_QWORD, _QWORD))v3[18];
    if ( v9 )
      v9(v3[19], 0LL);
    v10 = (_DWORD *)v3[9];
    if ( v10 )
      InetInspectCleanupEndpoint(v10);
    InetCleanupSs(v3 + 25, v3[3]);
    v11 = v3[6];
    if ( v11 )
      ObDereferenceSecurityDescriptor(v11, 1LL);
    v12 = (void *)v3[5];
    if ( v12 )
      ObfDereferenceObject(v12);
    ObfDereferenceObject((PVOID)v3[4]);
    v13 = v3[10];
    if ( v13 )
      InetDereferenceCompartmentAf(v3[3], v13);
    if ( v3[35] )
      NetioNrtDisassociateContext(v3);
    v14 = (void *)v3[36];
    if ( v14 )
      ExFreePoolWithTag(v14, 0x49546354u);
    InetDereferenceAf(v3[3]);
    InetDereferenceClient(v3[2]);
    TcpipTraceActivityIDStop(v3, 1LL);
    ListIndex = PplpRetrieveListIndex((__int64)TcpEndpointPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, unsigned __int64))(ListIndex + 56))(v3, ListIndex);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v3);
    }
  }
  while ( a1 );
  return result;
}
