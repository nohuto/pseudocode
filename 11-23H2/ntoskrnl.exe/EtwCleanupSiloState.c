/*
 * XREFs of EtwCleanupSiloState
 * Callers:
 *     PspDeleteServerSiloGlobals
 * Callees:
 *     EtwpCleanupSiloState
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeBugCheck
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwCleanupSiloState(_DWORD *P)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx
  unsigned int i; // edi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rbp
  signed int j; // ecx

  if ( !P )
  {
    goto LABEL_13;
  }
  v2 = P[4];
  v3 = 0;
  if ( v2 )
  {
    while ( *(_QWORD *)(*((_QWORD *)P + 57) + 8LL * v3) == 1LL )
    {
      if ( ++v3 >= v2 )
      {
        goto LABEL_5;
      }
    }
LABEL_13:
    KeBugCheck(0x11Du);
  }
LABEL_5:
  for ( i = 0; i < 0x40; ++i )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (unsigned __int64 *)&P[14 * i + 116];
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(v6 + 6, 0);
    for ( j = 0; (unsigned int)j < 3; ++j )
    {
      if ( (unsigned __int64 *)v6[2 * j] != &v6[2 * j] )
      {
        goto LABEL_13;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 6, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v6 + 6);
    }
    KeAbPostRelease((ULONG_PTR)(v6 + 6));
    KeLeaveCriticalRegion();
  }
  EtwpCleanupSiloState(P);
}
