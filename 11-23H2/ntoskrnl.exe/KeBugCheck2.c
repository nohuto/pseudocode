/*
 * XREFs of KeBugCheck2
 * Callers:
 *     KeBugCheckEx
 * Callees:
 *     _guard_dispatch_icall
 *     DbgPrintEx
 *     HalReturnToFirmware
 *     HvlLogGuestCrashInformation
 *     HvlNotifyRootCrashdump
 *     HvlPrepareForRootCrashdump
 *     HvlResumeFromRootCrashdump
 *     IoNotifyDump
 *     IoSaveBugCheckProgress
 *     IoSaveInitialBugCheckProgress
 *     IoUpdateBugCheckProgressEnvVariable
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelBugcheckRecord
 *     KdDecodeDataBlock
 *     KdEnableDebuggerWithLock
 *     KeIsEmptyAffinityEx
 *     KeQueryCurrentStackInformation
 *     KeRemoveProcessorAffinityEx
 *     KeSaveSupervisorState
 *     KeStallExecutionProcessor
 *     KiAttemptBugcheckRecovery
 *     KiBugCheckDebugBreak
 *     KiBugCheckProgressCpusFrozen
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 *     KiBugCheckUnicodeToAnsi
 *     KiBugcheckUnloadDebugSymbols
 *     KiBugCheckWriteCrashDump
 *     KiCollectTriageDumpDataBlocks
 *     KiCopyAffinityEx
 *     KiDisplayBlueScreen
 *     KiDumpParameterImages
 *     KiFilterBugCheckInfo
 *     KiFreezeTargetExecution
 *     KiHandleMultipleBugchecksDuringRecovery
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 *     KiInvokeBugCheckEntryCallbacks
 *     KiPcToFileHeader
 *     KiScanBugCheckCallbackList
 *     KiSendFreeze
 *     KiSendThawExecution
 *     KiSetDebuggerOwner
 *     memmove
 *     memset
 *     MmLocateUnloadedDriver
 *     VfNotifyVerifierOfEvent
 *     WheapSelLogSetNtSchedulerAvailabilityNoLock
 */

