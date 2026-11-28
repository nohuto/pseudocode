/*
 * XREFs of BuildIoRingRegisterFileHandles @ 0x180102C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180101F94 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingRegisterFileHandles(ioring_impl::um_io_ring *this, int a2, __int64 a3, __int64 a4)
{
  int valid; // ebx
  __int64 v9; // rdx
  __int64 result; // rax
  struct _NT_IORING_SQE *v11; // rcx
  struct _NT_IORING_SQE *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v9 = 299LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  v12 = 0LL;
  valid = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, &v12);
  if ( valid < 0 )
  {
    v9 = 305LL;
    goto LABEL_3;
  }
  v11 = v12;
  *((_DWORD *)v12 + 1) = 0;
  *(_DWORD *)v11 = 2;
  *((_QWORD *)v11 + 1) = 0LL;
  *((_QWORD *)v11 + 3) = a3;
  *((_DWORD *)v11 + 8) = 8 * a2;
  *((_QWORD *)v11 + 2) = 0LL;
  result = 0LL;
  *((_QWORD *)v11 + 6) = a4;
  return result;
}
