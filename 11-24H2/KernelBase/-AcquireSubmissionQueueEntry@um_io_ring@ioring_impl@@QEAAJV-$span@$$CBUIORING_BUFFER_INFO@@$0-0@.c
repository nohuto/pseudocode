/*
 * XREFs of ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x180132618
 * Callers:
 *     BuildIoRingRegisterBuffers @ 0x180132F70 (BuildIoRingRegisterBuffers.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x1801030EC (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ??0?$vector@IV?$allocator@I@utl@@@utl@@QEAA@XZ @ 0x1801325FC (--0-$vector@IV-$allocator@I@utl@@@utl@@QEAA@XZ.c)
 *     ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x1801326F0 (-AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$.c)
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180132AD4 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(
        ioring_impl::um_io_ring *this,
        __int64 a2,
        struct _NT_IORING_SQE **a3)
{
  _OWORD *v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  int v13[4]; // [rsp+20h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  utl::vector<unsigned int,utl::allocator<unsigned int>>::vector<unsigned int,utl::allocator<unsigned int>>(&si128);
  *(_OWORD *)v13 = *v5;
  v7 = ioring_impl::um_io_ring::AllocateRegisteredBufferLengths(v6, v13, &si128);
  if ( v7 >= 0 )
  {
    v8 = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, a3);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = si128.m128i_i64[1];
      v9 = si128.m128i_i64[0];
      v11 = v15;
      v15 = -1LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit((char *)this + 64);
      *((_QWORD *)this + 8) = v9;
      v7 = 0;
      *((_QWORD *)this + 9) = v10;
      *((_QWORD *)this + 10) = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(&si128);
  return (unsigned int)v7;
}
