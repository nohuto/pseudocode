/*
 * XREFs of PopPowerButtonWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DbgkWerCaptureLiveKernelDump
 *     DbgPrintEx
 *     ExUuidCreate
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeDisableTimer2
 *     KeInitializeIRTimer
 *     KeSetTimer2
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     MmAttachSession
 *     MmGetSessionById
 *     PopDiagTracePowerButtonBugcheck
 *     PopPublishPowerButtonState
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopRecordPhysicalPowerButton
 *     PopRecordPoBlackboxInformation
 *     RtlGetActiveConsoleId
 */

void PopPowerButtonWorkCallback()
{
  unsigned __int64 v0; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v4; // eax
  bool v5; // zf
  unsigned int v6; // esi
  unsigned int v7; // edi
  __int128 v8; // xmm6
  int v9; // ebx
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r9
  int v14; // eax
  _DWORD *v15; // r8
  ULONG ActiveConsoleId; // eax
  _KPROCESS *SessionById; // rax
  int v18; // [rsp+58h] [rbp-29h] BYREF
  _BYTE Uuid[24]; // [rsp+60h] [rbp-21h] BYREF
  _OWORD v20[3]; // [rsp+78h] [rbp-9h] BYREF

  v18 = 0;
  memset(v20, 0, sizeof(v20));
  LOBYTE(v0) = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  do
  {
    *(_OWORD *)Uuid = xmmword_140C3A1D8;
    *(_QWORD *)&Uuid[16] = qword_140C3A1E8;
    KxReleaseSpinLock((volatile signed __int64 *)&PopPowerButtonHold);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v0 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v4 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
        v5 = (v4 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v4;
        if ( v5 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8((unsigned __int8)v0);
    v6 = *(_DWORD *)&Uuid[4];
    v7 = *(_DWORD *)Uuid;
    if ( (dword_140C3A1F0 & 1) != 0 && ((Uuid[0] & 1) == 0 || *(_DWORD *)&Uuid[4] != dword_140C3A1F4) )
    {
      PopRecordPhysicalPowerButton(0);
      dword_140C3A1F0 = 0;
      byte_140C3A0C8 = 0;
      PopPublishPowerButtonState(&dword_140C3A1F0);
      KeDisableTimer2((__int64)&unk_140C3A128, 1, 1, 0LL);
    }
    if ( (v7 & 1) != 0 )
    {
      if ( (dword_140C3A1F0 & 1) == 0 )
      {
        ExUuidCreate((UUID *)&Uuid[8]);
        v8 = *(_OWORD *)&Uuid[8];
        xmmword_140C3A0A0 = *(_OWORD *)&Uuid[8];
        PopRecordPhysicalPowerButton(1);
        v6 = *(_DWORD *)&Uuid[4];
        dword_140C3A1F4 = *(_DWORD *)&Uuid[4];
        xmmword_140C3A1F8 = v8;
        dword_140C3A208 = PopQueryPowerButtonBugcheckEnabled();
        v18 = 65544;
        KeInitializeIRTimer(
          (unsigned __int64)&unk_140C3A128,
          (__int64)PopPowerButtonTimerCallback,
          v6,
          (unsigned __int8 *)&v18,
          2);
        KeSetTimer2((__int64)&unk_140C3A128, -10000000LL, 10000000LL, 0LL);
        v7 = *(_DWORD *)Uuid;
      }
      dword_140C3A1F0 = v7;
      PopPublishPowerButtonState(&dword_140C3A1F0);
      v9 = v7 >> 1;
      if ( v7 >> 1 >= 0x1B58 )
      {
        if ( PopAcpiPdttSupportEnabled )
        {
          ((void (__fastcall *)(_QWORD))qword_140C01E08)(0LL);
        }
        PopDiagTracePowerButtonBugcheck(v9);
        PopRecordPoBlackboxInformation();
        if ( dword_140C3A208 )
        {
          ActiveConsoleId = RtlGetActiveConsoleId();
          SessionById = (_KPROCESS *)MmGetSessionById(ActiveConsoleId);
          if ( SessionById && (int)MmAttachSession(SessionById, (__int64)v20) < 0 )
          {
            DbgPrintEx(0x92u, 3u, "Unable to attach to active session\n");
          }
          KeBugCheckEx(0x1C8u, (unsigned __int64)v7 >> 1, (ULONG_PTR)&PopPowerButtonTriageBlock, 0LL, 0LL);
        }
      }
      if ( (qword_140C3A0E4 & 0x100000000LL) != 0 && !dword_140C3A208 && v9 == 1000 * (BYTE4(qword_140C3A0E4) >> 4) )
      {
        v10 = BYTE4(qword_140C3A0E4) & 4 | ((BYTE4(qword_140C3A0E4) & 2 | 0x10u) >> 1);
        v11 = DbgkWerCaptureLiveKernelDump(
                L"PopPowerButton",
                4552,
                (unsigned __int64)v7 >> 1,
                (__int64)&PopPowerButtonTriageBlock,
                0LL,
                0LL,
                0LL,
                0LL,
                v10);
        DbgPrintEx(
          0x92u,
          2u,
          "PopPowerButtonWorkCallback: DbgkWerCaptureLiveKernelDump completed with Status: %08x, UserPages:  %08x, Hyperv"
          "isorPages:  %08x\n",
          v11,
          v10 & 1,
          (v10 >> 2) & 1);
      }
    }
    v0 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  }
  while ( __PAIR64__(v6, v7) != (_QWORD)xmmword_140C3A1D8 );
  _InterlockedExchange(&dword_140C3A1D0, 0);
  KxReleaseSpinLock((volatile signed __int64 *)&PopPowerButtonHold);
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && (unsigned __int8)v0 <= 0xFu && v12 >= 2u )
    {
      v13 = KeGetCurrentPrcb();
      v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
      v15 = v13->SchedulerAssist;
      v5 = (v14 & v15[5]) == 0;
      v15[5] &= v14;
      if ( v5 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v13);
      }
    }
  }
  __writecr8(v0);
}
