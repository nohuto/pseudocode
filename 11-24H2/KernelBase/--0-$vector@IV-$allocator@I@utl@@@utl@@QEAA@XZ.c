/*
 * XREFs of ??0?$vector@IV?$allocator@I@utl@@@utl@@QEAA@XZ @ 0x1801325FC
 * Callers:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x180132618 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 *     ??0um_io_ring@ioring_impl@@QEAA@XZ @ 0x180132B60 (--0um_io_ring@ioring_impl@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall utl::vector<unsigned int,utl::allocator<unsigned int>>::vector<unsigned int,utl::allocator<unsigned int>>(
        _QWORD *a1)
{
  *a1 = -1LL;
  a1[1] = -1LL;
  a1[2] = -1LL;
  return a1;
}
