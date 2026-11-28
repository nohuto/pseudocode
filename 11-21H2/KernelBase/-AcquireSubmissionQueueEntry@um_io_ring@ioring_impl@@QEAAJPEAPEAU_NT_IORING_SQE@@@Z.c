/*
 * XREFs of ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180101F94
 * Callers:
 *     BuildIoRingCancelRequest @ 0x1801028F0 (BuildIoRingCancelRequest.c)
 *     BuildIoRingReadFile @ 0x1801029E0 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterBuffers @ 0x180102B80 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x180102C40 (BuildIoRingRegisterFileHandles.c)
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(
        ioring_impl::um_io_ring *this,
        struct _NT_IORING_SQE **a2)
{
  _DWORD *v2; // rax
  unsigned int v4; // r10d
  __int64 v6; // rcx
  __int64 v7; // rax
  struct _NT_IORING_SQE *v8; // rcx

  v2 = (_DWORD *)*((_QWORD *)this + 6);
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 1);
  if ( v4 + 1 - *v2 > *((_DWORD *)this + 7) )
    return 2152071170LL;
  v6 = 88LL * (v4 & *((_DWORD *)this + 8));
  v7 = *((_QWORD *)this + 6) + 16LL;
  *((_DWORD *)this + 1) = v4 + 1;
  v8 = (struct _NT_IORING_SQE *)(v7 + v6);
  *a2 = v8;
  memset_0(v8, 0, 0x58uLL);
  return 0LL;
}
