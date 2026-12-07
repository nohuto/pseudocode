/*
 * XREFs of CsInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     CiConfigInitialize
 *     CiDispatchInitialize
 *     CiNdisOpenDevice
 *     CiSchedulerInitialize
 *     CiSystemInitialize
 *     WPP_SF_D
 *     WPP_SF_d
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall CsInitialize(_DRIVER_OBJECT *a1)
{
  __int64 v2; // rdx
  int ThreadNotifyRoutine; // ebx
  __int64 v4; // r8
  _DWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall **v7)(); // [rsp+28h] [rbp-20h]
  __int64 *v8; // [rsp+30h] [rbp-18h]
  _DRIVER_OBJECT *v9; // [rsp+38h] [rbp-10h]

  unk_1C00070E8 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C00070C8 = &WPP_ThisDir_CTLGUID_MmcssTrace;
  unk_1C00070D0 = 0LL;
  unk_1C00070E0 = 0LL;
  WppLoadTracingSupport();
  unk_1C00070E0 = 0LL;
  WppInitKm();
  qword_1C00071E8 = &CiTaskListHead;
  CiTaskListHead = &CiTaskListHead;
  unk_1C00071A8 = &CiTaskIndexListHead;
  CiTaskIndexListHead = &CiTaskIndexListHead;
  qword_1C00071B8 = &CiScheduledTaskIndexListHead;
  CiScheduledTaskIndexListHead = &CiScheduledTaskIndexListHead;
  ThreadNotifyRoutine = EtwRegister(
                          &MMCSS_ETW_PROVIDER,
                          (PETWENABLECALLBACK)CiLogControlCallback,
                          0LL,
                          &CiLoggerContext);
  if ( ThreadNotifyRoutine < 0 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->Logger, v2, v4, (unsigned int)ThreadNotifyRoutine);
    }
  }
  else
  {
    ThreadNotifyRoutine = CiSystemInitialize();
    if ( ThreadNotifyRoutine >= 0 )
    {
      ThreadNotifyRoutine = CiConfigInitialize();
      if ( ThreadNotifyRoutine >= 0 )
      {
        ThreadNotifyRoutine = PsSetCreateThreadNotifyRoutine((PCREATE_THREAD_NOTIFY_ROUTINE)CiThreadNotification);
        if ( ThreadNotifyRoutine < 0 )
        {
          if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_29026e0d014631895ac1404d49971dec_Traceguids,
              ThreadNotifyRoutine);
          }
        }
        else
        {
          CiThreadCallbackRegistered = 1;
          v7 = &CiKernelCalloutTable;
          v6[1] = 1;
          v8 = &CiKernelInterface;
          v6[0] = 131081;
          v9 = a1;
          ThreadNotifyRoutine = ExRegisterExtension((__int64)&CiKernelExtensionRegistration, 0x10000LL, (__int64)v6);
          if ( ThreadNotifyRoutine >= 0 )
          {
            ThreadNotifyRoutine = CiSchedulerInitialize();
            if ( ThreadNotifyRoutine >= 0 )
            {
              ThreadNotifyRoutine = CiDispatchInitialize(a1);
            }
          }
        }
      }
    }
  }
  if ( CiNetworkThrottlingIndex != -1 && CiSystemResponsiveness != 100 )
  {
    CiNdisThrottleWorkItem = IoAllocateWorkItem(CiDeviceObject);
    if ( CiNdisThrottleWorkItem )
    {
      CiNdisOpenDevice();
    }
  }
  return (unsigned int)ThreadNotifyRoutine;
}
