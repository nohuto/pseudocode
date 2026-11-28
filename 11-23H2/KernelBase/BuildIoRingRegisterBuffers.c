/*
 * XREFs of BuildIoRingRegisterBuffers @ 0x180135390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x1801341C8 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingRegisterBuffers(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  int valid; // ebx
  __int64 v9; // rdx
  ioring_impl::um_io_ring *v11; // rcx
  struct _NT_IORING_SQE *v12; // rax
  struct _NT_IORING_SQE *v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a2;
  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  if ( valid < 0 )
  {
    v9 = 292LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  if ( !ioring_impl::um_io_ring::IsOpcodeSupported(a1, 3u) )
  {
    valid = -2147467231;
    v9 = 295LL;
    goto LABEL_3;
  }
  v13 = 0LL;
  *(_QWORD *)&v14 = a3;
  *((_QWORD *)&v14 + 1) = v5;
  valid = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(v11, &v14, &v13);
  if ( valid < 0 )
  {
    v9 = 298LL;
    goto LABEL_3;
  }
  v12 = v13;
  *((_DWORD *)v13 + 1) = 0;
  *(_DWORD *)v12 = 3;
  *((_QWORD *)v12 + 1) = a4;
  *((_QWORD *)v12 + 4) = a3;
  *((_DWORD *)v12 + 7) = v5;
  return 0LL;
}
