/*
 * XREFs of KiProcessPendingForegroundBoosts
 * Callers:
 *     <none>
 * Callees:
 *     KeSetTimer2
 *     KeYieldProcessorEx
 *     KiApplyForegroundBoostThread
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiProcessPendingForegroundBoosts(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 *v4; // rbx
  unsigned int v5; // esi
  __int64 *v6; // rcx
  bool v7; // di
  struct _KPRCB *CurrentPrcb; // rdi
  char v9; // si
  _QWORD *v10; // rbx
  __int64 *v11; // rax
  unsigned int v12; // edx
  __int64 **v13; // rdx
  __int64 *v14; // rcx
  __int64 *v15; // rdi
  __int64 v16; // rdi
  int v17; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-18h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF

  v18 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v5 = 0;
  KxAcquireSpinLock(&qword_140C425D8);
  v6 = (__int64 *)qword_140C425C8;
  while ( v6 != &qword_140C425C8 )
  {
    v11 = v6;
    v6 = (__int64 *)*v6;
    v12 = SharedUserData.TickCount.LowPart - *((_DWORD *)v11 - 2);
    if ( v12 < KiForegroundBoostTicks )
    {
      if ( v12 > v5 )
      {
        v5 = SharedUserData.TickCount.LowPart - *((_DWORD *)v11 - 2);
      }
    }
    else
    {
      v13 = (__int64 **)v11[1];
      if ( (__int64 *)v6[1] != v11 || *v13 != v11 )
      {
        __fastfail(3u);
      }
      *v13 = v6;
      v6[1] = (__int64)v13;
      *v11 = (__int64)v4;
      v4 = v11;
      v11[1] = 0LL;
      _InterlockedAdd16((volatile signed __int16 *)v11 - 6, 1u);
    }
  }
  v7 = qword_140C425C8 != (_QWORD)&qword_140C425C8;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C425D8);
  if ( v7 )
  {
    *((_QWORD *)&v19 + 1) = -1LL;
    KeSetTimer2((__int64)&KiForegroundState, -150000LL * (KiForegroundBoostTicks - v5), 0LL, (__int64)&v19);
  }
  while ( v4 )
  {
    v14 = v4;
    v17 = 0;
    v15 = v4;
    v4 = (__int64 *)*v4;
    v16 = (__int64)(v15 - 110);
    *v14 = 1LL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v17);
      }
      while ( *(_QWORD *)(v16 + 64) );
    }
    KiApplyForegroundBoostThread(v16, &v18);
    *(_QWORD *)(v16 + 64) = 0LL;
    _InterlockedAdd16((volatile signed __int16 *)(v16 + 868), 0xFFFFu);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = 0;
  v10 = v18;
  if ( v18 )
  {
    v18 = (_QWORD *)*v18;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v10 - 27), (__int64)&v18);
      v10 = v18;
      ++v9;
      if ( v18 )
      {
        v18 = (_QWORD *)*v18;
      }
      if ( (v9 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v10 );
  }
  KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
}
