/*
 * XREFs of BuildIoRingReadFile @ 0x1801351F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180134164 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z @ 0x180134AFC (-ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180134B88 (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x180134BF0 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 *     _anonymous_namespace_::SetEntryBuffer @ 0x180134EAC (_anonymous_namespace_--SetEntryBuffer.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180134EE0 (_anonymous_namespace_--SetEntryFile.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingReadFile(
        ioring_impl::um_io_ring *this,
        _OWORD *a2,
        _OWORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  int valid; // edi
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  struct _NT_IORING_SQE *v17; // rcx
  __int128 v18; // xmm0
  char *v19; // rbx
  struct _NT_IORING_SQE *v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v12 = 238LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 1u) )
  {
    v15 = -2147467231;
    v16 = 241LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  valid = ioring_impl::um_io_ring::ValidateSqeFlags(v14, a7);
  if ( valid < 0 )
  {
    v12 = 242LL;
    goto LABEL_3;
  }
  *(_OWORD *)v20 = *a2;
  valid = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v20);
  if ( valid < 0 )
  {
    v12 = 243LL;
    goto LABEL_3;
  }
  *(_OWORD *)v20 = *a3;
  valid = ioring_impl::um_io_ring::ValidateBufferRef((__int64)this, (__int64)v20, a4);
  if ( valid < 0 )
  {
    v12 = 244LL;
    goto LABEL_3;
  }
  v20[0] = 0LL;
  v15 = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v20);
  if ( v15 < 0 )
  {
    v16 = 248LL;
    goto LABEL_6;
  }
  v17 = v20[0];
  v18 = *a2;
  *((_DWORD *)v20[0] + 1) = a7;
  v19 = (char *)v17 + 16;
  *(_DWORD *)v17 = 1;
  *((_QWORD *)v17 + 1) = a6;
  *(_OWORD *)v20 = v18;
  anonymous_namespace_::SetEntryFile(v20, (_DWORD *)v17 + 6, (_DWORD *)v17 + 4);
  *(_OWORD *)v20 = *a3;
  anonymous_namespace_::SetEntryBuffer((__int64)v20, (_QWORD *)v19 + 2, v19);
  *((_QWORD *)v19 + 3) = a5;
  result = 0LL;
  *((_DWORD *)v19 + 8) = a4;
  return result;
}
