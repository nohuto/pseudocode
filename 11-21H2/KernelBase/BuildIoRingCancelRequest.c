/*
 * XREFs of BuildIoRingCancelRequest @ 0x1801028F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180101F94 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x1801027E4 (_anonymous_namespace_--SetEntryFile.c)
 *     _anonymous_namespace_::ValidateFileRef @ 0x180102818 (_anonymous_namespace_--ValidateFileRef.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingCancelRequest(ioring_impl::um_io_ring *this, _OWORD *a2, __int64 a3, __int64 a4)
{
  int valid; // ebx
  __int64 v9; // rdx
  __int64 result; // rax
  struct _NT_IORING_SQE *v11; // rbx
  __int128 v12; // xmm0
  struct _NT_IORING_SQE *v13; // rcx
  struct _NT_IORING_SQE *v14[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v9 = 242LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  *(_OWORD *)v14 = *a2;
  valid = anonymous_namespace_::ValidateFileRef((__int64)v14);
  if ( valid < 0 )
  {
    v9 = 246LL;
    goto LABEL_3;
  }
  v14[0] = 0LL;
  valid = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v14);
  if ( valid < 0 )
  {
    v9 = 250LL;
    goto LABEL_3;
  }
  v11 = v14[0];
  v12 = *a2;
  v13 = v14[0];
  *((_DWORD *)v14[0] + 1) = 0;
  *(_DWORD *)v13 = 4;
  *(_OWORD *)v14 = v12;
  anonymous_namespace_::SetEntryFile((__int64)v13, v14);
  *((_QWORD *)v11 + 3) = a3;
  *((_DWORD *)v11 + 8) = 0;
  *((_QWORD *)v11 + 2) = 0LL;
  result = 0LL;
  *((_QWORD *)v11 + 6) = a4;
  return result;
}
