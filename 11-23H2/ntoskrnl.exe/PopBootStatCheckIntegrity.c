/*
 * XREFs of PopBootStatCheckIntegrity
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     memmove
 *     PopBootStatAccessCheck
 *     ProbeForWrite
 *     RtlCheckBootStatusIntegrity
 *     RtlLockBootStatusData
 *     RtlULongLongMult
 *     RtlUnlockBootStatusData
 */

__int64 __fastcall PopBootStatCheckIntegrity(__int64 a1)
{
  char *Pool2; // rdi
  KPROCESSOR_MODE PreviousMode; // r14
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v5; // esi
  size_t v7; // rbx
  size_t v8; // rax
  __int64 i; // rbx
  HANDLE FileHandle; // [rsp+28h] [rbp-50h] BYREF
  char *v11; // [rsp+30h] [rbp-48h]
  ULONGLONG pullResult; // [rsp+38h] [rbp-40h] BYREF
  volatile void **v13; // [rsp+40h] [rbp-38h]
  BOOLEAN Verified; // [rsp+88h] [rbp+10h] BYREF
  KPROCESSOR_MODE v15; // [rsp+90h] [rbp+18h]
  char v16; // [rsp+98h] [rbp+20h]

  pullResult = 0LL;
  Verified = 0;
  Pool2 = 0LL;
  FileHandle = 0LL;
  v16 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v15 = PreviousMode;
  if ( PreviousMode )
  {
    v5 = RtlULongLongMult(*(unsigned int *)(a1 + 8), 0x18uLL, &pullResult);
    if ( v5 < 0 )
    {
      goto LABEL_8;
    }
    v7 = pullResult;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, pullResult, ' meM');
    v11 = Pool2;
    if ( !Pool2 )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_8;
    }
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 16);
      if ( (v8 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v8 + v7 > 0x7FFFFFFF0000LL || v8 + v7 < v8 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    memmove(Pool2, *(const void **)(a1 + 16), v7);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
    {
      v13 = (volatile void **)&Pool2[24 * i];
      ProbeForWrite(v13[1], *((unsigned int *)v13 + 4), 1u);
    }
  }
  else
  {
    Pool2 = *(char **)(a1 + 16);
    v11 = Pool2;
  }
  v16 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PopBootStatLock, 0);
  v5 = RtlLockBootStatusData(&FileHandle);
  if ( v5 >= 0 )
  {
    if ( !PreviousMode || (v5 = PopBootStatAccessCheck(FileHandle, PreviousMode, 1u), v5 >= 0) )
    {
      v5 = RtlCheckBootStatusIntegrity(FileHandle, &Verified);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)Pool2 + 4) )
        {
          **((_BYTE **)Pool2 + 1) = Verified;
        }
        else
        {
          v5 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
LABEL_8:
  if ( FileHandle )
  {
    RtlUnlockBootStatusData(FileHandle);
  }
  if ( v16 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
    KeLeaveCriticalRegion();
  }
  if ( PreviousMode && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v5;
}
