/*
 * XREFs of SmFirstTimeInit
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 *     ?SmStorePrepare@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@@Z
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPartitionCreatePool
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmStoreChargeResidentAvailableForRead
 *     MmStoreCheckPagefiles
 *     MmStoreRegister
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     PsDereferencePartition
 *     SmFpCleanup
 *     SmFpInitialize
 *     SmFpPreAllocate
 *     SmRegistrationCtxStart
 *     SmTerminateStoreProcess
 *     ZwClose
 */

__int64 __fastcall SmFirstTimeInit(__int64 a1, int a2, int a3)
{
  _EX_RUNDOWN_REF *v3; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int Pool; // edi
  __int64 v16; // r15
  __int64 v17; // rdi
  int v18; // r15d
  HANDLE Handle; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-31h] BYREF
  PVOID Object; // [rsp+70h] [rbp-29h] BYREF
  __int128 v22; // [rsp+78h] [rbp-21h] BYREF
  _OWORD v23[3]; // [rsp+88h] [rbp-11h] BYREF
  unsigned int v24[4]; // [rsp+B8h] [rbp+1Fh] BYREF

  Handle = 0LL;
  v3 = (_EX_RUNDOWN_REF *)(a1 + 1992);
  v24[2] = 1048596;
  memset(v23, 0, sizeof(v23));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1992), 0);
  if ( *(PVOID *)(a1 + 1936) != PspSystemPartition && !*(_QWORD *)(a1 + 1944) )
  {
    Pool = -1073741394;
    goto LABEL_13;
  }
  v10 = *(_DWORD *)(a1 + 1984);
  if ( v10 )
  {
    if ( v10 != a3 )
    {
      Pool = -1073741217;
      goto LABEL_13;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1984) = a3;
  }
  if ( (*(_DWORD *)(a1 + 1976) & 8) == 0 )
  {
    Pool = SmRegistrationCtxStart((_QWORD *)(a1 + 2688));
    if ( Pool < 0 )
    {
      goto LABEL_13;
    }
    *(_DWORD *)(a1 + 1976) |= 8u;
  }
  if ( !*(_QWORD *)(a1 + 2000) )
  {
    if ( !(unsigned int)MmStoreCheckPagefiles(*(__int64 **)(a1 + 1936)) )
    {
      Pool = -1073741637;
      goto LABEL_13;
    }
    v16 = *(_QWORD *)(a1 + 1936);
    v17 = *(_QWORD *)(v16 + 112);
    KiStackAttachProcess((_KPROCESS *)v17, 0, (__int64)v23);
    Pool = PsCreateMinimalProcess(
             (PEPROCESS)v17,
             &qword_140C034C8,
             0LL,
             *(_BYTE *)(v17 + 2170),
             0LL,
             0,
             16,
             0LL,
             *(_EJOB **)(a1 + 1944),
             v16,
             &Handle);
    KiUnstackDetachProcess((__int64 *)v23, 0);
    if ( Pool < 0 )
    {
      goto LABEL_13;
    }
    Object = 0LL;
    Pool = ObReferenceObjectByHandle(Handle, 0, 0LL, 0, &Object, 0LL);
    if ( Pool < 0 )
    {
      ZwClose(Handle);
      goto LABEL_13;
    }
    *(_QWORD *)(a1 + 2000) = Handle;
    *(_QWORD *)(a1 + 2008) = Object;
    PsDereferencePartition(v16);
  }
  v11 = *(_DWORD *)(a1 + 1976);
  if ( (v11 & 2) == 0 )
  {
    v18 = *(_DWORD *)(a1 + 1984);
    *(_QWORD *)(a1 + 1872) = *(_QWORD *)(a1 + 2000);
    Pool = SMKM_STORE_MGR<SM_TRAITS>::SmStorePrepare((LONG *)a1);
    if ( Pool < 0
      || (*(_DWORD *)(a1 + 1856) & 0x20) != 0
      && (Pool = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxStart(a1 + 1264, a1, v18), Pool < 0) )
    {
      v22 = *(_OWORD *)(a1 + 1856);
      SMKM_STORE_MGR<SM_TRAITS>::SmCleanup(a1);
      SMKM_STORE_MGR<SM_TRAITS>::SmInitialize(a1, &v22);
      SmTerminateStoreProcess(a1);
      goto LABEL_13;
    }
    *(_DWORD *)(a1 + 1976) |= 2u;
    v11 = *(_DWORD *)(a1 + 1976);
  }
  if ( (v11 & 0x10) == 0 )
  {
    *(_DWORD *)(a1 + 1976) ^= (*(_DWORD *)(a1 + 1976) ^ (16
                                                       * MmStoreChargeResidentAvailableForRead(
                                                           *(void ***)(a1 + 1936),
                                                           1LL))) & 0x10;
    if ( (*(_DWORD *)(a1 + 1976) & 0x10) == 0 )
    {
      Pool = -1073741670;
      goto LABEL_13;
    }
  }
  v12 = *(_DWORD *)(a1 + 1980);
  if ( v12 )
  {
    if ( a2 == v12 )
    {
      goto LABEL_10;
    }
    Pool = -1073741800;
  }
  else
  {
    v20 = (a2 & 0xFFFF000 | 0x10000300u) >> 8;
    v24[1] = v20 & 0xFFFF0 | 0x100002;
    v24[0] = v20 & 0xFFFF0 | 0x100005;
    Pool = SmFpPreAllocate((PEX_SPIN_LOCK)(a1 + 2720), v24, 3u);
    if ( Pool < 0 )
    {
      goto LABEL_13;
    }
    Pool = SmFpPreAllocate((PEX_SPIN_LOCK)(a1 + 2840), &v20, 1u);
    if ( Pool >= 0 )
    {
      *(_DWORD *)(a1 + 1980) = a2;
LABEL_10:
      v13 = *(_DWORD *)(a1 + 1976);
      if ( (v13 & 0x20) == 0 )
      {
        Pool = ExpPartitionCreatePool(
                 *(_QWORD *)(*(_QWORD *)(a1 + 1936) + 16LL),
                 1LL,
                 16LL,
                 (unsigned int *)(a1 + 2048));
        if ( Pool < 0 )
        {
          goto LABEL_13;
        }
        *(_DWORD *)(a1 + 1976) |= 0x20u;
        v13 = *(_DWORD *)(a1 + 1976);
      }
      if ( (v13 & 1) == 0 )
      {
        Pool = MmStoreRegister(
                 *(__int64 **)(a1 + 1936),
                 v8,
                 v9,
                 *(_QWORD *)(a1 + 2008),
                 (*(_DWORD *)(a1 + 2064) >> 7) & 1);
        if ( Pool < 0 )
        {
          goto LABEL_13;
        }
        *(_DWORD *)(a1 + 1976) |= 1u;
      }
      Pool = 0;
      goto LABEL_13;
    }
    SmFpCleanup(a1 + 2720);
    SmFpInitialize(a1 + 2720, a1);
  }
LABEL_13:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
  return (unsigned int)Pool;
}
