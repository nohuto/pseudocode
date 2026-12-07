/*
 * XREFs of HashpHashMemory
 * Callers:
 *     MinCryptHashMemory
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     HashpHashBytes
 *     HashpInitHash
 *     memset
 *     SymCryptMd5Result
 *     SymCryptSha1Result
 *     SymCryptSha256Result
 *     SymCryptSha384Result
 *     SymCryptSha512Result
 */

__int64 __fastcall HashpHashMemory(__int32 a1, unsigned int a2, __int64 a3, _OWORD *a4, int *a5)
{
  char v5; // r12
  __int64 v7; // rsi
  __m128i *Pool2; // rax
  __m128i *v11; // rbx
  int inited; // r14d
  size_t v13; // rsi
  __int32 v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  __int64 v18; // rdi

  v5 = byte_140D1C6C8;
  v7 = a2;
  if ( byte_140D1C6C8 )
  {
    Pool2 = (__m128i *)ExAllocateFromNPagedLookasideList(&stru_140D1BD80);
  }
  else
  {
    Pool2 = (__m128i *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xF0uLL, 'rcIC');
  }
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2->m128i_i32[0] = a1;
    inited = HashpInitHash(Pool2, a5);
    if ( inited >= 0 )
    {
      if ( (_DWORD)v7 )
      {
        v18 = v7;
        do
        {
          if ( *(_DWORD *)a3 )
          {
            HashpHashBytes(v11, *(__m128i **)(a3 + 8), *(_DWORD *)a3);
          }
          a3 += 16LL;
          --v18;
        }
        while ( v18 );
      }
      switch ( v11->m128i_i32[0] )
      {
        case 0x8003:
          SymCryptMd5Result((__int64)v11[1].m128i_i64, a4);
          break;
        case 0x8004:
          SymCryptSha1Result((unsigned int *)&v11[1], a4);
          break;
        case 0x800C:
          SymCryptSha256Result(v11 + 1, a4);
          break;
        case 0x800D:
          SymCryptSha384Result((unsigned int *)&v11[1], a4);
          break;
        case 0x800E:
          SymCryptSha512Result((unsigned int *)&v11[1], a4);
          break;
      }
      goto LABEL_33;
    }
  }
  else
  {
    inited = -1073741801;
  }
  v13 = 0LL;
  v14 = a1 - 32771;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 8;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v13 = 64LL;
          }
        }
        else
        {
          v13 = 48LL;
        }
      }
      else
      {
        v13 = 32LL;
      }
    }
    else
    {
      v13 = 20LL;
    }
  }
  else
  {
    v13 = 16LL;
  }
  memset(a4, 0, v13);
  if ( v11 )
  {
LABEL_33:
    if ( v5 )
    {
      ExFreeToNPagedLookasideList(&stru_140D1BD80, v11);
    }
    else
    {
      ExFreePoolWithTag(v11, 'rcIC');
    }
  }
  return (unsigned int)inited;
}