void __fastcall __noreturn KeBugCheck2(
        int a1,
        PVOID *a2,
        unsigned __int64 a3,
        const CHAR *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned __int8 CurrentIrql; // cl
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rdx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  signed __int32 v14; // ecx
  char v15; // r12
  bool v16; // r8
  signed __int32 v17; // eax
  unsigned int v18; // edx
  signed __int32 v19; // ecx
  __int64 ExtendedSupervisorState; // rcx
  char v21; // r12
  int v22; // ecx
  size_t v23; // r8
  struct _KPRCB *v24; // rbx
  $B38C3B1372D6E954799962D5DD404846 *v25; // rcx
  __int64 v26; // rdx
  _CONTEXT *Context; // rax
  __int128 v28; // xmm1
  char v29; // r9
  unsigned int v30; // ecx
  const CHAR *v31; // r15
  PVOID *v32; // rcx
  bool v33; // di
  bool v34; // si
  PVOID v35; // r8
  PVOID *v36; // rbx
  bool v37; // cf
  unsigned __int64 Teb; // rax
  _QWORD *UnloadedDriver; // rax
  __int64 *v40; // rcx
  unsigned __int64 v41; // r15
  struct _KTHREAD *v42; // rcx
  PVOID v43; // rax
  PVOID v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // r9d
  unsigned __int8 v50; // di
  int IsEmptyAffinity; // eax
  unsigned __int8 v52; // cl
  _DWORD *v53; // r8
  __int64 v54; // rax
  __int64 v55; // rcx
  char v56; // cl
  bool v57; // di
  char v58; // al
  char v59; // cl
  _CONTEXT *v60; // rax
  $B38C3B1372D6E954799962D5DD404846 *v61; // rcx
  __int64 v62; // rdx
  __int128 v63; // xmm1
  unsigned int v64; // ebx
  int v65; // ecx
  char v66; // [rsp+41h] [rbp-BFh]
  bool v67; // [rsp+44h] [rbp-BCh]
  char v68; // [rsp+48h] [rbp-B8h] BYREF
  bool v69; // [rsp+49h] [rbp-B7h]
  bool v70; // [rsp+4Ah] [rbp-B6h]
  __int64 v71; // [rsp+50h] [rbp-B0h]
  char v72; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v73; // [rsp+59h] [rbp-A7h]
  char v74; // [rsp+5Ah] [rbp-A6h]
  PCSTR Format; // [rsp+60h] [rbp-A0h]
  unsigned int v76; // [rsp+68h] [rbp-98h] BYREF
  PVOID *v77; // [rsp+70h] [rbp-90h] BYREF
  int v78; // [rsp+7Ch] [rbp-84h]
  PVOID *v79; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v80; // [rsp+88h] [rbp-78h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-70h]
  struct _KPRCB *CurrentPrcb; // [rsp+98h] [rbp-68h]
  unsigned int Number; // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall *v84)(unsigned int); // [rsp+A8h] [rbp-58h]
  unsigned __int64 v85; // [rsp+B0h] [rbp-50h] BYREF
  void *Src; // [rsp+B8h] [rbp-48h] BYREF
  PCSTR v87; // [rsp+C0h] [rbp-40h]
  _KSTATIC_AFFINITY_BLOCK v88; // [rsp+D0h] [rbp-30h] BYREF
  char pszDest[176]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v76 = a1;
  v71 = a6;
  memset(&v88, 0, 0x108uLL);
  pszDest[0] = 0;
  CurrentThread = KeGetCurrentThread();
  v79 = 0LL;
  v84 = KiBugCheckProgress;
  v70 = IopAutoReboot != 0;
  v68 = 0;
  v67 = 0;
  v72 = 0;
  v74 = 0;
  Format = 0LL;
  v87 = 0LL;
  v77 = 0LL;
  v69 = 1;
  v73 = 0;
  v78 = 0;
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(4);
  }
  v85 = 0LL;
  Src = 0LL;
  v80 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v11) = 4;
        }
        else
        {
          v11 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v11;
      }
    }
  }
  if ( KeGetCurrentThread()->InitialStack )
  {
    v16 = KeQueryCurrentStackInformation(&v80, (char **)&Src, &v85);
    v17 = KiBugCheckActive;
    v18 = (16 * KeGetCurrentPrcb()->Number) | 3;
    do
    {
      if ( (v17 & 3) == 3 )
      {
        v15 = 0;
        v66 = 0;
        goto LABEL_23;
      }
      v19 = v17;
      v17 = _InterlockedCompareExchange(&KiBugCheckActive, v18, v17);
    }
    while ( v17 != v19 );
    if ( v16 )
    {
      if ( v80 > 9 || (v22 = 929, !_bittest(&v22, v80)) )
      {
        v23 = v85 - (_QWORD)Src;
        if ( v85 - (unsigned __int64)Src > 0x6000 )
        {
          v23 = 24576LL;
        }
        memmove(&KiPreBugcheckStackSaveArea, Src, v23);
      }
    }
    v15 = 1;
    v66 = 1;
    goto LABEL_34;
  }
  v12 = KiBugCheckActive;
  v13 = (16 * KeGetCurrentPrcb()->Number) | 3;
  do
  {
    if ( (v12 & 3) == 3 )
    {
      v15 = 0;
      goto LABEL_16;
    }
    v14 = v12;
    v12 = _InterlockedCompareExchange(&KiBugCheckActive, v13, v12);
  }
  while ( v12 != v14 );
  v15 = 1;
LABEL_16:
  v66 = v15;
  if ( v15 )
  {
LABEL_34:
    if ( KiRecoveryCallbackCount <= 0 )
    {
      KiBugcheckOwnerKeepsOthersFrozen = 1;
    }
  }
