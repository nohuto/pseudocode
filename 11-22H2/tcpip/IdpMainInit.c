/*
 * XREFs of IdpMainInit @ 0x1C027C794
 * Callers:
 *     NlStartup @ 0x1C027C9EC (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00C11E4 (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpAllowBfeGenericAll @ 0x1C00C1578 (WfpAllowBfeGenericAll.c)
 *     WfpInitializeTimerManager @ 0x1C00C2DE4 (WfpInitializeTimerManager.c)
 *     IdpMainShutdown @ 0x1C0251EA4 (IdpMainShutdown.c)
 *     IdpCalloutInit @ 0x1C0272008 (IdpCalloutInit.c)
 *     IdpQosInit @ 0x1C027211C (IdpQosInit.c)
 *     IdpStateInit @ 0x1C02721AC (IdpStateInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  NTSTATUS v11; // ebx
  const char *v13; // rdx
  int v14; // r8d
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v13 = "IoCeateDevice";
LABEL_19:
    v14 = v6;
LABEL_21:
    v10 = WfpReportSysErrorAsNtStatus(v7, (int)v13, v14);
    goto LABEL_15;
  }
  v10 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  if ( v10 )
    goto LABEL_15;
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
  v6 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
  if ( v6 )
  {
    v13 = "IoCreateSymbolicLink";
    goto LABEL_19;
  }
  gIdpSymLinkCreated = 1;
  v6 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v6 )
  {
    v13 = "FwpmEventProviderCreate0";
    goto LABEL_19;
  }
  v11 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
  if ( !v11 )
  {
    v11 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
    if ( v11 )
      EtwUnregister(gIdpOpEventHandle);
  }
  if ( v11 < 0 )
  {
    v14 = v11;
    v13 = "NetTrcRegister";
    goto LABEL_21;
  }
  v10 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
  if ( !v10 )
  {
    gIdpTimerManagerInit = 1;
    v10 = IdpStateInit();
    if ( !v10 )
    {
      v10 = IdpQosInit();
      if ( !v10 )
      {
        v10 = IdpCalloutInit();
        if ( !v10 )
        {
          *a2 = gIdpDeviceObject;
          *a3 = IdpDispatchIoctl;
          return (unsigned int)v10;
        }
      }
    }
  }
LABEL_15:
  if ( v10 )
    IdpMainShutdown(v9, v8);
  return (unsigned int)v10;
}
