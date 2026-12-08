/*
 * XREFs of KiInitializeBootStructures
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     atoi
 *     CmInitBootFeatureConfigurations
 *     ExInitPoolLookasidePointers
 *     ExRngInitializeSystem
 *     HalInitializeBios
 *     HalInitializeProcessor
 *     HvlEnableVsmCalls
 *     InbvDriverInitialize
 *     InitializeBuildStrings
 *     KasanInitSystem
 *     KeAddProcessorAffinityEx
 *     KiDetectTsx
 *     KiDetermineRetpolineEnablement
 *     KiEnableKvaShadowing
 *     KiGetProcessorSignature
 *     KiInitializeIdt
 *     KiInitializeNxSupportDiscard
 *     KiInitPrcb
 *     KiSaveInitialProcessorControlState
 *     KiSetFeatureBits
 *     KiSetProcessorSignature
 *     memset
 *     MmInitSystem
 *     strstr
 */

__int64 __fastcall KiInitializeBootStructures(__int64 a1)
{
  KPCR *Pcr; // r14
  _KPROCESS **v2; // rbx
  struct _KPRCB *CurrentPrcb; // rdi
  _QWORD *v4; // r15
  _KTHREAD **v5; // r11
  __int64 Number; // rbp
  _KTHREAD *v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  __int64 IdtBase; // r15
  int ProcessorSignature; // eax
  unsigned int v13; // ecx
  int v14; // r8d
  unsigned int v15; // eax
  __int64 (__fastcall *v16)(); // rbx
  __int64 (__fastcall *v17)(); // rsi
  __int64 v19; // r10
  __int64 v20; // rax
  int v21; // edx
  const char *v22; // rcx
  char *v23; // rax
  int v24; // ecx
  char i; // cl
  unsigned int v26; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+68h] [rbp+10h] BYREF
  int v28; // [rsp+70h] [rbp+18h] BYREF

  Pcr = KeGetPcr();
  v2 = (_KPROCESS **)(a1 + 144);
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = (_QWORD *)(a1 + 128);
  v27 = 0;
  v5 = (_KTHREAD **)(a1 + 152);
  v26 = 0;
  v28 = 0;
  *(_DWORD *)&Pcr->MajorVersion = 65537;
  *(_DWORD *)&CurrentPrcb->MinorVersion = 65537;
  CurrentPrcb->BuildType = 0;
  Number = Pcr->Prcb.Number;
  if ( !(_DWORD)Number )
  {
    InitializeBuildStrings(*(_QWORD *)(a1 + 240));
    v19 = *(_QWORD *)(a1 + 240);
    KiFeatureSettings = *(_DWORD *)(v19 + 3492);
    KiFeatureSimulations = (*(_DWORD *)(v19 + 132) >> 21) & 0x3F;
    *v2 = (_KPROCESS *)&KiInitialProcess;
    *v5 = (_KTHREAD *)&KiInitialThread;
    LODWORD(KeKernelStackSize) = *(_DWORD *)(a1 + 160);
    v20 = *v4 + 28672LL;
    CurrentPrcb->IsrStack = (void *)v20;
    v20 += 28592LL;
    *(_QWORD *)(v20 + 40) = &KiExceptionDispatchOnExceptionStackContinue;
    CurrentPrcb->ExceptionStack = (void *)v20;
    CurrentPrcb->LocalSharedReadyQueue = (_KSHARED_READY_QUEUE *)&KiInitialSharedReadyQueue;
  }
  CurrentPrcb->SharedReadyQueue = CurrentPrcb->LocalSharedReadyQueue;
  v8 = *v5;
  CurrentPrcb->NextThread = 0LL;
  CurrentPrcb->CurrentThread = v8;
  CurrentPrcb->IdleThread = v8;
  v8->ApcState.Process = *v2;
  v8->ApcState.ApcListHead[0].Blink = v8->ApcState.ApcListHead;
  v8->ApcState.ApcListHead[0].Flink = v8->ApcState.ApcListHead;
  if ( !(_DWORD)Number )
  {
    CmInitBootFeatureConfigurations(a1);
  }
  KiProcessorBlock[Number] = (__int64)CurrentPrcb;
  v9 = *v4 - 80LL;
  *(_QWORD *)(v9 + 40) = &KiPlatformSwapStacksAndCallReturn;
  v10 = CurrentPrcb->Context == 0LL;
  CurrentPrcb->DpcStack = (void *)v9;
  if ( v10 )
  {
    CurrentPrcb->ContextFlagsInit = 1048587;
    CurrentPrcb->Context = &CurrentPrcb->ProcessorState.ContextFrame;
  }
  IdtBase = (__int64)Pcr->IdtBase;
  ProcessorSignature = KiGetProcessorSignature(&CurrentPrcb->CpuVendor, (int *)&v27, (int *)&v26, &v28);
  v13 = v27;
  v14 = ProcessorSignature;
  LOWORD(ProcessorSignature) = v28 | ((_WORD)v26 << 8);
  v10 = CurrentPrcb->CpuVendor == 2;
  CurrentPrcb->CpuID = 1;
  CurrentPrcb->CpuType = v13;
  CurrentPrcb->CpuStep = ProcessorSignature;
  if ( v10 && (v13 >= 0xF || v13 == 6 && v26 > 0xD) )
  {
    __writemsr(0x1A0u, __readmsr(0x1A0u) & 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( !(_DWORD)Number )
  {
    KiSetProcessorSignature((__int64)CurrentPrcb, v14);
    *(_QWORD *)(IdtBase + 4208) = Pcr;
    HvlEnableVsmCalls(a1);
    ExRngInitializeSystem();
    KiDetermineRetpolineEnablement(a1);
    KasanInitSystem(a1);
    MmInitSystem(-1, (_RTL_RB_TREE *)a1);
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL);
    if ( (v21 & 8) != 0 )
    {
      KiBootDebuggerActive = 1;
    }
    if ( (v21 & 0x100) != 0 )
    {
      KiSystemCallSelector = 1;
    }
    KiInitializeIdt(IdtBase, 0);
    HalInitializeBios(-1, (_QWORD *)a1);
    InbvDriverInitialize(0xFFFFFFFF, a1, 0);
    v22 = *(const char **)(a1 + 216);
    if ( v22 )
    {
      v23 = strstr(v22, "GROUPSIZE");
      if ( v23 )
      {
        for ( i = *v23; *v23; i = *++v23 )
        {
          if ( i == 32 )
          {
            break;
          }
          if ( (unsigned __int8)(i - 48) <= 9u )
          {
            break;
          }
        }
        KiMaximumGroupSize = atoi(v23);
        if ( (unsigned int)(KiMaximumGroupSize - 1) > 0x3F )
        {
          KiMaximumGroupSize = 64;
        }
      }
    }
  }
  *((_WORD *)Pcr->NtTib.StackBase + 51) = 104;
  if ( !KeGetPcr()->Prcb.Number )
  {
    KiInitializeNxSupportDiscard();
  }
  HalInitializeProcessor(Number, a1);
  KiSetFeatureBits((__int64)CurrentPrcb);
  v15 = CurrentPrcb->Number;
  v16 = KiSystemCall32;
  v17 = (__int64 (__fastcall *)())KiSystemCall64;
  if ( !v15 )
  {
    KiEnableKvaShadowing((__int64)CurrentPrcb, (__int64)&Pcr->NtTib.ExceptionList[-763], 0LL);
    v15 = CurrentPrcb->Number;
  }
  if ( KiKvaShadow )
  {
    v16 = KiSystemCall32Shadow;
    v17 = KiSystemCall64Shadow;
  }
  if ( !v15 )
  {
    KiTsxSupportedAtBoot = KiDetectTsx();
  }
  if ( CurrentPrcb->MsrIa32TsxCtrl )
  {
    __writemsr(0x122u, CurrentPrcb->MsrIa32TsxCtrl);
  }
  if ( !CurrentPrcb->Number )
  {
    v24 = KiDebugTrapIndex;
    qword_140C025A0 = (__int64)KiDebugTraps;
    qword_140C025A8 = 64LL;
    KiDebugTraps[KiDebugTrapIndex] = v17;
    KiDebugTraps[++v24] = v16;
    KiDebugTrapIndex = v24 + 1;
  }
  __writemsr(0xC0000081, 0x23001000000000uLL);
  __writemsr(0xC0000083, (unsigned __int64)v16);
  __writemsr(0xC0000082, (unsigned __int64)v17);
  __writemsr(0xC0000084, 0x4700uLL);
  KiInitPrcb((__int64)CurrentPrcb, Number);
  ExInitPoolLookasidePointers();
  if ( !(_DWORD)Number )
  {
    LODWORD(KeNumberProcessors_0) = 1;
    KeNumberProcessorsGroup0[0] = 1;
    KeActiveProcessors[0] = 2097153;
    memset(&unk_140D1EFF4, 0, 0x104uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)KeActiveProcessors, 0);
  }
  return KiSaveInitialProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
}
