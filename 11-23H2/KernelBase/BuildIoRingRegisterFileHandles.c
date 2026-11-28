/*
 * XREFs of BuildIoRingRegisterFileHandles @ 0x180135470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180134164 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingRegisterFileHandles(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int valid; // ebx
  __int64 v9; // rdx
  ioring_impl::um_io_ring *v10; // rcx
  int v11; // eax
  struct _NT_IORING_SQE *v12; // rax
  struct _NT_IORING_SQE *v14; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  if ( valid >= 0 )
  {
    if ( ioring_impl::um_io_ring::IsOpcodeSupported(a1, 2u) )
    {
      v14 = 0LL;
      v11 = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(v10, &v14);
      valid = v11;
      if ( v11 >= 0 )
      {
        v12 = v14;
        *(_DWORD *)(a1 + 88) = a2;
        *((_DWORD *)v12 + 1) = 0;
        *(_DWORD *)v12 = 2;
        *((_QWORD *)v12 + 1) = a4;
        *((_DWORD *)v12 + 7) = a2;
        *((_QWORD *)v12 + 4) = a3;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)(unsigned int)v11);
      v9 = 274LL;
    }
    else
    {
      valid = -2147467231;
      v9 = 271LL;
    }
  }
  else
  {
    v9 = 268LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"mincore\\ioringlib\\src\\ioring.cpp",
    (const char *)(unsigned int)valid);
  return (unsigned int)valid;
}
