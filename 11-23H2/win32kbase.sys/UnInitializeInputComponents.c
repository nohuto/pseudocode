/*
 * XREFs of UnInitializeInputComponents
 * Callers:
 *     InputUnInitialize
 * Callees:
 *     ??1CCursorClip@@AEAA@XZ
 *     ??1CInputConfig@@AEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetInstance@CDesktopInputSink@@CAAEAV1@XZ
 *     ?GetInstance@RootSynthesizedMouseList@InputVirtualization@@SAAEAV12@XZ
 *     ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 *     ?Uninitialize@CInpLockGuard@@QEAAXXZ
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     _guard_dispatch_icall_nop
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall UnInitializeInputComponents(__int64 a1)
{
  char *v1; // rbx
  char *v2; // rdx
  __int64 v3; // rcx
  char *v4; // rbx
  __int64 v5; // rcx
  char *v6; // rbx
  PERESOURCE v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdi
  char *v10; // rdx
  PVOID v11; // rcx
  char *v13; // rbx
  char **Instance; // rbx
  char *v15; // rdx
  __int64 v16; // rax
  NSInstrumentation::CLeakTrackingAllocator *v17; // rcx
  struct _LUID v18; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)unk_1C0286808;
  if ( unk_1C0286808 )
  {
    v2 = *(char **)(unk_1C0286808 + 8LL);
    if ( v2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
  }
  unk_1C0286808 = 0LL;
  InputExtensibilityCallout::UnInitialize(a1);
  v4 = (char *)gpInputGlobals;
  if ( gpInputGlobals )
  {
    if ( gpInputGlobals[1] )
    {
      v18.LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
  }
  gpInputGlobals = 0LL;
  CTouchProcessor::UnInitialize(v3);
  if ( *(_QWORD *)(SGDGetUserSessionState(v5) + 3608) )
  {
    v18.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
  }
  v13 = (char *)gpCursorClip;
  if ( gpCursorClip )
  {
    CCursorClip::~CCursorClip(gpCursorClip);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
    gpCursorClip = 0LL;
  }
  if ( gpInputThread )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))*gpInputThread)(gpInputThread, 1LL);
    gpInputThread = 0LL;
  }
  if ( gpKernelSensorThread )
  {
    (**(void (__fastcall ***)(CKernelSensorThread *, __int64))gpKernelSensorThread)(gpKernelSensorThread, 1LL);
    gpKernelSensorThread = 0LL;
  }
  v6 = (char *)gpInputConfig;
  if ( gpInputConfig )
  {
    CInputConfig::~CInputConfig((struct _LIST_ENTRY **)gpInputConfig);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
  }
  v7 = CInputConfig::slock;
  gpInputConfig = 0LL;
  if ( CInputConfig::slock )
  {
    ExDeleteResourceLite(CInputConfig::slock);
    ExFreePoolWithTag(CInputConfig::slock, 0);
  }
  v8 = SGDGetUserSessionState(v7);
  v9 = *(_QWORD *)(v8 + 16368);
  if ( v9 )
  {
    CInpLockGuard::Uninitialize((PVOID *)(v9 + 8));
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v9);
  }
  v10 = (char *)gpInputSystemMetrics;
  *(_QWORD *)(v8 + 16368) = 0LL;
  if ( v10 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
  }
  v11 = Buffer;
  gpInputSystemMetrics = 0LL;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  if ( isChildPartition((__int64)v11) )
  {
    Instance = (char **)InputVirtualization::RootSynthesizedMouseList::GetInstance();
    while ( 1 )
    {
      v15 = *Instance;
      if ( *Instance == (char *)Instance )
      {
        break;
      }
      if ( *((char ***)v15 + 1) != Instance || (v16 = *(_QWORD *)v15, *(char **)(*(_QWORD *)v15 + 8LL) != v15) )
      {
        __fastfail(3u);
      }
      v17 = gpLeakTrackingAllocator;
      *Instance = (char *)v16;
      *(_QWORD *)(v16 + 8) = Instance;
      NSInstrumentation::CLeakTrackingAllocator::Free(v17, v15);
    }
  }
  CDesktopInputSink::GetInstance();
  v18 = 0LL;
  return CDesktopInputSink::SetDesktopInputSink(0LL, &v18);
}
