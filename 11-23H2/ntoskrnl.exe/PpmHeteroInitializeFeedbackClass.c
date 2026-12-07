/*
 * XREFs of PpmHeteroInitializeFeedbackClass
 * Callers:
 *     PpmHeteroHgsProcessorInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PpmHeteroInitializeFeedbackClass(_QWORD *a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rcx
  SIZE_T v4; // rbx
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  void *v7; // rcx
  unsigned int v8; // ebx
  void *v9; // rcx
  void *v10; // rcx

  if ( a1[4266] )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * *((_DWORD *)PpmHeteroCapability + 1) + 4), 'pMPP');
  a1[4266] = Pool2;
  if ( Pool2 )
  {
    v3 = PpmHeteroCapability;
    *Pool2 = *((_DWORD *)PpmHeteroCapability + 1);
    v4 = (unsigned int)(8 * v3[1] + 8);
    v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'pMPP');
    a1[4267] = v5;
    if ( v5 )
    {
      *v5 = *((_DWORD *)PpmHeteroCapability + 1);
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v4, 'pMPP');
      a1[4268] = v6;
      if ( v6 )
      {
        *v6 = *((_DWORD *)PpmHeteroCapability + 1);
        return 0;
      }
    }
  }
  v7 = (void *)a1[4266];
  v8 = -1073741670;
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'pMPP');
    a1[4266] = 0LL;
  }
  v9 = (void *)a1[4267];
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'pMPP');
    a1[4267] = 0LL;
  }
  v10 = (void *)a1[4268];
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'pMPP');
    a1[4268] = 0LL;
  }
  return v8;
}
