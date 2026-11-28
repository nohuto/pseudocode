/*
 * XREFs of NlCleanup @ 0x1C024798C
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x1C014392C (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C0151FBC (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C0164724 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C01648B8 (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 *     IpngpDereferenceDriver @ 0x1C016F580 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C016F978 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C0181BC4 (IppCleanupSharedHashContext.c)
 *     IppCleanupSegLibContext @ 0x1C0182C68 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x1C0183C2C (IppUnInitializeBatching.c)
 *     IpsecPktMonClientUninitialize @ 0x1C019CB1C (IpsecPktMonClientUninitialize.c)
 *     IppStopModules @ 0x1C0247828 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0247CEC (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C0247D34 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C025E538 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C0263828 (IPSecDelayExecution.c)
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
  v2 = &off_1C01D2A38;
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
          (__int64)&WPP_ed75a461cfa832b92e35d5ba63d5c3c9_Traceguids,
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
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C0215770);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C021A7C0 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C021A600);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Cu, (__int64)&WPP_ed75a461cfa832b92e35d5ba63d5c3c9_Traceguids);
  }
}
