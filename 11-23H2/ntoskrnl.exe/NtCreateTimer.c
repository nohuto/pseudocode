/*
 * XREFs of NtCreateTimer
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KiCheckForKernelApcDelivery
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     PsInsertVirtualizedTimer
 */

NTSTATUS NtCreateTimer(
        PHANDLE TimerHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        TIMER_TYPE TimerType)
{
  char PreviousMode; // r14
  __int64 v8; // rcx
  NTSTATUS inserted; // ecx
  _KTIMER *v10; // rbx
  _KPROCESS *Process; // rsi
  unsigned __int64 v13; // rdi
  char v14; // r9
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v16; // rax
  bool v17; // zf
  __int64 v18; // [rsp+20h] [rbp-68h]
  PVOID DeferredContext; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h] BYREF

  DeferredContext = 0LL;
  v20 = 0LL;
  if ( (unsigned int)TimerType <= SynchronizationTimer )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      v8 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)TimerHandle < 0x7FFFFFFF0000LL )
      {
        v8 = (__int64)TimerHandle;
      }
      *(_QWORD *)v8 = *(_QWORD *)v8;
    }
    inserted = ObCreateObjectEx(
                 PreviousMode,
                 ExTimerObjectType,
                 (__int64)ObjectAttributes,
                 PreviousMode,
                 v18,
                 328,
                 0,
                 0,
                 &DeferredContext,
                 0LL);
    if ( inserted < 0 )
    {
      return inserted;
    }
    v10 = (_KTIMER *)DeferredContext;
    KeInitializeDpc((PRKDPC)((char *)DeferredContext + 160), (PKDEFERRED_ROUTINE)ExpTimerDpcRoutine, DeferredContext);
    KeInitializeTimerEx(v10, TimerType);
    *(_QWORD *)&v10[1].Header.Lock = 0LL;
    LOBYTE(v10[4].Dpc) = 0;
    *(_QWORD *)&v10[4].Header.Lock = 0LL;
    v10[4].Header.WaitListHead.Flink = 0LL;
    v10[4].DueTime.QuadPart = 0LL;
    if ( PreviousMode )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( (*(_DWORD *)&Process->0 & 0x10) != 0 )
      {
        v13 = Process[1].Affinity.StaticBitmap[16];
        v14 = 0;
        if ( v13 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->SpecialApcDisable;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 56), 1u);
          v14 = (*(_DWORD *)(v13 + 1536) & 0x40000) != 0 && *(_DWORD *)(v13 + 1048);
        }
        v10 = (_KTIMER *)DeferredContext;
        PsInsertVirtualizedTimer(
          (KSPIN_LOCK *)Process,
          (_QWORD *)DeferredContext + 36,
          (KSPIN_LOCK *)DeferredContext + 8,
          v14,
          (KSPIN_LOCK **)DeferredContext + 35);
        if ( !v13 )
        {
          goto LABEL_10;
        }
        ExReleaseResourceLite((PERESOURCE)(v13 + 56));
        v16 = KeGetCurrentThread();
        v17 = v16->SpecialApcDisable++ == -1;
        if ( v17 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v16->ApcState.ApcListHead[0].Flink != &v16->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      v10 = (_KTIMER *)DeferredContext;
    }
LABEL_10:
    inserted = ObInsertObjectEx((char *)v10, 0LL, DesiredAccess, 0, 0, 0LL, &v20);
    if ( inserted >= 0 )
    {
      *TimerHandle = (HANDLE)v20;
    }
    return inserted;
  }
  return STATUS_INVALID_PARAMETER_4;
}
