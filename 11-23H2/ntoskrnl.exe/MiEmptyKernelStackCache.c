/*
 * XREFs of MiEmptyKernelStackCache
 * Callers:
 *     MiDeletePartitionResources
 *     MiFindContiguousPagesEx
 *     MiScrubNode
 *     MmRelocatePfnList
 * Callees:
 *     KeGetPrcb
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     MiPruneCachedStackList
 */

void __fastcall MiEmptyKernelStackCache(_SLIST_HEADER *a1, int a2)
{
  unsigned int i; // edi
  __int64 Prcb; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int j; // edi
  __int64 v9; // r14
  unsigned __int64 Alignment; // rax
  _SLIST_HEADER *v11; // rbx
  _SLIST_HEADER *v12; // rbp
  _SLIST_HEADER *v13; // rbx
  _SLIST_HEADER *v14; // rbp
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h]

  if ( a2 || (byte_140C65B4F & 1) == 0 )
  {
    if ( a1 == (_SLIST_HEADER *)&MiSystemPartition )
    {
      for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
      {
        Prcb = KeGetPrcb(i);
        v6 = Prcb;
        if ( *(_QWORD *)(Prcb + 33352) )
        {
          v7 = _InterlockedExchange64((volatile __int64 *)(Prcb + 33352), 0LL);
          if ( v7 )
          {
            MiDeleteCachedKernelStack(v7);
          }
        }
        if ( *(_QWORD *)(v6 + 37944) )
        {
          v16 = 0LL;
          v15 = 0LL;
          *(_QWORD *)&v16 = _InterlockedExchange64((volatile __int64 *)(v6 + 37944), 0LL);
          if ( (_QWORD)v16 )
          {
            MiDeleteCachedKernelShadowStack(a1, (__int64)&v15, 0);
          }
        }
      }
    }
    for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
    {
      v9 = 25408LL * j;
      Alignment = a1[1].Alignment;
      v11 = (_SLIST_HEADER *)(v9 + Alignment + 23200);
      v12 = v11 + 6;
      if ( v11 < &v11[6] )
      {
        do
        {
          MiPruneCachedStackList(a1, v11, 0, 0);
          v11 += 2;
        }
        while ( v11 < v12 );
        Alignment = a1[1].Alignment;
      }
      if ( a2 )
      {
        v13 = (_SLIST_HEADER *)(v9 + Alignment + 23296);
        v14 = v13 + 6;
        while ( v13 < v14 )
        {
          MiPruneCachedStackList(a1, v13, 0, 1);
          v13 += 2;
        }
      }
    }
  }
}
