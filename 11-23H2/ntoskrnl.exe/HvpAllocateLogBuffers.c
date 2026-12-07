/*
 * XREFs of HvpAllocateLogBuffers
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall HvpAllocateLogBuffers(PVOID **a1, _DWORD *a2, unsigned int a3)
{
  PVOID Pool2; // r14
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rdi
  PVOID *v16; // rsi
  PVOID *v17; // r15
  SIZE_T v18; // rdx
  __int64 i; // rbp
  unsigned int v20; // ecx
  PVOID v21; // rax
  PVOID *v22; // rsi
  __int64 v23; // r13
  unsigned int v24; // [rsp+20h] [rbp-48h]
  unsigned int NumberOfBytes; // [rsp+88h] [rbp+20h]

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, a3, 'oIMC');
  if ( Pool2 )
  {
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'oIMC');
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      *a2 = 1;
      v8 = 0;
      v7[1] = Pool2;
      *((_DWORD *)v7 + 4) = a3;
      *a1 = (PVOID *)v7;
      return v8;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  v10 = 0LL;
  do
  {
    v11 = *((_DWORD *)LogEntryChunkSizes + v10) << 12;
    v12 = a3 / v11;
    NumberOfBytes = v11;
    v13 = a3 % v11 == 0;
    v14 = a3 / v11 + 1;
    if ( v13 )
    {
      v14 = v12;
    }
    v15 = (unsigned int)v14;
    v16 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 24 * v14, 'oIMC');
    v17 = v16;
    if ( !v16 )
    {
      break;
    }
    v18 = a3;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= (unsigned int)v15 )
      {
        *a1 = v16;
        v8 = 0;
        *a2 = v15;
        return v8;
      }
      v20 = 0;
      LODWORD(v16[3 * i]) = 0;
      if ( (unsigned int)v18 >= NumberOfBytes )
      {
        v20 = v18 - NumberOfBytes;
        v18 = NumberOfBytes;
      }
      v24 = v20;
      LODWORD(v16[3 * i + 2]) = v18;
      v21 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v18, 'oIMC');
      v16[3 * i + 1] = v21;
      if ( !v21 )
      {
        break;
      }
      v18 = v24;
    }
    if ( (_DWORD)v15 )
    {
      v22 = v16 + 1;
      v23 = v15;
      do
      {
        if ( *v22 )
        {
          ExFreePoolWithTag(*v22, 0);
          *v22 = 0LL;
        }
        v22 += 3;
        --v23;
      }
      while ( v23 );
    }
    ExFreePoolWithTag(v17, 0);
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (_DWORD)v10 != 9 );
  return (unsigned int)-1073741801;
}
