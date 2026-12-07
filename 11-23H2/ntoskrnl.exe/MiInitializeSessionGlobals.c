/*
 * XREFs of MiInitializeSessionGlobals
 * Callers:
 *     MiSessionCreate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MmIsSessionLeaderProcess
 *     ObfReferenceObject
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

__int64 MiInitializeSessionGlobals()
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // rsi
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rbp
  char v6; // al
  bool v7; // zf
  __int64 *v8; // rax
  __int64 *v9; // rbp

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  if ( (CurrentThread->ApcState.Process[1].DirectoryTableBase & 0x1000000000000LL) != 0 )
  {
    return 3221225505LL;
  }
  if ( MmIsSessionLeaderProcess((__int64)CurrentThread->Process) )
  {
    return 0LL;
  }
  if ( qword_140C65A98 )
  {
    if ( PsIsCurrentThreadInServerSilo() )
    {
      --CurrentThread->SpecialApcDisable;
      v8 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C65AA0, 0LL);
      v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65AA0, 0LL);
      v9 = v8;
      if ( v4 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140C65AA0, v8, (__int64)&qword_140C65AA0);
      }
      if ( v9 )
      {
        *((_BYTE *)v9 + 18) = 1;
      }
      if ( !*((_QWORD *)PsGetCurrentServerSiloGlobals() + 109) )
      {
        *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109) = Process;
        ObfReferenceObject(Process);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65AA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65AA0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C65AA0);
      v7 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v7
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    if ( MmIsSessionLeaderProcess((__int64)Process) )
    {
      return 0LL;
    }
    return 3221225500LL;
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v3 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C65AA0, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65AA0, 0LL);
    v5 = v3;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C65AA0, v3, (__int64)&qword_140C65AA0);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 18) = 1;
    }
    if ( !qword_140C65A98 )
    {
      qword_140C65A98 = (__int64)Process;
      *((_QWORD *)PsGetServerSiloGlobals(0LL) + 109) = Process;
      v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65AA0, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v6 & 2) != 0 && (v6 & 4) == 0 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65AA0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C65AA0);
      v7 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v7
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      ObfReferenceObject(Process);
      return 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65AA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65AA0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C65AA0);
    v7 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v7 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return Process != (_KPROCESS *)qword_140C65A98 ? 0xC000001C : 0;
  }
}
