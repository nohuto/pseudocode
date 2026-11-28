/*
 * XREFs of IdpMainShutdown @ 0x1C0247D34
 * Callers:
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 *     IdpMainInit @ 0x1C0271768 (IdpMainInit.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C00C3B28 (WfpCleanupTimerManager.c)
 *     IdpStateShutdown @ 0x1C0268B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C026953C (IdpQosShutdown.c)
 *     IdpCalloutShutdown @ 0x1C0269BB0 (IdpCalloutShutdown.c)
 */

void __fastcall IdpMainShutdown(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  REGHANDLE v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  gIdpShutdownInProgress = 1;
  DestinationString = 0LL;
  if ( gIdpDeviceObject )
  {
    IoDeleteDevice(gIdpDeviceObject);
    gIdpDeviceObject = 0LL;
  }
  if ( gIdpSymLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
    IoDeleteSymbolicLink(&DestinationString);
    gIdpSymLinkCreated = 0;
  }
  v2 = gIdpDiagEventHandle;
  if ( gIdpDiagEventHandle )
  {
    FwpmEventProviderDestroy0(gIdpDiagEventHandle, a2);
    gIdpDiagEventHandle = 0LL;
  }
  v3 = gIdpOpEventHandle;
  if ( gIdpOpEventHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    EtwUnregister(v3);
    gIdpOpEventHandle = 0LL;
  }
  IdpCalloutShutdown(v2, a2);
  IdpStateShutdown(v5, v4);
  IdpQosShutdown(v7, v6);
  if ( gIdpTimerManagerInit )
  {
    WfpCleanupTimerManager((__int64)gIdpTimerManager);
    gIdpTimerManagerInit = 0;
  }
}
