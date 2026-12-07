/*
 * XREFs of ObDereferenceDeviceMap
 * Callers:
 *     ObCleanupSiloState
 *     ObClearProcessDeviceMap
 *     ObpDeleteDeviceMap
 *     ObpDereferenceCurrentDeviceMap
 *     ObpDirectoryTeardownCallback
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpSlowReferenceDeviceMap
 *     SeGetTokenDeviceMap
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObpDeleteDeviceMap
 *     PsGetServerSiloGlobals
 */

void __fastcall ObDereferenceDeviceMap(volatile signed __int64 *P, unsigned int a2)
{
  volatile signed __int64 *v3; // rdi
  signed __int64 v4; // rax
  __int64 v5; // rbp
  signed __int64 i; // r8
  signed __int64 v7; // rtt
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  volatile signed __int64 *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct _KTHREAD *v14; // rax
  bool v15; // zf

  v3 = P;
  _m_prefetchw((const void *)(P + 30));
  v4 = *((_QWORD *)P + 30);
  v5 = a2;
  for ( i = v4 - a2; i > 0; i = v4 - a2 )
  {
    v7 = v4;
    v4 = _InterlockedCompareExchange64(P + 30, i, v4);
    if ( v7 == v4 )
    {
      return;
    }
  }
  if ( i )
  {
    __fastfail(0xEu);
  }
  ServerSiloGlobals = (char *)PsGetServerSiloGlobals(*((_QWORD *)P + 2));
  CurrentThread = KeGetCurrentThread();
  v10 = (volatile signed __int64 *)(ServerSiloGlobals + 120);
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)ServerSiloGlobals + 15, 0);
  v11 = _InterlockedExchangeAdd64(v3 + 30, -a2) - v5;
  if ( v11 > 0 )
  {
    v3 = 0LL;
  }
  else
  {
    if ( v11 )
    {
      __fastfail(0xEu);
    }
    *(_QWORD *)(*v3 + 304) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  v14 = KeGetCurrentThread();
  v15 = v14->SpecialApcDisable++ == -1;
  if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
  {
    KiCheckForKernelApcDelivery(v13, v12);
  }
  if ( v3 )
  {
    ObpDeleteDeviceMap((char *)v3);
  }
}
