/*
 * XREFs of HalpQueryDeviceRelations
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     ExAllocatePool2
 *     ObfReferenceObject
 */

__int64 __fastcall HalpQueryDeviceRelations(_QWORD *Object, int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  __int64 v12; // rdi
  void *v13; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v15; // rbx

  v3 = Object[8];
  if ( *(_DWORD *)v3 == 193 )
  {
    v6 = *(_QWORD *)(v3 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = 0;
  if ( a2 )
  {
    if ( a2 != 4 )
    {
      return 3221225659LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'plaH');
    v15 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      Pool2[1] = Object;
      ObfReferenceObject(Object);
      *a3 = v15;
      return 0LL;
    }
  }
  else
  {
    if ( !v6 )
    {
      return 3221225659LL;
    }
    v9 = v6;
    do
    {
      v9 = *(_QWORD *)(v9 + 8);
      ++v7;
    }
    while ( v9 );
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v7, 'plaH');
    v11 = v10;
    if ( v10 )
    {
      *v10 = v7;
      v12 = 0LL;
      do
      {
        v13 = *(void **)(v6 + 16);
        *(_QWORD *)&v11[2 * v12 + 2] = v13;
        ObfReferenceObject(v13);
        v6 = *(_QWORD *)(v6 + 8);
        v12 = (unsigned int)(v12 + 1);
      }
      while ( v6 );
      *a3 = v11;
      return 0LL;
    }
  }
  return 3221225626LL;
}
