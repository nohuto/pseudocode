/*
 * XREFs of NlCleanup
 * Callers:
 *     DriverEntry
 *     NlStartup
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EQoSDeregisterDevice
 *     IdpMainShutdown
 *     IpngpDereferenceDriver
 *     IppCleanupSegLibContext
 *     IppCleanupSharedHashContext
 *     IppStopInspectionModule
 *     IppStopModules
 *     IppUnInitializeBatching
 *     IppWaitModules
 *     IPSecDelayExecution
 *     IPSecDriverDeInitialize
 *     IPSecGetActiveOperationCount
 *     IpsecPktMonClientUninitialize
 *     IPSecUnInitAllModules
 *     TcpTemplatesShutdown
 *     WfpAleShutdownIo
 *     WPP_SF_
 *     WPP_SF_s
 */

void NlCleanup()
{
  int v0; // edi
  int v1; // esi
  char **v2; // rbx
  char *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_s(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids, *v2);
      }
      v3 = v2[4];
      if ( v3 )
      {
        ((void (__fastcall *)(_QWORD))v3)(0LL);
      }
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
  {
    PoUnregisterPowerSettingCallback(Handle);
  }
  IPSecDriverDeInitialize((__int64)&gIPSec);
  IPSecUnInitAllModules(dword_1C0224700);
  IpsecPktMonClientUninitialize();
  while ( (unsigned int)IPSecGetActiveOperationCount() )
  {
    IPSecDelayExecution();
  }
  IppUnInitializeBatching();
  IdpMainShutdown(v5, v4);
  IppCleanupSegLibContext();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids);
  }
}
