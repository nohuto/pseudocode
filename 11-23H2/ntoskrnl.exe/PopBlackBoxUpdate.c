/*
 * XREFs of PopBlackBoxUpdate
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KiQueryUnbiasedInterruptTime
 *     memmove
 *     RtlTestProtectedAccess
 */

__int64 __fastcall PopBlackBoxUpdate(char **a1, char a2)
{
  __int64 v3; // rax
  __int64 (**v4)[2]; // rsi
  char v5; // di
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r12
  size_t v10; // r14
  unsigned int v11; // edi
  char *v13; // rax
  char *v14; // rcx
  unsigned __int64 v15; // rax
  __int64 *Pool2; // rax
  char v17; // [rsp+50h] [rbp+8h]

  v17 = 0;
  v3 = *((int *)a1 + 6);
  if ( (unsigned int)v3 > 0x15 )
  {
    v11 = -1073741811;
    goto LABEL_12;
  }
  v4 = &PopBlackBoxEntries + 13 * v3;
  if ( a2 )
  {
    v13 = a1[1];
    if ( v13 )
    {
      v14 = *a1;
      if ( &v13[(_QWORD)v14] > (char *)0x7FFFFFFF0000LL || &v13[(_QWORD)v14] < v14 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    if ( ((_DWORD)v4[2] & 1) != 0
      && !RtlTestProtectedAccess(
            (PS_PROTECTION)SBYTE2(KeGetCurrentThread()->Process[2].Header.WaitListHead.Flink),
            (PS_PROTECTION)97) )
    {
      v11 = -1073741790;
      goto LABEL_12;
    }
  }
  v5 = *((_BYTE *)a1 + 28) & 1;
  v17 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PopBlackBoxLock, 0);
  if ( ((_DWORD)v4[2] & 2) != 0 )
  {
    v11 = -1073741790;
    goto LABEL_12;
  }
  v8 = (unsigned __int64)a1[1];
  if ( !v5 )
  {
    v9 = 0LL;
    v10 = 4096LL;
    if ( v8 < 0x1000 )
    {
      v10 = (size_t)a1[1];
    }
    v4[12] = (__int64 (*)[2])v8;
    v4[11] = (__int64 (*)[2])v10;
LABEL_8:
    if ( v4[10]
      || (Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, ' meM'),
          (v4[10] = (__int64 (*)[2])Pool2) != 0LL) )
    {
      LOBYTE(v7) = 1;
      v4[9] = (__int64 (*)[2])KiQueryUnbiasedInterruptTime(v7);
      if ( v10 )
      {
        memmove((char *)v4[10] + v9, *a1, v10);
      }
      v11 = 0;
    }
    else
    {
      v11 = -1073741670;
    }
    goto LABEL_12;
  }
  v10 = (size_t)a1[1];
  if ( !v8 )
  {
LABEL_31:
    v11 = -1073741811;
    goto LABEL_12;
  }
  v9 = (unsigned __int64)a1[2];
  v15 = v9 + v8;
  v7 = -1LL;
  if ( v15 >= v9 )
  {
    v7 = v15;
  }
  v11 = v15 < v9 ? 0xC0000095 : 0;
  if ( v15 >= v9 )
  {
    if ( v7 <= (unsigned __int64)v4[12] )
    {
      if ( v9 >= 0x1000 )
      {
        v10 = 0LL;
      }
      else if ( v7 > 0x1000 )
      {
        v10 = 4096 - v9;
      }
      goto LABEL_8;
    }
    goto LABEL_31;
  }
LABEL_12:
  if ( v17 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBlackBoxLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBlackBoxLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBlackBoxLock);
    KeLeaveCriticalRegion();
  }
  return v11;
}
