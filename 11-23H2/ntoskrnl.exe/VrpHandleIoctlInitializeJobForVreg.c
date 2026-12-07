/*
 * XREFs of VrpHandleIoctlInitializeJobForVreg
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     CmGetRootKeyObjectForSilo
 *     CmInitSiloNamespace
 *     CmSetCallbackObjectContext
 *     ExAllocatePool2
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memset
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsInsertSiloContext
 *     PsIsThreadInSilo
 *     PspStorageMakeSlotReadOnly
 *     PsRemoveSiloContext
 *     RtlUnicodeStringCopy
 *     VrpAllocateKeyContext
 *     VrpFreeKeyContext
 *     VrpIncrementSiloCount
 */

__int64 __fastcall VrpHandleIoctlInitializeJobForVreg(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        PEJOB Job)
{
  _QWORD *v7; // rdi
  UNICODE_STRING *v8; // rsi
  void *RootKeyObjectForSilo; // r15
  PESILO v10; // r14
  int JobSilo; // ebx
  PVOID PoolWithTag; // rax
  PVOID v13; // rbx
  void *v14; // rcx
  char IsThreadInSilo; // al
  PVOID v16; // rcx
  UNICODE_STRING *KeyContext; // rax
  _GUID ContainerId; // xmm0
  wchar_t *Pool2; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 Tag; // [rsp+20h] [rbp-40h]
  int v26; // [rsp+A8h] [rbp+48h]
  PVOID SiloContext; // [rsp+B8h] [rbp+58h] BYREF

  Job = 0LL;
  v7 = 0LL;
  SiloContext = 0LL;
  v8 = 0LL;
  v26 = 0;
  RootKeyObjectForSilo = 0LL;
  Silo = 0LL;
  v10 = 0LL;
  if ( a2 < 8 )
  {
    goto LABEL_2;
  }
  JobSilo = ObCreateObjectEx(0, (_DWORD *)VrpJobContextType, 0LL, 1u, Tag, 96, 0, 0, &SiloContext, 0LL);
  if ( JobSilo < 0 )
  {
    v7 = SiloContext;
  }
  else
  {
    v7 = SiloContext;
    memset(SiloContext, 0, 0x60uLL);
    v7[2] = 0LL;
    *((_OWORD *)v7 + 2) = 0LL;
    *((_OWORD *)v7 + 3) = 0LL;
    *((_OWORD *)v7 + 4) = 0LL;
    v7[4] = 0LL;
    v7[8] = 16LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[9] = 0LL;
    v7[5] = 8LL;
    if ( !is_mul_ok(0LL, 8uLL) )
    {
      JobSilo = -1073741675;
LABEL_11:
      v14 = (void *)v7[9];
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 'raTR');
      }
      *((_OWORD *)v7 + 2) = 0LL;
      *((_OWORD *)v7 + 3) = 0LL;
      *((_OWORD *)v7 + 4) = 0LL;
      goto LABEL_27;
    }
    if ( !is_mul_ok(0x20uLL, 8uLL) )
    {
      JobSilo = -1073741675;
      goto LABEL_11;
    }
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 'raTR');
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      JobSilo = -1073741801;
      goto LABEL_11;
    }
    memset(PoolWithTag, 0, 0x100uLL);
    v7[9] = v13;
    v7[7] = 32LL;
    JobSilo = VrpIncrementSiloCount();
    if ( JobSilo >= 0 )
    {
      *((_DWORD *)v7 + 22) = 1;
      JobSilo = ObpReferenceObjectByHandleWithTag(*a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
      if ( JobSilo >= 0 )
      {
        JobSilo = PsGetJobSilo(Job, &Silo);
        if ( JobSilo < 0 )
        {
          v10 = Silo;
        }
        else
        {
          v10 = Silo;
          IsThreadInSilo = PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo);
          v7 = SiloContext;
          if ( IsThreadInSilo )
          {
LABEL_2:
            JobSilo = -1073741811;
            goto LABEL_29;
          }
          v16 = SiloContext;
          *(_GUID *)SiloContext = v10->ContainerId;
          KeyContext = (UNICODE_STRING *)VrpAllocateKeyContext(v16);
          v8 = KeyContext;
          if ( !KeyContext
            || (ContainerId = v10->ContainerId,
                KeyContext[2].Length = 1,
                *(_GUID *)KeyContext = ContainerId,
                Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, CmRegistryRootName.Length, 'geRV'),
                (v8[1].Buffer = Pool2) == 0LL) )
          {
            JobSilo = -1073741670;
            goto LABEL_29;
          }
          v8[1].Length = 0;
          v8[1].MaximumLength = CmRegistryRootName.Length;
          RtlUnicodeStringCopy(v8 + 1, &CmRegistryRootName);
          JobSilo = CmInitSiloNamespace((__int64)v10, v20);
          if ( JobSilo >= 0 )
          {
            JobSilo = PsInsertSiloContext(v10, VrpSiloContextSlot, v7);
            if ( JobSilo >= 0 )
            {
              v26 = 1;
              RootKeyObjectForSilo = (void *)CmGetRootKeyObjectForSilo((__int64)v10, v21, v22);
              JobSilo = CmSetCallbackObjectContext(RootKeyObjectForSilo, &VrpCallbackCookie, v8, 0LL);
              if ( JobSilo >= 0 )
              {
                v8 = 0LL;
                PspStorageMakeSlotReadOnly((__int64)v10->Storage, VrpSiloContextSlot);
                JobSilo = 0;
                goto LABEL_29;
              }
            }
          }
        }
      }
    }
  }
LABEL_27:
  if ( v26 )
  {
    PsRemoveSiloContext(v10, VrpSiloContextSlot, 0LL);
  }
LABEL_29:
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'geRV');
  }
  if ( RootKeyObjectForSilo )
  {
    ObfDereferenceObject(RootKeyObjectForSilo);
  }
  if ( v8 )
  {
    VrpFreeKeyContext(v8);
  }
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
