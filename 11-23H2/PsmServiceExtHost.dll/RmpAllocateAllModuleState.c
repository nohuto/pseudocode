/*
 * XREFs of ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     RmpCreateResourceManagerServer
 * Callees:
 *     ?AllocateState@ModernResourceEnforcer@@QEAAJPEAU_TP_CALLBACK_ENVIRON_V3@@@Z
 *     ?CreateResourceManager@ExecutionModel@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@PEAPEAVResourceManager@1@@Z
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpActivityHostAllocateModuleState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerAllocateState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpGameModeAllocateState@@YAJPEAU_RM_GAME_MODE_CONTEXT@@@Z
 */

__int64 __fastcall RmpAllocateAllModuleState(struct ModernResourceEnforcer *a1, struct _RM_SERVICE_GLOBALS *a2)
{
  unsigned int v4; // ebx
  int ModuleState; // r8d
  struct ExecutionModel::ResourceManager **v6; // r9
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbSid; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  ModuleState = RmpActivityHostAllocateModuleState(a2);
  if ( ModuleState >= 0 )
  {
    ModuleState = RmpCpuSetManagerAllocateState(a2);
    if ( ModuleState >= 0 )
    {
      ModuleState = RmpEnforcerContextAllocateState(a1, a2);
      if ( ModuleState >= 0 )
      {
        ModuleState = RmpGameModeAllocateState((struct _RM_CPU_SET_CLIENT_CONTEXT **)a2 + 262);
        if ( ModuleState >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\MemoryPartition0");
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          ModuleState = NtOpenPartition((PHANDLE)a2 + 45, 1u, &ObjectAttributes);
          if ( ModuleState >= 0 )
          {
            ModuleState = HampManagerAllocateState((struct _RM_SERVICE_GLOBALS *)((char *)a2 + 2248));
            if ( ModuleState >= 0 )
            {
              ModuleState = TpAllocTimer(
                              (PTP_TIMER *)a2 + 70,
                              RmpTelemetryTimerCallback,
                              a2,
                              (PTP_CALLBACK_ENVIRON)((char *)a2 + 3224));
              if ( ModuleState >= 0 )
              {
                cbSid = 68;
                if ( CreateWellKnownSid(WinNullSid, 0LL, (char *)a2 + 3460, &cbSid) )
                {
                  if ( !a1
                    || (ModuleState = ModernResourceEnforcer::AllocateState(
                                        (PTP_WORK *)a1,
                                        (PTP_CALLBACK_ENVIRON)((char *)a2 + 3224)),
                        ModuleState >= 0) )
                  {
                    if ( (int)ExecutionModel::CreateResourceManager(
                                a2,
                                (struct IUnknown **)a1,
                                (struct _RM_SERVICE_GLOBALS *)((char *)a2 + 3536),
                                v6) < 0 )
                    {
                      return (unsigned int)-1073741823;
                    }
                    return v4;
                  }
                }
                else
                {
                  return (unsigned int)-1073741823;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ModuleState;
}
