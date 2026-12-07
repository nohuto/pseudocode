/*
 * XREFs of PsmInitializeServiceExtension4
 * Callers:
 *     <none>
 * Callees:
 *     ??0ModernResourceEnforcer@@QEAA@PEAU_PSM_EXT_INTERNAL_FUNCTION_TABLE4@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CempLockTrackerClearForThread
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     IsPsmQueryBackgroundActivationTypePresent
 *     IsQueryUserTokenPresent
 *     RmpCreateResourceManagerServer
 *     RmpLaunchAllRpcServers
 *     SystemStateTrackerCreate
 *     SystemStateTrackerStart
 *     TraceLoggingRegister_EventRegister_EventSetInformation
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

void __fastcall PsmInitializeServiceExtension4(struct _PSM_EXT_INTERNAL_FUNCTION_TABLE4 *a1)
{
  struct _ACTIVITY_RESTARTER *v2; // rcx
  ModernResourceEnforcer *v3; // rax
  struct ModernResourceEnforcer *v4; // rdi
  int ResourceManagerServer; // ebx
  struct ModernResourceEnforcer *v6; // rcx
  struct _ACTIVITY_RESTARTER **v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  PVOID v11; // rsi
  struct _RM_SERVICE_GLOBALS *v12; // rbx
  _QWORD v13[6]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v14[144]; // [rsp+50h] [rbp-A8h] BYREF

  HampLockTrackerId = TlsAlloc();
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v14);
  RmSvcGlobals = 0LL;
  if ( !IsPsmQueryBackgroundActivationTypePresent() )
  {
    goto LABEL_14;
  }
  if ( !IsQueryUserTokenPresent() )
  {
    goto LABEL_14;
  }
  v3 = (ModernResourceEnforcer *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 )
  {
    goto LABEL_14;
  }
  v4 = ModernResourceEnforcer::ModernResourceEnforcer(v3, a1);
  if ( !v4 )
  {
    goto LABEL_14;
  }
  ResourceManagerServer = SystemStateTrackerCreate();
  v6 = v4;
  if ( ResourceManagerServer >= 0 )
  {
    ResourceManagerServer = SystemStateTrackerStart((__int64)v4);
    v6 = v4;
    if ( ResourceManagerServer >= 0 )
    {
      RmSvcGlobals = &RmpSvcGlobals;
      TraceLoggingRegister_EventRegister_EventSetInformation((__int64)v4);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(
        (char *)&dword_1800DB218,
        (__int64)HampManagerTracingControlCallback,
        (__int64)RmSvcGlobals + 2248);
      ResourceManagerServer = RmpCreateResourceManagerServer(v4);
      v6 = v4;
      if ( ResourceManagerServer >= 0 )
      {
        g_pResourceManager = (ExecutionModel::ResourceManager *)*((_QWORD *)RmSvcGlobals + 442);
        (*(void (__fastcall **)(ExecutionModel::ResourceManager *))(*(_QWORD *)g_pResourceManager + 8LL))(g_pResourceManager);
        ResourceManagerServer = RmpLaunchAllRpcServers();
        v6 = v4;
        if ( ResourceManagerServer >= 0 )
        {
          ArLockTrackerId = TlsAlloc();
          ResourceManagerServer = ArManagerCreate((PTP_CALLBACK_ENVIRON)((char *)RmSvcGlobals + 3224), v7);
          v6 = v4;
          if ( ResourceManagerServer >= 0 )
          {
            v11 = RmSvcGlobals;
            if ( (unsigned __int8)IsNotifyGameModeExtensionRecipientsPresentPresent(v4, v8, v9, v10) )
            {
              v13[0] = RmGameModeCpuSetManagerCreateClientContext;
              v13[1] = RmGameModeCpuSetManagerAcquireExplicitCpuSets;
              v13[2] = RmGameModeCpuSetManagerRegisterProcessWithAllocation;
              v13[3] = RmGameModeCpuSetManagerReleaseAllocation;
              v13[4] = RmGameModeCpuSetManagerReleaseProcessRegistration;
              InitializeGameModeExtension((__int64)v13, (__int64)v11);
            }
            v6 = v4;
          }
        }
      }
    }
  }
  (*(void (__fastcall **)(struct ModernResourceEnforcer *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( ResourceManagerServer < 0 )
  {
LABEL_14:
    if ( ArGlobals )
    {
      ArManagerDestroy(v2);
      ArGlobals = 0LL;
    }
    v12 = (struct _RM_SERVICE_GLOBALS *)RmSvcGlobals;
    if ( RmSvcGlobals )
    {
      RmpRundownAllModules((struct _RM_SERVICE_GLOBALS *)RmSvcGlobals);
      RmpCleanupAllModules(v12);
      RmSvcGlobals = 0LL;
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
