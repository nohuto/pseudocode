/*
 * XREFs of IdpMainInit @ 0x1C0271768
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00B5A14 (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpInitializeTimerManager @ 0x1C00BAA34 (WfpInitializeTimerManager.c)
 *     WfpAllowBfeGenericAll @ 0x1C00BBF4C (WfpAllowBfeGenericAll.c)
 *     IdpMainShutdown @ 0x1C0247D34 (IdpMainShutdown.c)
 *     IdpStateInit @ 0x1C0268008 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C026807C (IdpQosInit.c)
 *     IdpCalloutInit @ 0x1C026810C (IdpCalloutInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  NTSTATUS v12; // eax
  int v13; // eax
  NTSTATUS v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // rax
  int v21; // r8d
  const char *v22; // rdx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v21 = v6;
    v22 = "IoCeateDevice";
    goto LABEL_15;
  }
  v8 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  v11 = v8;
  if ( v8 )
    goto LABEL_16;
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
  v12 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
  if ( v12 )
  {
    v21 = v12;
    v22 = "IoCreateSymbolicLink";
    goto LABEL_15;
  }
  gIdpSymLinkCreated = 1;
  v13 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v13 )
  {
    v21 = v13;
    v22 = "FwpmEventProviderCreate0";
    goto LABEL_15;
  }
  v14 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
  if ( !v14 )
  {
    v14 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
    if ( v14 )
      EtwUnregister(gIdpOpEventHandle);
  }
  if ( v14 < 0 )
  {
    v21 = v14;
    v22 = "NetTrcRegister";
LABEL_15:
    v20 = WfpReportSysErrorAsNtStatus(v7, (int)v22, v21);
    v11 = v20;
    if ( !v20 )
      return v11;
LABEL_16:
    IdpMainShutdown(v10, v9);
    return v11;
  }
  v15 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
  v11 = v15;
  if ( v15 )
    goto LABEL_16;
  gIdpTimerManagerInit = 1;
  v16 = IdpStateInit();
  v11 = v16;
  if ( v16 )
    goto LABEL_16;
  v17 = IdpQosInit();
  v11 = v17;
  if ( v17 )
    goto LABEL_16;
  v18 = IdpCalloutInit();
  v11 = v18;
  if ( v18 )
    goto LABEL_16;
  *a2 = gIdpDeviceObject;
  *a3 = IdpDispatchIoctl;
  return v11;
}
