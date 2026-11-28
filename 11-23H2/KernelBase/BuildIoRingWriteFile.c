/*
 * XREFs of BuildIoRingWriteFile @ 0x180135560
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

__int64 __fastcall BuildIoRingWriteFile(
        ioring_impl::um_io_ring *this,
        _OWORD *a2,
        _OWORD *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  int valid; // edi
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // rcx
  struct _NT_IORING_SQE *v16; // rcx
  __int128 v17; // xmm0
  char *v18; // rbx
  struct _NT_IORING_SQE *v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v13 = 325LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  if ( ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 5u) )
  {
    valid = ioring_impl::um_io_ring::ValidateSqeFlags(v15, a8);
    if ( valid < 0 )
    {
      v13 = 329LL;
      goto LABEL_3;
    }
    *(_OWORD *)v19 = *a2;
    result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v19);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v19 = *a3;
      result = ioring_impl::um_io_ring::ValidateBufferRef((__int64)this, (__int64)v19, a4);
      if ( (int)result >= 0 )
      {
        if ( (a6 & 0xFFFFFFFE) != 0 )
        {
          return 2147942487LL;
        }
        else
        {
          v19[0] = 0LL;
          result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v19);
          if ( (int)result >= 0 )
          {
            v16 = v19[0];
            v17 = *a2;
            *(_DWORD *)v19[0] = 5;
            v18 = (char *)v16 + 16;
            *((_QWORD *)v16 + 1) = a7;
            *((_DWORD *)v16 + 1) = a8;
            *(_OWORD *)v19 = v17;
            anonymous_namespace_::SetEntryFile(v19, (_DWORD *)v16 + 6, (_DWORD *)v16 + 4);
            *(_OWORD *)v19 = *a3;
            anonymous_namespace_::SetEntryBuffer((__int64)v19, (_QWORD *)v18 + 2, v18);
            *((_QWORD *)v18 + 3) = a5;
            result = 0LL;
            *((_DWORD *)v18 + 8) = a4;
          }
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80004021LL);
    return 2147500065LL;
  }
  return result;
}
