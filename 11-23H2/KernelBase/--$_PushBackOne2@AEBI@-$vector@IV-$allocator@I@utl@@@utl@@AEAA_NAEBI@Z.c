/*
 * XREFs of ??$_PushBackOne2@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z @ 0x180134054
 * Callers:
 *     ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x180134270 (-AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$.c)
 * Callees:
 *     ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x180134C74 (-_SetCapacity@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_N_K@Z.c)
 */

char __fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::_PushBackOne2<unsigned int const &>(
        _QWORD *a1,
        char *a2)
{
  char *v3; // rsi
  __int64 v4; // rcx
  char *v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char v8; // di

  v3 = a2;
  v4 = a1[2];
  if ( a1[1] != v4 )
    return 0;
  v5 = &a2[-*a1];
  v6 = (v4 - *a1) >> 2;
  v7 = 7 * (v6 >> 2) + 8;
  if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
    v7 = 0x1FFFFFFFFFFFFFFFLL;
  v8 = 0;
  if ( v6 < v7 && (unsigned __int8)utl::vector<unsigned int,utl::allocator<unsigned int>>::_SetCapacity(a1) )
  {
    if ( (unsigned __int64)v5 < a1[1] - *a1 )
      v3 = &v5[*a1];
    v8 = 1;
    *(_DWORD *)a1[1] = *(_DWORD *)v3;
    a1[1] += 4LL;
  }
  return v8;
}
