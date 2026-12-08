/*
 * XREFs of SeDefaultObjectMethod
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceSecurityDescriptor
 *     OBJECT_HEADER_TO_QUOTA_INFO
 *     ObLogSecurityDescriptor
 *     ObQuerySecurityDescriptorInfo
 *     PsChargeSharedPoolQuota
 *     PsReturnSharedPoolQuota
 *     RtlpSetSecurityObject
 *     SeComputeQuotaInformationSize
 */

__int64 __fastcall SeDefaultObjectMethod(
        __int64 a1,
        int a2,
        int *a3,
        void *a4,
        ULONG *a5,
        __int64 *a6,
        int a7,
        _DWORD *a8)
{
  int v11; // edx
  int v12; // edx
  unsigned int v13; // ebx
  int v14; // ebp
  __int64 v16; // rdi
  unsigned int v17; // ebx
  _EX_RUNDOWN_REF *v18; // rdi
  signed __int64 Count; // rax
  signed __int64 v20; // rcx
  bool i; // zf
  signed __int64 v22; // rtt
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v24; // ebx
  void *v25; // rbp
  int v26; // esi
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // r12d
  __int64 v31; // rsi
  __int64 v32; // r13
  char *v33; // rcx
  struct _KTHREAD *v34; // r15
  _EX_RUNDOWN_REF *v35; // rbp
  _EX_RUNDOWN_REF *v36; // r14
  signed __int64 v37; // rax
  _EX_RUNDOWN_REF *j; // rcx
  PVOID P; // [rsp+40h] [rbp-48h] BYREF
  __int64 v40; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v41[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v42; // [rsp+98h] [rbp+10h] BYREF

  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    v24 = 0;
    v42 = 0;
    v40 = 0LL;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 - 32), 0);
    v25 = (void *)(*(_QWORD *)(a1 - 8) & 0xFFFFFFFFFFFFFFF0uLL);
    P = v25;
    if ( v25 )
    {
      v26 = RtlpSetSecurityObject(a1, *a3, (__int64)a4, (__int64 *)&P, 0, a7, a8, 0LL);
      if ( v26 >= 0 )
      {
        v26 = ObLogSecurityDescriptor((__int16 *)P, &v40, 0x10u);
        if ( v26 >= 0 )
        {
          v26 = SeComputeQuotaInformationSize((__int64)P, &v42);
          if ( v26 >= 0 )
          {
            if ( *(_QWORD *)(a1 - 16) == 1LL )
            {
LABEL_19:
              v26 = 0;
              if ( v40 )
              {
                v27 = v40 | 0xF;
              }
              else
              {
                v27 = 0LL;
              }
              v28 = _InterlockedExchange64((volatile __int64 *)(a1 - 8), v27) & 0xF;
              v40 = 0LL;
              v24 = v28 + 1;
              goto LABEL_22;
            }
            v29 = OBJECT_HEADER_TO_QUOTA_INFO(a1 - 48);
            v30 = v42;
            v31 = v29;
            v32 = PsChargeSharedPoolQuota(KeGetCurrentThread()->ApcState.Process, v42, 0LL);
            if ( v32 )
            {
              v33 = *(char **)(v31 + 16);
              if ( v33 )
              {
                PsReturnSharedPoolQuota(v33, *(unsigned int *)(v31 + 8), 0LL);
              }
              *(_DWORD *)(v31 + 8) = v30;
              *(_QWORD *)(v31 + 16) = v32;
              goto LABEL_19;
            }
            v26 = -1073741756;
          }
        }
LABEL_22:
        ExReleasePushLockEx((_QWORD *)(a1 - 32), 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( v40 )
        {
          ObDereferenceSecurityDescriptor(v40, 0x10u);
        }
        if ( v25 && v24 )
        {
          ObDereferenceSecurityDescriptor((__int64)v25, v24);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        return (unsigned int)v26;
      }
    }
    else
    {
      v26 = -1073741609;
    }
    P = 0LL;
    goto LABEL_22;
  }
  v11 = a2 - 1;
  if ( !v11 )
  {
    return ObQuerySecurityDescriptorInfo(a1, (ULONG *)a3, a4, a5);
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = 0;
    if ( v12 != 1 )
    {
      KeBugCheckEx(0x29u, 0LL, 0xFFFFFFFFC000000DuLL, 0LL, 0LL);
    }
    v41[0] = 0LL;
    if ( a4 )
    {
      v14 = ObLogSecurityDescriptor((__int16 *)a4, v41, 0x10u);
      if ( v14 >= 0 )
      {
        ExFreePoolWithTag(a4, 0);
        if ( v41[0] )
        {
          *(_QWORD *)(a1 - 8) = v41[0] + 15LL;
        }
        else
        {
          *(_QWORD *)(a1 - 8) = 0LL;
        }
      }
      return (unsigned int)v14;
    }
    else
    {
      *(_QWORD *)(a1 - 8) = 0LL;
    }
    return v13;
  }
  v16 = *a6;
  *a6 = 0LL;
  v17 = (v16 & 0xF) + 1;
  v18 = (_EX_RUNDOWN_REF *)((v16 & 0xFFFFFFFFFFFFFFF0uLL) - 32);
  _m_prefetchw(&v18[1]);
  Count = v18[1].Count;
  v20 = Count - v17;
  for ( i = Count == v17; v20 > 0; i = Count == v17 )
  {
    v22 = Count;
    Count = _InterlockedCompareExchange64((volatile signed __int64 *)&v18[1], v20, Count);
    if ( v22 == Count )
    {
      return 0LL;
    }
    v20 = Count - v17;
  }
  if ( !i )
  {
    __fastfail(0xEu);
  }
  v34 = KeGetCurrentThread();
  v35 = (_EX_RUNDOWN_REF *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)LODWORD(v18[2].Count));
  --v34->KernelApcDisable;
  v36 = v35 + 1;
  ExAcquirePushLockExclusiveEx(&v35->Count, 0);
  v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v18[1], -v17) - v17;
  if ( v37 > 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v35, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v35);
    }
    KeAbPostRelease((ULONG_PTR)v35);
    KeLeaveCriticalRegionThread((__int64)v34);
    return 0LL;
  }
  if ( v37 )
  {
    __fastfail(0xEu);
  }
  for ( j = (_EX_RUNDOWN_REF *)v36->Count; j != v18; j = (_EX_RUNDOWN_REF *)j->Count )
  {
    v36 = j;
  }
  v36->Count = v18->Count;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v35, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v35);
  }
  KeAbPostRelease((ULONG_PTR)v35);
  KeLeaveCriticalRegionThread((__int64)v34);
  ExFreePoolWithTag(v18, 'cSbO');
  return 0LL;
}
