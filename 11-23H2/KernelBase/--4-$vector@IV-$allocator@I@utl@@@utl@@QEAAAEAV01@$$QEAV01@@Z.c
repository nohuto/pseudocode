/*
 * XREFs of ??4?$vector@IV?$allocator@I@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134100
 * Callers:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x1801341C8 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 * Callees:
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180134D50 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 */

_QWORD *__fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // rbx
  _QWORD *result; // rax

  v2 = *a2;
  v3 = a2[1];
  v5 = a2[2];
  *a2 = -1LL;
  a2[1] = -1LL;
  a2[2] = -1LL;
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit();
  *a1 = v2;
  result = a1;
  a1[1] = v3;
  a1[2] = v5;
  return result;
}
