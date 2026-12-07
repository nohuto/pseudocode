/*
 * XREFs of ObpSlowReferenceDeviceMap
 * Callers:
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceDeviceMap
 *     PsGetCurrentServerSiloGlobals
 */

volatile signed __int64 *__fastcall ObpSlowReferenceDeviceMap(_QWORD *a1)
{
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rdx
  signed __int64 *v4; // rdi
  volatile signed __int64 *v5; // rbx
  __int64 v6; // rdx
  struct _KTHREAD *v7; // rcx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v9; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt

  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  CurrentThread = KeGetCurrentThread();
  v4 = (signed __int64 *)(CurrentServerSiloGlobals + 120);
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)CurrentServerSiloGlobals + 15, 0);
  v5 = (volatile signed __int64 *)(*a1 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd64(v5 + 30, 0xFuLL) <= 0 )
    {
      __fastfail(0xEu);
    }
    _m_prefetchw(a1);
    v11 = *a1;
    while ( (unsigned __int64)(v11 & 0xF) + 14 <= 0xF && v5 == (volatile signed __int64 *)(v11 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange64(a1, v11 + 14, v11);
      if ( v12 == v11 )
      {
        goto LABEL_2;
      }
    }
    ObDereferenceDeviceMap(v5, 0xEu);
  }
LABEL_2:
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  v7 = KeGetCurrentThread();
  if ( v7->SpecialApcDisable++ == -1 )
  {
    v9 = &v7->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v9->ApcState.ApcListHead[0].Flink != v9 )
    {
      KiCheckForKernelApcDelivery(v9, v6);
    }
  }
  return v5;
}
