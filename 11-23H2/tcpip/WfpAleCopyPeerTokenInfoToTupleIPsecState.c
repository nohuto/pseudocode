/*
 * XREFs of WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0170A6C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C01A3BC0 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpSizeTMultiply @ 0x1C00BC930 (WfpSizeTMultiply.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpAleCopyPeerTokenInfoToTupleIPsecState(unsigned int a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rax
  void **v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r12
  char *v11; // rax
  __int128 v12; // xmm0
  __int64 v14[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v15 = 0LL;
  v14[0] = 0LL;
  v7 = WfpPoolAllocNonPaged(16LL, 0x54506C41u, (__int64 *)&v15);
  v8 = (void **)v15;
  v9 = v7;
  if ( v7
    || (*v15 = a1, v8[1] = 0LL, v10 = a1, (v9 = WfpSizeTMultiply(a1, 0x20uLL, v14)) != 0)
    || (v9 = WfpPoolAllocNonPaged(v14[0], 0x54506C41u, (__int64 *)v8 + 1)) != 0 )
  {
    if ( v8 )
    {
      if ( v8[1] )
        WfpPoolFree(v8 + 1);
      WfpPoolFree((void **)&v15);
    }
    if ( v9 )
      WfpReportError(v9, (int)"WfpAleCopyPeerTokenInfoToTupleIPsecState");
  }
  else
  {
    if ( a1 )
    {
      do
      {
        v11 = (char *)v8[1];
        v12 = *a2;
        a2 = (_OWORD *)((char *)a2 + 24);
        *(_OWORD *)&v11[v3] = v12;
        v3 += 32LL;
        *(_QWORD *)&v11[v3 - 16] = *((_QWORD *)a2 - 1);
        --v10;
      }
      while ( v10 );
    }
    *(_QWORD *)(a3 + 8) = v8;
  }
  return v9;
}
