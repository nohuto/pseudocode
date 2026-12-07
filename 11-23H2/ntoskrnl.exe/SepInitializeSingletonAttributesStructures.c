/*
 * XREFs of SepInitializeSingletonAttributesStructures
 * Callers:
 *     SepInitializationPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     RtlpCreateHashTable
 */

__int64 SepInitializeSingletonAttributesStructures()
{
  PEX_SPIN_LOCK v0; // rax
  unsigned int v1; // ebx
  PULONG_PTR v2; // rax
  _QWORD *Pool2; // rdi
  PVOID v4; // rax
  void *v5; // rsi
  _QWORD *v6; // rax
  PEX_SPIN_LOCK v7; // rcx
  PULONG_PTR v8; // rcx
  void *v10; // rcx

  v0 = SepSingletonGlobal;
  v1 = 0;
  SepSingletonGlobal[1] = 0;
  *((_QWORD *)v0 + 1) = 0LL;
  v0[4] = 0;
  *v0 = 0;
  v2 = SeLuidToIndexMapping;
  *SeLuidToIndexMapping = 0LL;
  v2[1] = 0LL;
  if ( (SepTokenSingletonAttributesConfig & 3) == 3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'tDeS');
    if ( Pool2 )
    {
      v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x600uLL, 'tDeS');
      v5 = v4;
      if ( v4 )
      {
        memset(v4, 0, 0x600uLL);
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'tDeS');
        v7 = SepSingletonGlobal;
        *((_QWORD *)SepSingletonGlobal + 1) = v6;
        if ( v6 )
        {
          *v6 = v5;
          ++v7[1];
          if ( RtlpCreateHashTable((PVOID *)SeLuidToIndexMapping + 1, 0x80u, 0, 0) )
          {
            v8 = SeLuidToIndexMapping;
            *((_DWORD *)SeLuidToIndexMapping + 4) = 64;
            v8[3] = (unsigned __int64)Pool2;
            *Pool2 = 0LL;
            return v1;
          }
        }
        v1 = -1073741801;
        ExFreePoolWithTag(v5, 'tDeS');
      }
      else
      {
        v1 = -1073741801;
      }
      ExFreePoolWithTag(Pool2, 'tDeS');
    }
    else
    {
      v1 = -1073741801;
    }
    v10 = (void *)*((_QWORD *)SepSingletonGlobal + 1);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'tDeS');
    }
  }
  return v1;
}
