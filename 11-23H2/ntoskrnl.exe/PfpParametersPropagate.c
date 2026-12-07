/*
 * XREFs of PfpParametersPropagate
 * Callers:
 *     PfpParametersWatcher
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PfpRpShutdown
 *     PfTCleanup
 *     PfTInitialize
 *     PfTStart
 */

void __fastcall PfpParametersPropagate(_DWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // edi
  __int64 v4; // rdx

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PfTGlobals, 0);
  if ( (dword_140C65208 & 1) != 0 )
  {
    v3 = a1[20] != dword_140C6541C;
  }
  if ( (dword_140C65208 & 2) != 0 && a1[19] != dword_140C65424 )
  {
    v3 |= 2u;
  }
  if ( (dword_140C65208 & 3) != 0 && (a1[17] & 1) == 0 || v3 )
  {
    PfTCleanup((__int64)&PfTGlobals, (__int64)&PfKernelGlobals);
    PfTInitialize(&PfTGlobals, (unsigned __int64 *)&PfKernelGlobals, 1);
    PfTStart((__int64)&PfTGlobals, v4, v3);
  }
  if ( ((a1[17] & 2) != 0) != (dword_140C65180 & 1) )
  {
    if ( (a1[17] & 2) != 0 )
    {
      _InterlockedExchange64(&qword_140C65170, 0LL);
      dword_140C65180 |= 1u;
    }
    else
    {
      PfpRpShutdown((__int64)&unk_140C650E8);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PfTGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PfTGlobals);
  }
  KeAbPostRelease((ULONG_PTR)&PfTGlobals);
  KeLeaveCriticalRegion();
}
