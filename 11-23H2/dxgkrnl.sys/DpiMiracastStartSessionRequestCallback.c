/*
 * XREFs of DpiMiracastStartSessionRequestCallback
 * Callers:
 *     <none>
 * Callees:
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastTearDownAssociation
 */

void __fastcall DpiMiracastStartSessionRequestCallback(unsigned int *P, int *a2)
{
  __int64 v2; // rsi
  _IRP *v5; // rcx
  __int64 v6; // r8

  v2 = *(_QWORD *)P;
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)P + 32LL);
  v5 = *(_IRP **)(v2 + 424);
  *(_QWORD *)(v2 + 88) = KeGetCurrentThread();
  IoFreeIrp(v5);
  *(_QWORD *)(v2 + 424) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(v2 + 32);
  if ( *a2 < 0 )
  {
    v6 = 2147483659LL;
    if ( *a2 != -1073741536 )
    {
      v6 = 2147483649LL;
    }
    DpiMiracastTearDownAssociation((char *)v2, P[2], v6, 1u, 0);
  }
  DpiMiracastReleaseMiracastDeviceContext((int *)v2, v2);
  ExFreePoolWithTag(P, 0);
}
