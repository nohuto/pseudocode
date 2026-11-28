/*
 * XREFs of ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x1801341C8
 * Callers:
 *     BuildIoRingRegisterBuffers @ 0x180135390 (BuildIoRingRegisterBuffers.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@IV?$allocator@I@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134100 (--4-$vector@IV-$allocator@I@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180134164 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ?AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@AEAV?$vector@IV?$allocator@I@utl@@@4@@Z @ 0x180134270 (-AllocateRegisteredBufferLengths@um_io_ring@ioring_impl@@AEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$.c)
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180134D50 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(
        ioring_impl::um_io_ring *this,
        __int128 *a2,
        struct _NT_IORING_SQE **a3)
{
  __m128i si128; // xmm0
  int v6; // ebx
  int v7; // eax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __m128i v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *a3 = 0LL;
  v11 = -1LL;
  v10 = si128;
  v9 = *a2;
  v6 = ioring_impl::um_io_ring::AllocateRegisteredBufferLengths(this, &v9, &v10);
  if ( v6 >= 0 )
  {
    v7 = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, a3);
    v6 = v7;
    if ( v7 >= 0 )
    {
      utl::vector<unsigned int,utl::allocator<unsigned int>>::operator=((_QWORD *)this + 8, v10.m128i_i64);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit(&v10);
  return (unsigned int)v6;
}
