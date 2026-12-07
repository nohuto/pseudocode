/*
 * XREFs of PopWatchdogWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     MmQuitNextSession
 *     PopResolveWatchdogParam
 *     PopUpdateWatchdogNoWorkersEvent
 *     RtlGetInterruptTimePrecise
 */

ULONGLONG __fastcall PopWatchdogWorker(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _KPROCESS *SessionById; // rax
  _KPROCESS *v7; // rsi
  ULONG_PTR v8; // r15
  ULONG_PTR v9; // r12
  ULONG_PTR v10; // r13
  __int64 v11; // rax
  ULONGLONG InterruptTimePrecise; // rax
  void (__fastcall *v13)(_QWORD, _QWORD, ULONG_PTR, ULONG_PTR, ULONG_PTR, ULONG_PTR); // r10
  unsigned __int64 v14; // r15
  ULONGLONG result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r9
  int v23; // eax
  _DWORD *v24; // r8
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r9
  _DWORD *v27; // r8
  int v28; // eax
  char v29; // [rsp+40h] [rbp-89h]
  ULONG_PTR BugCheckParameter4; // [rsp+48h] [rbp-81h]
  LARGE_INTEGER v31; // [rsp+50h] [rbp-79h] BYREF
  ULONG BugCheckCode[18]; // [rsp+60h] [rbp-69h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+B0h] [rbp-19h] BYREF
  LARGE_INTEGER v34; // [rsp+B8h] [rbp-11h] BYREF
  _OWORD v35[3]; // [rsp+C0h] [rbp-9h] BYREF

  memset(v35, 0, sizeof(v35));
  memset(BugCheckCode, 0, sizeof(BugCheckCode));
  v29 = 0;
  PerformanceCounter.QuadPart = 0LL;
  *(_QWORD *)(a1 + 360) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v2 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  if ( *(_BYTE *)(a1 + 208) && (v31.QuadPart = 0LL, RtlGetInterruptTimePrecise(&v31) >= *(_QWORD *)(a1 + 304)) )
  {
    v3 = *(_OWORD *)(a1 + 232);
    *(_OWORD *)BugCheckCode = *(_OWORD *)(a1 + 216);
    v4 = *(_OWORD *)(a1 + 248);
    *(_OWORD *)&BugCheckCode[4] = v3;
    v5 = *(_OWORD *)(a1 + 264);
    *(_OWORD *)&BugCheckCode[8] = v4;
    *(_QWORD *)&BugCheckCode[16] = *(_QWORD *)(a1 + 280);
    *(_OWORD *)&BugCheckCode[12] = v5;
    KxReleaseSpinLock((volatile signed __int64 *)&PopWatchdogLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v2 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v20 = (v19 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v2);
    if ( BugCheckCode[1] == -1 )
    {
      v7 = 0LL;
    }
    else
    {
      SessionById = (_KPROCESS *)MmGetSessionById(BugCheckCode[1]);
      v7 = SessionById;
      if ( SessionById && (int)MmAttachSession(SessionById, (__int64)v35) >= 0 )
      {
        v29 = 1;
      }
    }
    v8 = PopResolveWatchdogParam(*(__int64 *)&BugCheckCode[4], BugCheckCode[12]);
    v9 = PopResolveWatchdogParam(*(__int64 *)&BugCheckCode[6], SBYTE1(BugCheckCode[12]));
    v10 = PopResolveWatchdogParam(*(__int64 *)&BugCheckCode[8], SBYTE2(BugCheckCode[12]));
    v11 = PopResolveWatchdogParam(*(__int64 *)&BugCheckCode[10], SHIBYTE(BugCheckCode[12]));
    v34.QuadPart = 0LL;
    BugCheckParameter4 = v11;
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&v34);
    v13 = *(void (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, ULONG_PTR, ULONG_PTR, ULONG_PTR))&BugCheckCode[14];
    *(_QWORD *)(a1 + 368) = InterruptTimePrecise;
    *(_BYTE *)(a1 + 209) = 1;
    if ( !v13 )
    {
      KeBugCheckEx(BugCheckCode[2], v8, v9, v10, BugCheckParameter4);
    }
    v13(*(_QWORD *)&BugCheckCode[16], BugCheckCode[2], v8, v9, v10, BugCheckParameter4);
    v14 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
    *(_BYTE *)(a1 + 21) = 0;
    PopUpdateWatchdogNoWorkersEvent(a1);
    KxReleaseSpinLock((volatile signed __int64 *)&PopWatchdogLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v14 <= 0xFu && v21 >= 2u )
      {
        v22 = KeGetCurrentPrcb();
        v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
        v24 = v22->SchedulerAssist;
        v20 = (v23 & v24[5]) == 0;
        v24[5] &= v23;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v22);
        }
      }
    }
    __writecr8(v14);
    if ( v29 )
    {
      MmDetachSession((__int64)v7, (__int64 *)v35);
      MmQuitNextSession(v7);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 21) = 0;
    PopUpdateWatchdogNoWorkersEvent(a1);
    KxReleaseSpinLock((volatile signed __int64 *)&PopWatchdogLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v25 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && (unsigned __int8)v2 <= 0xFu && v25 >= 2u )
      {
        v26 = KeGetCurrentPrcb();
        v27 = v26->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
        v20 = (v28 & v27[5]) == 0;
        v27[5] &= v28;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v26);
        }
      }
    }
    __writecr8(v2);
  }
  result = RtlGetInterruptTimePrecise(&v31);
  *(_QWORD *)(a1 + 376) = result;
  return result;
}
