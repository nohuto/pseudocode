/*
 * XREFs of KiInitializeKernel
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     __security_check_cookie
 *     HalpInitSystemPhase1
 *     HviGetHypervisorFeatures
 *     HvlEnlightenProcessor
 *     HvlPhase0Initialize
 *     InitBootProcessor
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeCompactServiceTable
 *     KeGetTopologyIdForProcessor
 *     KeGetXSaveFeatureFlags
 *     KeInitializeClockOtherProcessors
 *     KeYieldProcessorEx
 *     KiCheckMicrocode
 *     KiCompleteKernelInit
 *     KiConfigureInitialNodes
 *     KiConfigureProcessorBlock
 *     KiDetectFpuLeakage
 *     KiEnableXSave
 *     KiFatalFilter
 *     KiInitializeAndStartInitialThread
 *     KiInitializeTopologyStructures
 *     KiInitSystem
 *     KiIsKernelCfgActive
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetCacheInformation
 *     KiSetHardwareSpeculationControlFeatures
 *     KiSetPageAttributesTable
 *     KiSetUserTbFlushPending
 *     KiStartIdleThread
 *     KiStartPrcbThreads
 *     memset
 *     PoInitializePrcb
 *     RtlInitKernelModeSpecialMachineFrameEntries
 */

__int64 __fastcall KiInitializeKernel(__int64 a1, __int64 a2, __int64 a3, struct _KPRCB *a4, int a5, __int64 a6)
{
  ULONG_PTR FeatureBits; // rdi
  unsigned __int8 CpuVendor; // al
  int v9; // r13d
  char XSaveFeatureFlags; // al
  unsigned __int8 v16; // cl
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 result; // rax
  int v27; // eax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  int v31; // eax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // rcx
  _DWORD *v41; // rdx
  bool v42; // zf
  __int64 v43; // r9
  __int64 v44; // rbx
  unsigned __int64 v45; // r11
  int TopologyIdForProcessor; // eax
  __int64 v47; // rcx
  int v48; // r10d
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  __int64 v52; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 v53; // [rsp+38h] [rbp-2A0h]
  __int64 v54; // [rsp+40h] [rbp-298h]
  __int64 v55; // [rsp+48h] [rbp-290h]
  __int64 v56; // [rsp+50h] [rbp-288h]
  struct _KPRCB *v57; // [rsp+58h] [rbp-280h]
  __int64 v58; // [rsp+60h] [rbp-278h]
  int v59; // [rsp+68h] [rbp-270h]
  int v60; // [rsp+6Ch] [rbp-26Ch]
  int v61; // [rsp+70h] [rbp-268h]
  int v62; // [rsp+74h] [rbp-264h]
  __int128 v63; // [rsp+78h] [rbp-260h] BYREF
  _DWORD v64[128]; // [rsp+90h] [rbp-248h] BYREF

  v52 = a3;
  v53 = a2;
  v55 = a1;
  v56 = a2;
  v57 = a4;
  v54 = a6;
  v58 = a6;
  v63 = 0LL;
  if ( !a5 )
  {
    HvlPhase0Initialize(a6, a2);
    if ( KiSystemCallSelector == 1 && (HvlEnlightenments & 0x80000) != 0 )
    {
      *(_DWORD *)(MmWriteableSharedUserData + 776) = 1;
    }
  }
  FeatureBits = a4->FeatureBits;
  CpuVendor = a4->CpuVendor;
  if ( CpuVendor == 2 || ((CpuVendor - 1) & 0xFD) == 0 )
  {
    KiSetHardwareSpeculationControlFeatures((__int64)a4, a4->FeatureBits);
  }
  KiCheckMicrocode((__int64)a4);
  memset(v64, 0, sizeof(v64));
  _fxsave(v64);
  if ( a5 )
  {
    if ( KiFpuLeakage )
    {
      FeatureBits |= 0x20000000000uLL;
    }
    KiSetPageAttributesTable();
    KiInitializeTopologyStructures((__int64)a4);
    v9 = 65471;
  }
  else
  {
    KiDetectFpuLeakage();
    KiFpuLeakage = v27;
    if ( v27 )
    {
      FeatureBits |= 0x20000000000uLL;
    }
    if ( KiFlushPcid )
    {
      v28 = __readcr3();
      __writecr3(v28);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v34 = __readcr4();
      if ( (v34 & 0x20080) != 0 )
      {
        __writecr4(v34 ^ 0x80);
        __writecr4(v34);
      }
      else
      {
        v35 = __readcr3();
        __writecr3(v35);
      }
    }
    KiSetPageAttributesTable();
    if ( SharedUserData.ProcessorFeatures[12] )
    {
      FeatureBits |= 0x80000000uLL;
    }
    else
    {
      FeatureBits = FeatureBits & 0xFFFFFFFF3FFFFFFFuLL | 0x40000000;
    }
    v29 = __readcr4();
    __writecr4(v29 | 0x18);
    if ( KiFlushPcid )
    {
      v30 = __readcr3();
      __writecr3(v30);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v36 = __readcr4();
      if ( (v36 & 0x20080) != 0 )
      {
        __writecr4(v36 ^ 0x80);
        __writecr4(v36);
      }
      else
      {
        v37 = __readcr3();
        __writecr3(v37);
      }
    }
    KiConfigureInitialNodes((__int64)a4);
    KiConfigureProcessorBlock((__int64)a4);
    KiInitializeTopologyStructures((__int64)a4);
    v9 = 65471;
    v31 = 65471;
    if ( v64[7] )
    {
      v31 = v64[7];
    }
    KiMxCsrMask = v31;
    KeCompactServiceTable((ULONG_PTR)KiServiceTable, (ULONG_PTR)&KiArgumentTable, KiServiceLimit, 0, 0x40000000);
  }
  KiSetCacheInformation();
  PoInitializePrcb((char *)a4);
  a4->ProcessorProfileControlArea = 0LL;
  a4->ProfileEventIndexAddress = &a4->ProfileEventIndexAddress;
  if ( SharedUserData.XState.EnabledFeatures )
  {
    XSaveFeatureFlags = KeGetXSaveFeatureFlags();
    FeatureBits |= (XSaveFeatureFlags & 8 | 0x800LL) << 12;
    if ( (XSaveFeatureFlags & 0x10) != 0 )
    {
      FeatureBits |= 0x4000000000uLL;
    }
    if ( (XSaveFeatureFlags & 0x40) != 0 )
    {
      FeatureBits |= 0x80000000000000uLL;
    }
  }
  _RAX = 0LL;
  __asm { cpuid }
  v59 = _RAX;
  v60 = _RBX;
  v61 = _RCX;
  v62 = _RDX;
  v16 = a4->CpuVendor;
  if ( (v16 == 2 || v16 == 1) && (unsigned int)_RAX >= 7 )
  {
    _RAX = 7LL;
    __asm { cpuid }
    v59 = _RAX;
    v60 = _RBX;
    v61 = _RCX;
    v62 = _RDX;
    if ( (_RCX & 0x80u) != 0LL )
    {
      KiCetCapable = 1;
    }
  }
  if ( KiCetCapable )
  {
    if ( (_bittest64(&KeEnabledSupervisorXStateFeatures, 0xBu) & ((FeatureBits & 0x800000) != 0)) != 0 )
    {
      FeatureBits |= 0x400000000000uLL;
      a4->FeatureBits |= 0x400000000000uLL;
      v38 = __readcr4();
      __writecr4(v38 | 0x800000);
      KiUserCetAllowed = 1;
      if ( !a4->Number && a4->CpuVendor == 1 && a4->CpuType == 25 )
      {
        KiUserCetPl3SspCanonicalizeUpperMask = 0x7FFF;
      }
    }
  }
  if ( a5 )
  {
    if ( v64[7] )
    {
      v9 = v64[7];
    }
    v22 = KeFeatureBits & 0xFFFFFFFF37FFFFFFuLL | 0x8000000;
    if ( (FeatureBits & 0x8000000) == 0 )
    {
      v22 = KeFeatureBits & 0xFFFFFFFF37FFFFFFuLL;
    }
    if ( a4->CpuVendor == 2 && a4->CpuType == 6 && a4->CpuModel == 23 && a4->CpuStepping == 10 )
    {
      KeGetTopologyIdForProcessor((__int64)a4, 4, v22, (__int64)a4);
      v44 = 0LL;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        v45 = 0x140000000uLL;
        while ( 1 )
        {
          TopologyIdForProcessor = KeGetTopologyIdForProcessor(*(_QWORD *)(v45 + 8 * v44 + 13764992), 4, v22, v43);
          if ( v48 == TopologyIdForProcessor )
          {
            break;
          }
          v44 = (unsigned int)(v44 + 1);
          if ( (unsigned int)v44 >= (unsigned int)KeNumberProcessors_0 )
          {
            goto LABEL_127;
          }
        }
        v43 = v47;
      }
LABEL_127:
      FeatureBits &= ~0x100000uLL;
      if ( (*(_DWORD *)(v43 + 35232) & 0x100000) != 0 )
      {
        FeatureBits |= 0x100000uLL;
      }
    }
    if ( FeatureBits != v22
      || v9 != KiMxCsrMask
      || *(_DWORD *)(KiProcessorBlock[0] + 232) != a4->CFlushSize
      || *(_DWORD *)(KiProcessorBlock[0] + 160) != a4->CoresPerPhysicalProcessor
      || *(_DWORD *)(KiProcessorBlock[0] + 164) != a4->LogicalProcessorsPerCore )
    {
      KeBugCheckEx(0x3Eu, FeatureBits, v22, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v42 = (SchedulerAssist[5] & 0xFFFF0007) == 0;
        SchedulerAssist[5] &= 0xFFFF0007;
        if ( v42 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(2uLL);
    HvlEnlightenProcessor(0);
  }
  else
  {
    KeProcessorArchitecture = 9;
    KeProcessorLevel = a4->CpuType;
    KeProcessorRevision = a4->CpuStep;
    KeFeatureBits = FeatureBits;
    if ( (_DWORD)KiIrqlFlags )
    {
      v39 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v39 - 2) <= 0xDu )
      {
        v40 = KeGetCurrentPrcb();
        v41 = v40->SchedulerAssist;
        v42 = (v41[5] & 0xFFFF0003) == 0;
        v41[5] &= 0xFFFF0003;
        if ( v42 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v40);
        }
      }
    }
    __writecr8(1uLL);
    KiFreezeExecutionLock = 0LL;
    KiInitSystem(v55);
    v32 = __rdtsc();
    KiWaitNever = __ROR8__(v32 ^ __ROL8__(v32, 43), v32 & 0xF);
    v33 = __rdtsc();
    KiWaitAlways = __ROL8__(__ROR8__(v33, 47) ^ v33, v33 & 0xF);
    HviGetHypervisorFeatures(&v63);
    if ( (WORD6(v63) & 0x1000) != 0 )
    {
      KiNPIEPEnabled = 1;
    }
    if ( (unsigned int)KiIsKernelCfgActive() )
    {
      RtlInitKernelModeSpecialMachineFrameEntries();
    }
  }
  if ( KiNPIEPEnabled )
  {
    __writemsr(0x40000040u, 0xFuLL);
  }
  KiEnableXSave(0LL);
  v23 = MmWriteableSharedUserData;
  *(_QWORD *)(MmWriteableSharedUserData + 760) = 195LL;
  *(_WORD *)(v23 + 630) = 257;
  *(_BYTE *)(v23 + 634) = 1;
  *(_WORD *)(v23 + 636) = 257;
  *(_BYTE *)(v23 + 638) = 1;
  *(_BYTE *)(v23 + 642) = 1;
  if ( (FeatureBits & 0x80000) != 0 )
  {
    *(_BYTE *)(v23 + 641) = 1;
  }
  if ( (FeatureBits & 0x4000) != 0 )
  {
    *(_BYTE *)(v23 + 635) = 1;
  }
  if ( (FeatureBits & 0x800000) != 0 )
  {
    *(_BYTE *)(v23 + 645) = 1;
  }
  if ( (FeatureBits & 0x10000000) != 0 )
  {
    *(_BYTE *)(v23 + 650) = 1;
  }
  if ( (FeatureBits & 0x4000000) != 0 )
  {
    *(_BYTE *)(v23 + 648) = 1;
  }
  if ( (FeatureBits & 0x8000000) != 0 )
  {
    *(_BYTE *)(v23 + 649) = 1;
  }
  if ( (FeatureBits & 0x100000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 656) = 1;
  }
  if ( (FeatureBits & 0x400000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 660) = 1;
  }
  if ( (FeatureBits & 0x800000000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 664) = 1;
  }
  if ( (FeatureBits & 0x1000000000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 665) = 1;
  }
  if ( (FeatureBits & 0x2000000000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 666) = 1;
  }
  if ( (SharedUserData.XState.EnabledFeatures & 4) != 0 && (FeatureBits & 0x4000000000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 667) = 1;
  }
  if ( (SharedUserData.XState.EnabledFeatures & 4) != 0 && (FeatureBits & 0x8000000000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 668) = 1;
  }
  if ( (FeatureBits & 0x10000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 0xE0) != 0 )
  {
    *(_BYTE *)(v23 + 669) = 1;
  }
  if ( (FeatureBits & 0x40000000000000LL) != 0 )
  {
    *(_BYTE *)(v23 + 670) = 1;
  }
  *(_BYTE *)(v23 + 749) = KiVirtFlags;
  if ( a5 )
  {
    KiStartIdleThread(v53, a4, v52);
    v25 = v54;
  }
  else
  {
    v25 = v54;
    KiInitializeAndStartInitialThread(v53, v52, a4, v54);
  }
  if ( a5 )
  {
    KiStartPrcbThreads((__int64)a4);
    if ( !HalpInitSystemPhase1(0LL) )
    {
      KeBugCheck(0x5Cu);
    }
  }
  else
  {
    InitBootProcessor(v25, v24);
  }
  KiCompleteKernelInit((__int64)a4, v53, a5);
  *(_QWORD *)(v25 + 136) = 0LL;
  LODWORD(v52) = 0;
  while ( 1 )
  {
    result = (unsigned int)KiBarrierWait;
    if ( !KiBarrierWait )
    {
      break;
    }
    KeYieldProcessorEx(&v52);
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    if ( a5 )
    {
      return KeInitializeClockOtherProcessors((__int64)a4);
    }
  }
  return result;
}
