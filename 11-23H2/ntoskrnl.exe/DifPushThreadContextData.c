/*
 * XREFs of DifPushThreadContextData
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall DifPushThreadContextData(int a1, const void *a2, unsigned int a3)
{
  char v4; // si
  unsigned int v5; // edi
  SIZE_T v6; // rbp
  _QWORD *v8; // rbx
  _DWORD *Pool2; // rax
  size_t v10; // r13
  PVOID v11; // rbp
  _QWORD *v12; // r14
  int v13; // eax

  v4 = 0;
  v5 = 0;
  v6 = a3;
  if ( !DifPluginStates[a1] || !a2 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(_QWORD **)&KeGetCurrentThread()[1].WaitBlockFill11[64];
  if ( !v8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'tCfD');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    *Pool2 = 0;
    v4 = 1;
    *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64] = Pool2;
  }
  v10 = v6;
  v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'dPfD');
  if ( v11 )
  {
    v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'tCfD');
    if ( v12 )
    {
      memmove(v11, a2, v10);
      v12[1] = v11;
      *(_DWORD *)v12 = a1;
      v12[2] = v8[1];
      v13 = *(_DWORD *)v8 + 1;
      v8[1] = v12 + 2;
      *(_DWORD *)v8 = v13;
      return v5;
    }
    v5 = -1073741801;
    ExFreePoolWithTag(v11, 'NfiD');
  }
  else
  {
    v5 = -1073741801;
  }
  if ( v8 && v4 )
  {
    ExFreePoolWithTag(v8, 'NfiD');
    *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64] = 0LL;
  }
  return v5;
}
