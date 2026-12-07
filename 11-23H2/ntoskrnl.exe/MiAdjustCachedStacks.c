/*
 * XREFs of MiAdjustCachedStacks
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     KeGetPrcb
 *     MiAdjustCachedStackList
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 */

void __fastcall MiAdjustCachedStacks(_SLIST_HEADER *a1)
{
  unsigned int i; // edi
  __int64 Prcb; // rax
  __int64 v4; // rbx
  unsigned int j; // edi
  int v6; // ebp
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h]

  if ( a1 == (_SLIST_HEADER *)MiSystemPartition )
  {
    for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
    {
      Prcb = KeGetPrcb(i);
      v4 = Prcb;
      if ( *(_QWORD *)(Prcb + 33352) )
      {
        v10 = _InterlockedExchange64((volatile __int64 *)(Prcb + 33352), 0LL);
        if ( v10 )
        {
          MiDeleteCachedKernelStack(v10);
        }
      }
      if ( *(_QWORD *)(v4 + 37944) )
      {
        v14 = 0LL;
        v13 = 0LL;
        *(_QWORD *)&v14 = _InterlockedExchange64((volatile __int64 *)(v4 + 37944), 0LL);
        if ( (_QWORD)v14 )
        {
          MiDeleteCachedKernelShadowStack(a1, (__int64)&v13, 0);
        }
      }
    }
  }
  for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
  {
    v6 = 0;
    v7 = 25408LL * j;
    v8 = v7 + a1[1].Alignment + 23200;
    v9 = v8 + 96;
    while ( v8 < v9 )
    {
      MiAdjustCachedStackList(a1, v8, v6, 0);
      v8 += 32LL;
      ++v6;
    }
    v11 = v7 + a1[1].Alignment + 23296;
    v12 = v11 + 96;
    while ( v11 < v12 )
    {
      MiAdjustCachedStackList(a1, v11, 0, 1);
      v11 += 32LL;
    }
  }
}
