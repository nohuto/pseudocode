/*
 * XREFs of HaliAcpiSleep
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckLowMemoryPreSleep
 *     HalpCheckWakeupTimeAndAdjust
 *     HalpFlushAndWait
 *     HalpHvEnterSleepState
 *     HalpPostSleepMP
 *     HalpReenableAcpi
 *     HalpSaveProcessorState
 *     HalpSetupRealModeResume
 *     HalReturnToFirmware
 *     HalSetEnvironmentVariableEx
 *     KeWriteProtectPAT
 *     KiRemoveSystemWorkPriorityKick
 *     VslTerminateSecureServices
 */

__int64 __fastcall HaliAcpiSleep(
        unsigned int a1,
        __int64 (__fastcall *a2)(__int64),
        __int64 a3,
        ULONG a4,
        volatile signed __int32 *a5)
{
  __int64 v7; // r15
  unsigned int v9; // r12d
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v11; // ebx
  volatile signed __int32 *v12; // rdi
  unsigned int v13; // ebx
  void (*v14)(void); // rax
  __int64 Number; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  LARGE_INTEGER v18; // r8
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  unsigned int v21; // eax
  unsigned __int8 v22; // bp
  unsigned int v23; // ebx
  __int64 v24; // rcx
  int v25; // ebp
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // esi
  unsigned __int8 v32; // bl
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r9
  _DWORD *SchedulerAssist; // r8
  int v36; // eax
  bool v37; // zf
  _WORD v39[2]; // [rsp+34h] [rbp-64h] BYREF
  _WORD v40[2]; // [rsp+38h] [rbp-60h] BYREF
  _WORD v41[2]; // [rsp+3Ch] [rbp-5Ch] BYREF
  __int16 v42; // [rsp+40h] [rbp-58h] BYREF
  __int64 CurrentIrql; // [rsp+48h] [rbp-50h]
  struct _KPRCB *v44; // [rsp+50h] [rbp-48h]
  int v45; // [rsp+90h] [rbp-8h]
  char v46; // [rsp+A0h] [rbp+8h] BYREF

  v7 = a3;
  v46 = 0;
  v40[0] = 0;
  v41[0] = 0;
  v39[0] = 0;
  v42 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v9 = 0;
  _disable();
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = 0;
  v12 = a5;
  v45 &= 0x200u;
  v44 = CurrentPrcb;
  _InterlockedDecrement(a5);
  while ( *v12 )
  {
    if ( (++v11 & dword_140C6255C) != 0 || !qword_140C62560 )
    {
      _mm_pause();
    }
    else
    {
      qword_140C62560(v11, a2, a3);
    }
  }
  v13 = 0;
  v14 = (void (*)(void))HalpProfileInterface[6];
  if ( v14 )
  {
    v14();
  }
  LODWORD(a3) = KeGetPcr()->Prcb.Number;
  *(_QWORD *)(HalpTimerSavedProcessorCounter + 8 * a3) = __rdtsc();
  if ( qword_140C62568 )
  {
    if ( !(_DWORD)a3 )
    {
      HalpTimerIsReferenceTimeSaved = 1;
      HalpTimerSavedReferenceTime = qword_140C62568(&HalpTimerSavedSequenceNumber);
    }
  }
  else
  {
    HalpTimerIsReferenceTimeSaved = 0;
    HalpTimerSavedSequenceNumber = 0;
  }
  HalpTscOnWake = 0LL;
  if ( !KeGetPcr()->Prcb.Number )
  {
    HalpTscRestoreValue = *(_QWORD *)HalpTimerSavedProcessorCounter;
  }
  Number = CurrentPrcb->Number;
  if ( !(_DWORD)Number )
  {
    HalpResumeFromHibernate = 0;
    HalpBarrier = 0;
    HalpAcpiPreSleep(a1);
    if ( byte_140C60590 )
    {
      HalpAcpiPmRegisterRead(1, 0, (__int64)v41, 2u, 0LL);
    }
    if ( byte_140C60620 )
    {
      HalpAcpiPmRegisterRead(4, 0, (__int64)&v42, 2u, 0LL);
    }
    v19 = a1 >> 12;
    if ( ((a1 >> 12) & 2) != 0 && (unsigned __int8)HalpSetupRealModeResume(HalpLowStub, (int)HalpLowStubPhysicalAddress) )
    {
      goto LABEL_75;
    }
    HalpInterruptProcessorRestarting = 1;
    _InterlockedIncrement(&HalpSaveStateSync);
    while ( HalpSaveStateSync != a4 )
    {
      if ( (++v13 & dword_140C6255C) != 0 || !qword_140C62560 )
      {
        _mm_pause();
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_140C62560)(v13, v16, (LARGE_INTEGER)v18.QuadPart);
      }
    }
    v20 = 0;
    if ( a2 )
    {
      v21 = a2(v7);
      v17 = (unsigned int)HalpPlatformFlags;
      v9 = v21;
      if ( (HalpPlatformFlags & 1) == 0 && v21 == -1073741632 )
      {
        v22 = 1;
        goto LABEL_37;
      }
      if ( v21 )
      {
        if ( v21 == 1073742484 )
        {
          HalpResumeFromHibernate = 1;
        }
        else
        {
          HalpReenableAcpi((unsigned int)HalpPlatformFlags);
        }
        goto LABEL_75;
      }
    }
    v22 = 0;
LABEL_37:
    _InterlockedIncrement(&HalpFlushBarrier);
    while ( HalpFlushBarrier != a4 )
    {
      if ( (++v20 & dword_140C6255C) != 0 || !qword_140C62560 )
      {
        _mm_pause();
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_140C62560)(v20, v16, (LARGE_INTEGER)v18.QuadPart);
      }
    }
    v23 = 0;
    _InterlockedOr(&HalpFlushBarrier, 0);
    HalpCheckWakeupTimeAndAdjust(v17, v16, v18);
    HalpCheckLowMemoryPreSleep(a1);
    v39[0] = 0x8000;
    if ( PmRegisters[0] )
    {
      HalpAcpiPmRegisterWrite(0, 0, (__int64)v39, 2u, 0LL);
    }
    if ( byte_140C605F0 )
    {
      HalpAcpiPmRegisterWrite(3, 0, (__int64)v39, 2u, 0LL);
    }
    v46 = -112;
    if ( (v19 & 0x40) != 0 )
    {
      HalSetEnvironmentVariableEx(
        L"SystemSleepCheckpoint",
        (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
        (__int64)&v46,
        1u,
        1);
    }
    if ( (a1 & 0x1000) != 0 )
    {
      if ( v44->CpuVendor == 1 )
      {
        KeWriteProtectPAT(1);
      }
      __wbinvd();
    }
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      v24 = (a1 >> 8) & 0xF;
      if ( (_DWORD)v24 == 1 || (((_DWORD)v24 - 2) & 0xFFFFFFFC) == 0 && (_DWORD)v24 != 4 )
      {
        v9 = HalpHvEnterSleepState(v24);
LABEL_79:
        v46 = -97;
        if ( (v19 & 0x40) != 0 )
        {
          HalSetEnvironmentVariableEx(
            L"SystemSleepCheckpoint",
            (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
            (__int64)&v46,
            1u,
            1);
        }
        HalpSaveStateSync = 0;
        HalpFlushBarrier = 0;
        HalpAcpiPostSleep(a1);
        CurrentPrcb = v44;
        goto LABEL_103;
      }
    }
    if ( (HalpPlatformFlags & 1) == 0 )
    {
      HalReturnToFirmware(v22 + 1);
    }
    if ( (a1 & 0xF00) == 0x400 || (a1 & 0xF00) == 0x500 )
    {
      VslTerminateSecureServices();
    }
    if ( byte_140C60590 )
    {
      HalpAcpiPmRegisterRead(1, 0, (__int64)v40, 2u, 0LL);
      v40[0] = v40[0] & 0x203 | ((a1 & 7 | 8) << 10);
      HalpAcpiPmRegisterWrite(1, 0, (__int64)v40, 2u, 0LL);
    }
    if ( byte_140C60620 )
    {
      HalpAcpiPmRegisterRead(4, 0, (__int64)v40, 2u, 0LL);
      v40[0] = v40[0] & 0x203 | (((a1 >> 4) & 7 | 8) << 10);
      HalpAcpiPmRegisterWrite(4, 0, (__int64)v40, 2u, 0LL);
    }
    if ( PmRegisters[0] )
    {
      v25 = byte_140C605F0 != 0 ? 3 : 0;
      HalpAcpiPmRegisterRead(0, 0, (__int64)v39, 2u, 0LL);
      while ( (v39[0] & 0x8000) == 0 )
      {
        HalpAcpiPmRegisterRead(v25, 0, (__int64)v39, 2u, 0LL);
        if ( (v39[0] & 0x8000) != 0 )
        {
          break;
        }
        if ( (++v23 & dword_140C6255C) != 0 || !qword_140C62560 )
        {
          _mm_pause();
        }
        else
        {
          qword_140C62560(v23, v26, v27);
        }
        HalpAcpiPmRegisterRead(0, 0, (__int64)v39, 2u, 0LL);
      }
    }
LABEL_75:
    if ( byte_140C60590 )
    {
      HalpAcpiPmRegisterWrite(1, 0, (__int64)v41, 2u, 0LL);
    }
    if ( byte_140C60620 )
    {
      HalpAcpiPmRegisterWrite(4, 0, (__int64)&v42, 2u, 0LL);
    }
    goto LABEL_79;
  }
  if ( (a1 & 0x8000) != 0 )
  {
    v29 = 0LL;
  }
  else
  {
    v29 = HalpHiberProcState + 1472 * Number;
  }
  if ( (unsigned __int8)HalpSaveProcessorState(v29) )
  {
LABEL_102:
    while ( HalpFlushBarrier )
    {
      if ( (++v13 & dword_140C6255C) != 0 || !qword_140C62560 )
      {
        _mm_pause();
      }
      else
      {
        qword_140C62560(v13, v28, v30);
      }
    }
    goto LABEL_103;
  }
  _InterlockedIncrement(&HalpSaveStateSync);
  if ( a2 )
  {
    while ( HalpSaveStateSync != a4 )
    {
      if ( (++v13 & dword_140C6255C) != 0 || !qword_140C62560 )
      {
        _mm_pause();
      }
      else
      {
        qword_140C62560(v13, v28, v30);
      }
    }
    v9 = a2(v7);
    if ( v9 == 1073742484 )
    {
      v13 = 0;
      goto LABEL_102;
    }
  }
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    KeWriteProtectPAT(1);
  }
  HalpFlushAndWait(&HalpFlushBarrier);
LABEL_103:
  v31 = a1 >> 12;
  if ( (v31 & 1) != 0 && (v31 & 0x10) == 0 && CurrentPrcb->CpuVendor == 1 )
  {
    KeWriteProtectPAT(0);
    __wbinvd();
  }
  HalpPostSleepMP(a4, v28);
  v32 = CurrentIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v33 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && (unsigned __int8)CurrentIrql <= 0xFu && v33 >= 2u )
    {
      v34 = KeGetCurrentPrcb();
      SchedulerAssist = v34->SchedulerAssist;
      v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
      v37 = (v36 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v36;
      if ( v37 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v34);
      }
    }
  }
  __writecr8(v32);
  if ( v45 )
  {
    _enable();
  }
  return v9;
}
