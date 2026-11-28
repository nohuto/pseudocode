/*
 * XREFs of NlCleanup @ 0x1C0252AEC
 * Callers:
 *     NlStartup @ 0x1C027D9EC (NlStartup.c)
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x1C01543CC (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C0161BFC (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C01738A8 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C0173A3C (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 *     IpngpDereferenceDriver @ 0x1C017D9F0 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C017DDE8 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C0190520 (IppCleanupSharedHashContext.c)
 *     IppCleanupSegLibContext @ 0x1C0191748 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x1C01926FC (IppUnInitializeBatching.c)
 *     IpsecPktMonClientUninitialize @ 0x1C01AB030 (IpsecPktMonClientUninitialize.c)
 *     IppStopModules @ 0x1C0252988 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0252E5C (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C0252EA4 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C0269724 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C026E9E4 (IPSecDelayExecution.c)
 */

void NlCleanup()
{
  int v0; // edi
  int v1; // esi
  char **v2; // rbx
  char *v3; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  v0 = 6;
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v1 = IpModuleStatus;
  v2 = &off_1C01DC7C8;
  do
  {
    if ( (v1 & *(_DWORD *)(v2 - 1)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
          *v2);
      }
      v3 = v2[4];
      if ( v3 )
        ((void (__fastcall *)(_QWORD))v3)(0LL);
    }
    v2 -= 6;
    --v0;
  }
  while ( v0 >= 0 );
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C021EDB0);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C02248C0 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C0224700);
  IpsecPktMonClientUninitialize();
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  IdpMainShutdown();
  IppCleanupSegLibContext();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Cu, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids);
  }
}
