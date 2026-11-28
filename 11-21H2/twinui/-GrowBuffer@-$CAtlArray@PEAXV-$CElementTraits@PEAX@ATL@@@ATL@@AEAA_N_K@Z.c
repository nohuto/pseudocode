/*
 * XREFs of ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1803C0644
 * Callers:
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1803C2478 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 * Callees:
 *     free_0 @ 0x1800A91E3 (free_0.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1803BFF50 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

char __fastcall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(__int64 a1, size_t a2)
{
  size_t v4; // rdx
  void *v5; // rax
  size_t v6; // rcx
  void *v7; // rax
  void *v8; // rsi
  errno_t v10; // eax

  v4 = *(_QWORD *)(a1 + 16);
  if ( a2 <= v4 )
    return 1;
  if ( !*(_QWORD *)a1 )
  {
    if ( *(int *)(a1 + 24) > a2 )
      a2 = *(int *)(a1 + 24);
    v5 = calloc(a2, 8uLL);
    *(_QWORD *)a1 = v5;
    if ( v5 )
      goto LABEL_15;
    return 0;
  }
  v6 = *(int *)(a1 + 24);
  if ( !v6 )
  {
    v6 = v4 >> 1;
    if ( a2 - v4 > v4 >> 1 )
      v6 = a2 - v4;
  }
  if ( a2 < v4 + v6 )
    a2 = v4 + v6;
  v7 = calloc(a2, 8uLL);
  v8 = v7;
  if ( !v7 )
    return 0;
  v10 = memmove_s(v7, 8LL * *(_QWORD *)(a1 + 8), *(const void *const *)a1, 8LL * *(_QWORD *)(a1 + 8));
  ATL::AtlCrtErrorCheck(v10);
  free_0(*(void **)a1);
  *(_QWORD *)a1 = v8;
LABEL_15:
  *(_QWORD *)(a1 + 16) = a2;
  return 1;
}
