/*
 * XREFs of ExAllocateCacheAwarePushLock
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExFreeCacheAwarePushLock
 *     KeGetPrcb
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

PVOID *__fastcall ExAllocateCacheAwarePushLock(char a1)
{
  char v1; // r15
  POOL_FLAGS v2; // rbx
  PVOID *Pool2; // rdi
  char *v4; // rax
  PVOID *v5; // rcx
  __int64 v6; // rsi
  PVOID *v7; // rbx
  unsigned int v9; // eax
  unsigned int v10; // ebp
  PVOID *v11; // r13
  struct _KPRCB *v12; // rax
  USHORT v13; // cx
  _BYTE *v14; // rax
  unsigned int v15; // [rsp+30h] [rbp-58h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-50h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+48h] [rbp-40h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-30h] BYREF

  v1 = 0;
  Affinity = 0LL;
  v2 = (-(__int64)((a1 & 1) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  ExtendedParameters = 0LL;
  PreviousAffinity = 0LL;
  Pool2 = (PVOID *)ExAllocatePool2(v2, 0x100uLL, 'pclP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  if ( KeNumberNodes == 1 )
  {
    v4 = (char *)ExAllocatePool2(v2, 0x1000uLL, 'lclP');
    if ( v4 )
    {
      v5 = Pool2;
      v6 = 32LL;
      do
      {
        *(_QWORD *)v4 = 0LL;
        v4[8] = 1;
        *((_QWORD *)v4 + 2) = Pool2;
        *v5 = v4;
        v4 += 128;
        ++v5;
        --v6;
      }
      while ( v6 );
      return Pool2;
    }
    v7 = 0LL;
LABEL_28:
    ExFreeCacheAwarePushLock(Pool2);
    return v7;
  }
  v9 = KeNumberProcessors_0;
  v10 = 0;
  v15 = KeNumberProcessors_0;
  v11 = Pool2;
  while ( 1 )
  {
    v12 = v10 >= v9 ? KeGetCurrentPrcb() : (struct _KPRCB *)KeGetPrcb(v10);
    v13 = v12->SchedulerSubNode->Affinity.Reserved[0];
    if ( (v2 & 0x40) != 0 )
    {
      *(_BYTE *)&ExtendedParameters.0 = 3;
      ExtendedParameters.PreferredNode = v13 | 0x80000000;
      v14 = ExAllocatePool3(v2, 0x80uLL, 'lclP', &ExtendedParameters, 1u);
    }
    else
    {
      KeQueryNodeActiveAffinity(v13, &Affinity, 0LL);
      if ( v1 )
      {
        KeSetSystemGroupAffinityThread(&Affinity, 0LL);
      }
      else
      {
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        v1 = 1;
      }
      v14 = ExAllocatePool2(v2, 0x80uLL, 'lclP');
    }
    if ( !v14 )
    {
      break;
    }
    *(_QWORD *)v14 = 0LL;
    ++v10;
    v14[8] = 0;
    *((_QWORD *)v14 + 2) = Pool2;
    *v11++ = v14;
    if ( v10 >= 0x20 )
    {
      v7 = Pool2;
      Pool2 = 0LL;
      goto LABEL_25;
    }
    v9 = v15;
  }
  v7 = 0LL;
LABEL_25:
  if ( v1 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( Pool2 )
  {
    goto LABEL_28;
  }
  return v7;
}
