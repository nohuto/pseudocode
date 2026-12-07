/*
 * XREFs of SLGetSubscriptionPfn
 * Callers:
 *     SLQueryLicenseValueInternal
 * Callees:
 *     _local_unwind
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     sub_14038FF78
 */

__int64 __fastcall SLGetSubscriptionPfn(__int64 a1, PVOID *a2)
{
  unsigned int v4; // r14d
  PVOID v5; // rax
  volatile signed __int64 *v7; // rsi
  int v8; // r15d
  _OWORD *Pool2; // rcx
  __int64 v10; // [rsp+0h] [rbp-78h] BYREF
  int v11; // [rsp+30h] [rbp-48h]
  PVOID P; // [rsp+38h] [rbp-40h]
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-38h]
  __int64 *v14; // [rsp+48h] [rbp-30h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+18h] BYREF
  struct _KTHREAD *v16; // [rsp+98h] [rbp+20h]

  v14 = &v10;
  v11 = 0;
  P = 0LL;
  v4 = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( *(_BYTE *)(a1 + 46856) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (volatile signed __int64 *)(a1 + 46840);
    ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 46840), 0);
    if ( *(_BYTE *)(a1 + 46856) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x82uLL, ' SLS');
      P = Pool2;
      if ( !Pool2 )
      {
        v11 = -1073741595;
        local_unwind(v14, &loc_1409FC806);
      }
      *Pool2 = *(_OWORD *)(a1 + 46858);
      Pool2[1] = *(_OWORD *)(a1 + 46874);
      Pool2[2] = *(_OWORD *)(a1 + 46890);
      Pool2[3] = *(_OWORD *)(a1 + 46906);
      Pool2[4] = *(_OWORD *)(a1 + 46922);
      Pool2[5] = *(_OWORD *)(a1 + 46938);
      Pool2[6] = *(_OWORD *)(a1 + 46954);
      Pool2[7] = *(_OWORD *)(a1 + 46970);
      *((_WORD *)Pool2 + 64) = *(_WORD *)(a1 + 46986);
    }
    if ( _InterlockedCompareExchange64(v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(a1 + 46840));
    }
  }
  else
  {
    v11 = sub_14038FF78(a1, &qword_140A7A5B0, 0LL, 0LL, 0, &NumberOfBytes);
    if ( v11 == -1073741789 )
    {
      v4 = NumberOfBytes;
      v5 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' SLS');
      P = v5;
      if ( !v5 || v4 > 0x82 )
      {
        v11 = -1073741595;
        goto LABEL_7;
      }
      v11 = sub_14038FF78(a1, &qword_140A7A5B0, 0LL, v5, v4, &NumberOfBytes);
    }
    v16 = KeGetCurrentThread();
    --v16->KernelApcDisable;
    v7 = (volatile signed __int64 *)(a1 + 46840);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 46840), 0);
    if ( !*(_BYTE *)(a1 + 46856) )
    {
      v8 = v11;
      if ( v11 >= 0 )
      {
        memmove((void *)(a1 + 46858), P, v4);
      }
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -1073741772 )
      {
        *(_BYTE *)(a1 + 46856) = 1;
      }
    }
    if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 46840));
    }
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  *a2 = P;
  P = 0LL;
LABEL_7:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v11;
}
