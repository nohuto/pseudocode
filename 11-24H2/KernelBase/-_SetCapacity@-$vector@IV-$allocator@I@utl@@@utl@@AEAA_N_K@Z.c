/*
 * XREFs of ?_SetCapacity@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_N_K@Z @ 0x1801329F8
 * Callers:
 *     ??$_PushBackOne2@AEBI@?$vector@IV?$allocator@I@utl@@@utl@@AEAA_NAEBI@Z @ 0x180132550 (--$_PushBackOne2@AEBI@-$vector@IV-$allocator@I@utl@@@utl@@AEAA_NAEBI@Z.c)
 *     ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x1801326F0 (-AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180132AD4 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

char __fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::_SetCapacity(__int64 a1, unsigned __int64 a2)
{
  SIZE_T v2; // rsi
  char v3; // bl
  char *v5; // rdi
  char *v6; // rsi
  char *v7; // rbx
  __m128i si128; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  void *v11; // [rsp+68h] [rbp+28h] BYREF

  v2 = 4 * a2;
  v3 = 0;
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    v5 = 0LL;
    si128.m128i_i64[0] = 0LL;
  }
  else
  {
    v11 = 0LL;
    Common::GlobalHeap::Alloc(v2, &v11);
    v5 = (char *)v11;
    si128.m128i_i64[0] = (__int64)v11;
  }
  if ( !v5 )
    goto LABEL_7;
  v6 = &v5[v2];
  si128.m128i_i64[1] = (__int64)v5;
  v10 = (__int64)v6;
  if ( v5 != (char *)-1LL )
  {
    memcpy_0(v5, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
    v7 = &v5[4 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2)];
    utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(a1);
    *(_QWORD *)(a1 + 8) = v7;
    v3 = 1;
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 16) = v6;
LABEL_7:
    v10 = -1LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  }
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(&si128);
  return v3;
}
