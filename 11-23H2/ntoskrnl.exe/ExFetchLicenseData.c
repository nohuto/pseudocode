/*
 * XREFs of ExFetchLicenseData
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ExFetchLicenseData(void *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r8
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v10; // rdx
  unsigned int v11; // [rsp+70h] [rbp+18h]

  v11 = 0;
  v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 113);
  if ( !v7 )
  {
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 46840), 0);
  if ( *(_BYTE *)(v6 + 46992) )
  {
    goto LABEL_4;
  }
  v10 = *(unsigned int **)(v6 + 46832);
  if ( *(_QWORD *)v6 )
  {
    v10 = *(unsigned int **)v6;
  }
  if ( !v10 )
  {
LABEL_4:
    v11 = -1073741595;
  }
  else
  {
    *a3 = *v10;
    if ( a1 && a2 && a2 >= *v10 )
    {
      memmove(a1, v10, *v10);
      if ( a2 >= 0x14 )
      {
        *((_DWORD *)a1 + 3) &= ~1u;
      }
    }
    else
    {
      v11 = -1073741789;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 46840), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v6 + 46840));
  }
  KeAbPostRelease(v6 + 46840);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v11;
}
