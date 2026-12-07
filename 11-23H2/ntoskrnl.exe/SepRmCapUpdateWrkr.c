/*
 * XREFs of SepRmCapUpdateWrkr
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     SepBuildCapPolicyTable
 *     SepRmDereferenceCapTable
 */

void __fastcall SepRmCapUpdateWrkr(__int64 a1, __int64 a2)
{
  int v2; // ecx
  int v4; // ebp
  struct _KTHREAD *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE v6; // rsi
  char v7; // bl
  struct _KTHREAD *CurrentThread; // rax
  _RTL_DYNAMIC_HASH_TABLE *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 44);
  v9 = 0LL;
  v4 = SepBuildCapPolicyTable(v2, &v9);
  if ( v4 < 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&SepRmCapTableLock, 0);
    SepRmEnforceCap = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SepRmCapTableLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&SepRmCapTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  else
  {
    if ( v9 )
    {
      *(_QWORD *)&v9[1].Flags = 1LL;
    }
    v5 = KeGetCurrentThread();
    --v5->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&SepRmCapTableLock, 0);
    v6 = SepRmCapTable;
    SepRmCapTable = v9;
    SepRmEnforceCap = v9 != 0LL;
    if ( v9 && InitSafeBootMode == 1 )
    {
      SepRmDereferenceCapTable((__int64)SepRmCapTable);
      SepRmCapTable = 0LL;
      *(_QWORD *)(*(_QWORD *)(SepRmDefaultCap + 64) + 32LL) = SeDefaultRecoveryCapeSd;
    }
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)&SepRmCapTableLock, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v7 & 2) != 0 && (v7 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&SepRmCapTableLock);
    }
    KeAbPostRelease((ULONG_PTR)&SepRmCapTableLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v6 )
    {
      SepRmDereferenceCapTable((__int64)v6);
    }
  }
  *(_DWORD *)(a2 + 40) = v4;
}
