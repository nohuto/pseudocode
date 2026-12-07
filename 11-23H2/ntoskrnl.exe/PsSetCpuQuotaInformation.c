/*
 * XREFs of PsSetCpuQuotaInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeSetSchedulingGroupWeights
 *     MmGetSessionSchedulingGroup
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsSetCpuQuotaInformation(unsigned __int64 a1, unsigned int a2, KPROCESSOR_MODE a3)
{
  __int64 v4; // rbx
  __int64 v7; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v9; // r14
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 i; // r8
  int v13; // eax
  NTSTATUS v14; // edi
  __int64 j; // rsi
  void *v16; // rcx
  PVOID v17; // rcx
  __int64 SessionSchedulingGroup; // rax
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  if ( !PsCpuFairShareEnabled )
  {
    return 3221225473LL;
  }
  if ( a2 < 0x10 || (a2 & 0xF) != 0 )
  {
    return 3221225476LL;
  }
  if ( a3 )
  {
    if ( !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, a3) )
    {
      return 3221225569LL;
    }
    if ( a3 )
    {
      if ( (a1 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a1 + v4 > 0x7FFFFFFF0000LL || a1 + v4 < a1 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  v7 = (unsigned int)v4 >> 4;
  if ( (unsigned __int64)(24 * v7) > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)(24 * v7), 'cSsP');
  v9 = Pool2;
  Object = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v10 = (__int64)&Pool2[v7];
  v11 = v10 + 8 * v7;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
  {
    v9[i] = *(_QWORD *)(a1 + 16LL * (unsigned int)i);
    *(_DWORD *)(v11 + 8 * i + 4) = 0;
    v13 = *(_DWORD *)(a1 + 16LL * (unsigned int)i + 8);
    *(_DWORD *)(v11 + 8 * i) = v13;
    if ( (unsigned __int16)(v13 - 1) > 8u )
    {
      v14 = STATUS_INVALID_WEIGHT;
      goto LABEL_32;
    }
  }
  v14 = 0;
  for ( j = 0LL; (unsigned int)j < (unsigned int)v7; j = (unsigned int)(j + 1) )
  {
    v16 = (void *)v9[j];
    Object = 0LL;
    v14 = ObReferenceObjectByHandle(v16, 2u, MmSessionObjectType, a3, &Object, 0LL);
    v17 = Object;
    v9[j] = Object;
    if ( v14 < 0 )
    {
      goto LABEL_30;
    }
    SessionSchedulingGroup = MmGetSessionSchedulingGroup((__int64)v17);
    *(_QWORD *)(v10 + 8 * j) = SessionSchedulingGroup;
    if ( !SessionSchedulingGroup )
    {
      v14 = STATUS_INVALID_SESSION;
      goto LABEL_30;
    }
  }
  KeSetSchedulingGroupWeights(v7, v10, v10 + 8 * v7);
LABEL_30:
  while ( (_DWORD)j )
  {
    j = (unsigned int)(j - 1);
    ObfDereferenceObjectWithTag((PVOID)v9[j], 'tlfD');
  }
LABEL_32:
  ExFreePoolWithTag(v9, 'cSsP');
  return (unsigned int)v14;
}