LABEL_23:
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
  Number = CurrentPrcb->Number;
  KeSaveSupervisorState(ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
  if ( !qword_140C3D140 )
  {
    goto LABEL_26;
  }
  if ( PopSimulateHiberBugcheck )
  {
    PoPowerDownActionInProgress = 0;
  }
  if ( *(_BYTE *)(qword_140C3D140 + 3) )
  {
    if ( v15 )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "A bugcheck occurred during the late stages of hibernate suspend or resume.\n"
        "Due to verification temporarily enabled by Po during this time,\n"
        "regular bugcheck processing may not work.\n"
        "\n");
      if ( v76 == 10 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "Memory was accessed during this time that was not properly marked\n"
          "for the boot phase of hibernate! Check the callstack and parameters\n"
          "to find the pages that need to be marked.\n"
          "\n");
      }
    }
    v84 = 0LL;
    v21 = 1;
  }
  else
  {
LABEL_26:
    v21 = 0;
  }
  v24 = CurrentPrcb;
  v25 = &v88.KeFlushTbDeepIdleAffinity.8;
  v26 = 9LL;
  Context = CurrentPrcb->Context;
  do
  {
    *(_OWORD *)v25->Bitmap = *(_OWORD *)&Context->P1Home;
    *(_OWORD *)&v25->StaticBitmap[2] = *(_OWORD *)&Context->P3Home;
    *(_OWORD *)&v25->StaticBitmap[4] = *(_OWORD *)&Context->P5Home;
    *(_OWORD *)&v25->StaticBitmap[6] = *(_OWORD *)&Context->ContextFlags;
    *(_OWORD *)&v25->StaticBitmap[8] = *(_OWORD *)&Context->SegGs;
    *(_OWORD *)&v25->StaticBitmap[10] = *(_OWORD *)&Context->Dr1;
    *(_OWORD *)&v25->StaticBitmap[12] = *(_OWORD *)&Context->Dr3;
    v25 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v25 + 128);
    v28 = *(_OWORD *)&Context->Dr7;
    Context = (_CONTEXT *)((char *)Context + 128);
    *(_OWORD *)&v25[-1].StaticBitmap[30] = v28;
    --v26;
  }
  while ( v26 );
  v29 = v66;
  *(_OWORD *)v25->Bitmap = *(_OWORD *)&Context->P1Home;
  *(_OWORD *)&v25->StaticBitmap[2] = *(_OWORD *)&Context->P3Home;
  *(_OWORD *)&v25->StaticBitmap[4] = *(_OWORD *)&Context->P5Home;
  *(_OWORD *)&v25->StaticBitmap[6] = *(_OWORD *)&Context->ContextFlags;
  *(_OWORD *)&v25->StaticBitmap[8] = *(_OWORD *)&Context->SegGs;
  if ( !v66 )
  {
    v34 = 1;
    v50 = v73;
    goto LABEL_166;
  }
  IoNotifyDump(4);
  if ( ViVerifierEnabled )
  {
    VfNotifyVerifierOfEvent(2);
  }
  v30 = v76;
  if ( v76 == 229 )
  {
    KiScanBugCheckCallbackList();
    ((void (__fastcall *)(_QWORD))off_140C01CB8[0])(0LL);
    HalReturnToFirmware(3);
  }
  qword_140C42848 = (__int64)a2;
  *(_QWORD *)&xmmword_140C42850 = a3;
  if ( v76 == -1073741103 )
  {
    v30 = 195;
  }
  *((_QWORD *)&xmmword_140C42850 + 1) = a4;
  KiBugCheckData[0] = v30;
  v76 = v30;
  qword_140C42860 = a5;
  if ( v30 <= 0xCB )
  {
    if ( v30 == 203 )
    {
      v77 = a2;
      goto LABEL_103;
    }
    if ( v30 != 10 )
    {
      if ( v30 != 59 )
      {
        if ( v30 == 76 )
        {
          v40 = &qword_140C42848;
          v67 = 1;
          v72 = 1;
          KiBugCheckData[0] = (unsigned int)a2;
          v41 = a3 - (_QWORD)&qword_140C42848;
          v87 = (PCSTR)a5;
          do
          {
            *v40 = *(__int64 *)((char *)v40 + v41);
            ++v40;
          }
          while ( (__int64)v40 < (__int64)qword_140C42868 );
          v31 = (const CHAR *)v71;
          v34 = 1;
          goto LABEL_93;
        }
        if ( v30 != 80 )
        {
          if ( v30 == 123 )
          {
            v31 = (const CHAR *)v71;
            v69 = ((unsigned __int8)a4 & 1) == 0;
            v34 = ((unsigned __int8)a4 & 2) == 0;
            goto LABEL_92;
          }
          if ( v30 == 142 )
          {
LABEL_62:
            v31 = (const CHAR *)v71;
            if ( v71 )
            {
LABEL_66:
              if ( v30 != 142 )
              {
                v32 = (PVOID *)*((_QWORD *)v31 + 45);
                v77 = v32;
                if ( KeGetCurrentThread()->ApcStateIndex == 1
                  && (unsigned __int64)v32 - qword_140C65AA8 < 0x8000000000LL
                  && (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
                {
                  goto LABEL_70;
                }
              }
              goto LABEL_91;
            }
            if ( a4 && ((unsigned __int8)a4 & 3) == 0 )
            {
              v31 = a4;
              v71 = (__int64)a4;
              goto LABEL_66;
            }
LABEL_91:
            v34 = 1;
            goto LABEL_92;
          }
          if ( v30 != 160 )
          {
            if ( v30 == 190 )
            {
              goto LABEL_62;
            }
LABEL_114:
            v31 = (const CHAR *)v71;
            if ( v71 )
            {
              v77 = *(PVOID **)(v71 + 360);
            }
            goto LABEL_91;
          }
          v31 = (const CHAR *)v71;
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            || (unsigned __int64)(a2 - 30) > 1 )
          {
            goto LABEL_91;
          }
          v67 = 1;
LABEL_75:
          v34 = 1;
LABEL_92:
          a4 = Format;
LABEL_93:
          v33 = v67;
          goto LABEL_94;
        }
        v31 = (const CHAR *)v71;
        v35 = 0LL;
        if ( !v71 )
        {
          if ( !a4 || ((unsigned __int8)a4 & 3) != 0 )
          {
            v68 = 1;
LABEL_86:
            if ( v77 != a2
              || (unsigned __int64)a2 - qword_140C65AA8 >= 0x8000000000LL
              || (Teb = (unsigned __int64)CurrentThread->Teb) != 0 && Teb < 0xFFFF800000000000uLL )
            {
              if ( !v35 )
              {
                UnloadedDriver = MmLocateUnloadedDriver((unsigned __int64)a2);
                if ( UnloadedDriver )
                {
                  KiBugCheckDriverOffset = (_DWORD)a2 - *((_DWORD *)UnloadedDriver + 4);
                  KiBugCheckDriver = (__int64)UnloadedDriver;
                  KiBugCheckData[0] = 206LL;
                }
              }
            }
            else
            {
              KiBugCheckData[0] = 207LL;
            }
            goto LABEL_91;
          }
          v31 = a4;
          v71 = (__int64)a4;
        }
        v77 = (PVOID *)*((_QWORD *)v31 + 45);
        v36 = v77;
        *((_QWORD *)&xmmword_140C42850 + 1) = v77;
        v35 = KiPcToFileHeader((unsigned __int64)v77, &v79, 0, &v68);
        if ( KeGetCurrentThread()->ApcStateIndex == 1 )
        {
          v37 = (unsigned __int64)v36 - qword_140C65AA8 < 0x8000000000LL;
          v24 = CurrentPrcb;
          if ( v37 )
          {
            v67 = (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0;
          }
        }
        else
        {
          v24 = CurrentPrcb;
        }
        goto LABEL_86;
      }
      v77 = (PVOID *)a5;
LABEL_103:
      v31 = (const CHAR *)v71;
      goto LABEL_91;
    }
LABEL_127:
    v77 = (PVOID *)a5;
    if ( a5 < ExPoolCodeStart || a5 >= ExPoolCodeEnd )
    {
      v43 = KiPcToFileHeader(a5, &v79, 0, &v68);
      if ( v68 != 1 )
      {
        v31 = (const CHAR *)v71;
        v34 = 1;
        a4 = Format;
        KiBugCheckData[0] = 209LL;
        if ( v43 )
        {
          KiBugCheckDriverOffset = a5 - (_DWORD)v43;
          KiBugCheckDriver = (__int64)(v79 + 11);
        }
        goto LABEL_93;
      }
      KiBugCheckDriverOffset = a5 - (_DWORD)v43;
      KiBugCheckDriver = (__int64)(v79 + 11);
      v44 = KiPcToFileHeader((unsigned __int64)a2, &v79, 1, &v68);
      if ( !v44 )
      {
        v45 = MmLocateUnloadedDriver((unsigned __int64)a2);
        v31 = (const CHAR *)v71;
        v33 = 0;
        a4 = Format;
        if ( v45 )
        {
          KiBugCheckDriverOffset = (_DWORD)a2 - *((_DWORD *)v45 + 4);
          KiBugCheckDriver = (__int64)v45;
          KiBugCheckData[0] = 212LL;
        }
        v34 = 1;
        goto LABEL_94;
      }
      KiBugCheckData[0] = 211LL;
      KiBugCheckDriverOffset = (_DWORD)a2 - (_DWORD)v44;
      KiBugCheckDriver = (__int64)(v79 + 11);
    }
    else
    {
      KiBugCheckData[0] = 197LL;
    }
    goto LABEL_103;
  }
  switch ( v30 )
  {
    case 0xD1u:
      goto LABEL_127;
    case 0xD8u:
      v79 = a2;
      KiBugCheckDriver = (__int64)(a2 + 11);
      goto LABEL_103;
    case 0xEAu:
      KiBugCheckDriver = (__int64)a4;
      goto LABEL_103;
  }
  if ( v30 != 239 )
  {
    if ( v30 == 252 )
    {
      goto LABEL_62;
    }
    if ( v30 != 317 )
    {
      if ( v30 == 335 )
      {
        if ( a3 < 0x100 && a5 )
        {
          v42 = CurrentThread;
          if ( *(_QWORD *)(a5 + 8) )
          {
            v42 = *(struct _KTHREAD **)(a5 + 8);
          }
          CurrentThread = v42;
        }
        v31 = (const CHAR *)v71;
        v33 = (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0;
        goto LABEL_71;
      }
      if ( v30 != 456 )
      {
        goto LABEL_114;
      }
      v31 = (const CHAR *)v71;
      v74 = 1;
      goto LABEL_75;
    }
    v78 = 8;
    goto LABEL_103;
  }
  v31 = (const CHAR *)v71;
LABEL_70:
  v33 = 1;
LABEL_71:
  a4 = Format;
  v34 = 1;
  v67 = v33;
LABEL_94:
  if ( KiBugCheckDriver )
  {
    KiBugCheckUnicodeToAnsi((unsigned __int16 *)KiBugCheckDriver, pszDest);
  }
  else if ( v77 )
  {
    KiDumpParameterImages(pszDest, (unsigned __int64 *)&v77, 1u, 1);
  }
  if ( !WheapHighIrqlLogSelHandler )
  {
    WheapSelLogSetNtSchedulerAvailabilityNoLock();
    if ( IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
    {
      IpmiLibAddSelBugcheckRecord(v47, v46, v48, v49);
    }
  }
  BugCheckProgressEfiSafeToCall = LODWORD(KiBugCheckData[0]) != 265;
  if ( v34 )
  {
    KiCollectTriageDumpDataBlocks(KiBugCheckData[0], v21);
  }
  if ( v70 && (PartialDumpControl & 4) != 0 )
  {
    qword_140C48898 = (__int64)v31;
    KiCrashDumpContext = (__int64)&v88.KeFlushTbDeepIdleAffinity.8;
    qword_140C48888 = (__int64)CurrentThread;
    qword_140C48890 = (__int64)v84;
    byte_140C488A0 = v33;
    byte_140C488A1 = v21;
    KiAttemptBugcheckRecovery();
  }
  v50 = 1;
  KiBugcheckOwnerKeepsOthersFrozen = 1;
  off_140C01CD8[0]();
  HvlEnlightenments &= 0x2000u;
  IoSaveBugCheckProgress(96);
  IsEmptyAffinity = KeIsEmptyAffinityEx(KiNmiInProgress);
  ((void (__fastcall *)(bool))off_140C01AA8[0])(IsEmptyAffinity == 0);
  KiFilterBugCheckInfo(&v76, (__int64)KiBugCheckData);
  if ( CrashdmpDumpBlock )
  {
    v50 = !v34;
  }
  HvlLogGuestCrashInformation(
    KiBugCheckData[0],
    qword_140C42848,
    xmmword_140C42850,
    *((unsigned __int64 *)&xmmword_140C42850 + 1),
    qword_140C42860,
    v50);
  if ( !KdPitchDebugger )
  {
    qword_140C021C8 = (__int64)&v88.KeFlushTbDeepIdleAffinity.8;
  }
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(v76, 0LL) )
  {
    if ( !v24->NmiActive )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n*** Fatal System Error: 0x%08lx\n                       (0x%p,0x%p,0x%p,0x%p)\n\n",
        LODWORD(KiBugCheckData[0]),
        (const void *)qword_140C42848,
        (const void *)xmmword_140C42850,
        *((const void **)&xmmword_140C42850 + 1),
        (const void *)qword_140C42860);
      if ( KiBugCheckDriver )
      {
        DbgPrintEx(0x65u, 0, "Driver at fault: %s.\n", pszDest);
      }
      if ( v72 )
      {
        if ( a4 )
        {
          DbgPrintEx(0x65u, 0, a4);
        }
        if ( v87 )
        {
          DbgPrintEx(0x65u, 0, v87);
        }
      }
    }
    if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
    {
      KiBugCheckDebugBreak(3u);
    }
  }
  v29 = v66;
LABEL_166:
  _disable();
  v52 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu )
  {
    v53 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v52 == 15 )
    {
      LODWORD(v54) = 0x8000;
    }
    else
    {
      v54 = (-1LL << (v52 + 1)) & 0xFFFC;
    }
    v53[5] |= v54;
  }
  if ( v29 )
  {
    if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiHypervisorInitiatedCrashDump )
    {
      KiSetDebuggerOwner(v24);
      *(_DWORD *)&v88.KeFlushTbAffinity.Count = 2097153;
      memset(&v88.KeSyncContextAffinity.Reserved, 0, 0x104uLL);
      KiCopyAffinityEx(&v88, 0x20u, (unsigned __int16 *)KeActiveProcessors);
      KeRemoveProcessorAffinityEx(&v88.KeFlushTbAffinity.Count, v24->Number);
      KiSendFreeze((__int64)&v88, 0);
      KeStallExecutionProcessor(0xF4240u);
    }
    IoSaveInitialBugCheckProgress(KiBugCheckData[0], qword_140C42848);
    IoSaveBugCheckProgress(1);
    KiBugCheckProgressCpusFrozen(v50);
    if ( v21 )
    {
      v57 = v69;
    }
    else
    {
      v56 = v78;
      if ( v50 )
      {
        v56 = v78 | 4;
      }
      v57 = v69;
      v58 = v56 | 2;
      if ( v70 )
      {
        v58 = v56;
      }
      v59 = v58 | 1;
      if ( v69 )
      {
        v59 = v58;
      }
      KiDisplayBlueScreen(v59);
    }
    LOBYTE(v55) = 1;
    HvlPrepareForRootCrashdump(v55);
    if ( !v21 )
    {
      IoSaveBugCheckProgress(2);
      KiInvokeBugCheckEntryCallbacks(1u, 0LL, 0);
      KiInvokeBugCheckEntryCallbacks(8u, 0LL, 0);
      IoSaveBugCheckProgress(5);
      KiInvokeBugCheckAddTriageDumpDataCallbacks(1);
    }
    if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger )
    {
      KdEnableDebuggerWithLock(0);
    }
    v60 = v24->Context;
    v61 = &v88.KeFlushTbDeepIdleAffinity.8;
    v62 = 9LL;
    do
    {
      *(_OWORD *)&v60->P1Home = *(_OWORD *)v61->Bitmap;
      *(_OWORD *)&v60->P3Home = *(_OWORD *)&v61->StaticBitmap[2];
      *(_OWORD *)&v60->P5Home = *(_OWORD *)&v61->StaticBitmap[4];
      *(_OWORD *)&v60->ContextFlags = *(_OWORD *)&v61->StaticBitmap[6];
      *(_OWORD *)&v60->SegGs = *(_OWORD *)&v61->StaticBitmap[8];
      *(_OWORD *)&v60->Dr1 = *(_OWORD *)&v61->StaticBitmap[10];
      *(_OWORD *)&v60->Dr3 = *(_OWORD *)&v61->StaticBitmap[12];
      v60 = (_CONTEXT *)((char *)v60 + 128);
      v63 = *(_OWORD *)&v61->StaticBitmap[14];
      v61 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v61 + 128);
      *(_OWORD *)&v60[-1].LastExceptionToRip = v63;
      --v62;
    }
    while ( v62 );
    *(_OWORD *)&v60->P1Home = *(_OWORD *)v61->Bitmap;
    *(_OWORD *)&v60->P3Home = *(_OWORD *)&v61->StaticBitmap[2];
    *(_OWORD *)&v60->P5Home = *(_OWORD *)&v61->StaticBitmap[4];
    *(_OWORD *)&v60->ContextFlags = *(_OWORD *)&v61->StaticBitmap[6];
    *(_OWORD *)&v60->SegGs = *(_OWORD *)&v61->StaticBitmap[8];
    if ( v34 )
    {
      KdDecodeDataBlock();
      qword_140C48888 = (__int64)CurrentThread;
      qword_140C48890 = (__int64)v84;
      qword_140C48898 = v71;
      byte_140C488A0 = v67;
      KiCrashDumpContext = (__int64)&v88.KeFlushTbDeepIdleAffinity.8;
      byte_140C488A1 = v21;
      KiBugCheckWriteCrashDump((__int64)&KiCrashDumpContext);
    }
  }
  else
  {
    v64 = KiBugCheckActive;
    KiHandleMultipleBugchecksDuringRecovery(KiBugCheckActive);
    if ( Number != v64 >> 4 )
    {
      while ( 1 )
      {
        if ( KeGetPcr()->Prcb.CombinedNmiMceActive && KeGetCurrentPrcb()->IpiFrozen == 5 )
        {
          KiFreezeTargetExecution(0LL, 0LL);
        }
        _mm_pause();
      }
    }
    if ( KiHypervisorInitiatedCrashDump || (v64 & 0xC) >= 8 )
    {
      while ( 1 )
      {
        off_140C019E8();
      }
    }
    if ( CrashdmpDumpBlock )
    {
      *(_DWORD *)(CrashdmpDumpBlock + 1404) |= 0x20000u;
      IoUpdateBugCheckProgressEnvVariable();
    }
    _InterlockedExchangeAdd(&KiBugCheckActive, 4u);
    if ( (v64 & 0xC) != 0 )
    {
      KiBugCheckDebugBreak(4u);
    }
    v57 = v69;
  }
  HvlResumeFromRootCrashdump(0);
  IoSaveBugCheckProgress(99);
  if ( !v21 )
  {
    KiScanBugCheckCallbackList();
  }
  off_140C01CC8[0]();
  IoSaveBugCheckProgress(4);
  if ( v70 )
  {
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    KiBugcheckUnloadDebugSymbols();
    ((void (__fastcall *)(_QWORD))off_140C01CB8[0])(0LL);
    if ( PoPowerDownActionInProgress && !PoPowerResetActionInProgress
      || PoModernStandbyActionInProgress
      || v74
      || (v65 = 3, !v57) )
    {
      v65 = 1;
    }
    HalReturnToFirmware(v65);
  }
  KiBugCheckDebugBreak(4u);
}
