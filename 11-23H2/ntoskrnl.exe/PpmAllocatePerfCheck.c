/*
 * XREFs of PpmAllocatePerfCheck
 * Callers:
 *     PpmCheckInitProcessors
 *     PpmRegisterPerfStates
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PpmAllocatePerfCheck(__int64 a1)
{
  _QWORD *Pool2; // rdi
  int v3; // ebx
  unsigned int v4; // ebp
  PVOID v5; // rax
  PVOID v6; // rax
  PVOID v7; // rax
  unsigned int v8; // ebx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x578uLL, 'pMPP');
  if ( Pool2 )
  {
    v3 = PpmHeteroWorkloadClasses;
    v4 = 112 * PpmHeteroWorkloadClasses + 56;
    v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'pMPP');
    Pool2[19] = v5;
    if ( v5 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'pMPP');
      Pool2[11] = v6;
      if ( v6 )
      {
        v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'pMPP');
        Pool2[27] = v7;
        if ( v7 )
        {
          *(_DWORD *)(Pool2[19] + 48LL) = v3;
          *(_DWORD *)(Pool2[11] + 48LL) = v3;
          *(_DWORD *)(Pool2[27] + 48LL) = v3;
          *(_QWORD *)(a1 + 16) = Pool2;
          return 0;
        }
      }
    }
  }
  v8 = -1073741670;
  if ( Pool2 )
  {
    v10 = (void *)Pool2[19];
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'pMPP');
    }
    v11 = (void *)Pool2[11];
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'pMPP');
    }
    v12 = (void *)Pool2[27];
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 'pMPP');
    }
    ExFreePoolWithTag(Pool2, 'pMPP');
  }
  return v8;
}
