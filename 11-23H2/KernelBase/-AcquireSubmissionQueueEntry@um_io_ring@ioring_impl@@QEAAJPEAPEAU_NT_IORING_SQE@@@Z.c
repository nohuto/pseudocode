/*
 * XREFs of ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180134164
 * Callers:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x1801341C8 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 *     BuildIoRingCancelRequest @ 0x180134F80 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180135090 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterFileHandles @ 0x180135470 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(
        ioring_impl::um_io_ring *this,
        struct _NT_IORING_SQE **a2)
{
  _DWORD *v2; // rax
  unsigned int v4; // r10d
  struct _NT_IORING_SQE *v6; // rcx

  v2 = (_DWORD *)*((_QWORD *)this + 5);
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 24);
  if ( v4 + 1 - *v2 > *((_DWORD *)this + 5) )
    return 2152071170LL;
  v6 = (struct _NT_IORING_SQE *)(*((_QWORD *)this + 5) + 16LL + ((unsigned __int64)(v4 & *((_DWORD *)this + 6)) << 6));
  *((_DWORD *)this + 24) = v4 + 1;
  *a2 = v6;
  memset_0(v6, 0, 0x40uLL);
  return 0LL;
}
