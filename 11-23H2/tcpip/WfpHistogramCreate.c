/*
 * XREFs of WfpHistogramCreate @ 0x1C00C55D0
 * Callers:
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015C2BC (WfpAddRemovePerProcessorContexts.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 */

_DWORD *WfpHistogramCreate()
{
  int v0; // ebx
  _DWORD *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v9; // [rsp+58h] [rbp+20h] BYREF

  v0 = wfpHistogramTicksPerSample;
  v8[0] = 0LL;
  v9 = 0LL;
  if ( WfpPoolAllocNonPaged(24LL, 0x70707746u, (__int64 *)&v9) || WfpPoolAllocNonPaged(320LL, 0x70707746u, v8) )
  {
    if ( v9 )
      WfpPoolFree((void **)&v9);
    return 0LL;
  }
  else
  {
    v1 = v9;
    v2 = 5LL;
    v3 = v8[0];
    v4 = 0LL;
    *v9 = 5;
    v1[1] = 10;
    *((_QWORD *)v1 + 2) = v3;
    v1[2] = v0;
    do
    {
      v5 = v4 * ((4LL * (unsigned int)v1[1] + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      ++v4;
      v6 = *((_QWORD *)v1 + 2) + v5;
      *(_QWORD *)v6 = 0LL;
      *(_DWORD *)(v6 + 8) = 0;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_DWORD *)(v6 + 12) = 0;
      *(_OWORD *)(v6 + 24) = 0LL;
      *(_OWORD *)(v6 + 40) = 0LL;
      *(_QWORD *)(v6 + 56) = 0LL;
      --v2;
    }
    while ( v2 );
    return v1;
  }
}
