/*
 * XREFs of BuildIoRingCancelRequest @ 0x180134F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180134164 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180134B88 (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180134EE0 (_anonymous_namespace_--SetEntryFile.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingCancelRequest(ioring_impl::um_io_ring *this, _OWORD *a2, __int64 a3, __int64 a4)
{
  int valid; // ebx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rcx
  struct _NT_IORING_SQE *v12; // rax
  __int128 v13; // xmm0
  char *v14; // rbx
  struct _NT_IORING_SQE *v15[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v9 = 210LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 4u) )
  {
    valid = -2147467231;
    v9 = 213LL;
    goto LABEL_3;
  }
  *(_OWORD *)v15 = *a2;
  valid = ioring_impl::um_io_ring::ValidateFileRef(v11, v15);
  if ( valid < 0 )
  {
    v9 = 214LL;
    goto LABEL_3;
  }
  v15[0] = 0LL;
  valid = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v15);
  if ( valid < 0 )
  {
    v9 = 218LL;
    goto LABEL_3;
  }
  v12 = v15[0];
  v13 = *a2;
  *((_DWORD *)v15[0] + 1) = 0;
  v14 = (char *)v12 + 16;
  *(_DWORD *)v12 = 4;
  *((_QWORD *)v12 + 1) = a4;
  *(_OWORD *)v15 = v13;
  anonymous_namespace_::SetEntryFile(v15, (_DWORD *)v12 + 6, (_DWORD *)v12 + 4);
  result = 0LL;
  *((_QWORD *)v14 + 2) = a3;
  return result;
}
