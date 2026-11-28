/*
 * XREFs of BuildIoRingWriteFile @ 0x1801330F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x1801030EC (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z @ 0x18010DEE4 (-ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z.c)
 *     _anonymous_namespace_::SetEntryBuffer @ 0x180110150 (_anonymous_namespace_--SetEntryBuffer.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180110728 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x18011168C (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125148 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x1801260E8 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 */

__int64 __fastcall BuildIoRingWriteFile(
        ioring_impl::um_io_ring *this,
        __int128 *a2,
        _OWORD *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  __int64 v13; // rcx
  struct _NT_IORING_SQE *v14; // rcx
  __int128 v15; // xmm0
  char *v16; // rbx
  struct _NT_IORING_SQE *v17[2]; // [rsp+20h] [rbp-28h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
    {
LABEL_10:
      v17[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v17);
      if ( (int)result >= 0 )
      {
        v14 = v17[0];
        v15 = *a2;
        *(_DWORD *)v17[0] = 5;
        v16 = (char *)v14 + 16;
        *((_QWORD *)v14 + 1) = a7;
        *((_DWORD *)v14 + 1) = a8;
        *(_OWORD *)v17 = v15;
        anonymous_namespace_::SetEntryFile(v17, (_DWORD *)v14 + 6, (_DWORD *)v14 + 4);
        *(_OWORD *)v17 = *a3;
        anonymous_namespace_::SetEntryBuffer((__int64)v17, (_QWORD *)v16 + 2, v16);
        *((_QWORD *)v16 + 3) = a5;
        result = 0LL;
        *((_DWORD *)v16 + 8) = a4;
        *((_DWORD *)v16 + 1) = a6;
      }
      return result;
    }
    if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 5u) )
      return 2147500065LL;
    result = ioring_impl::um_io_ring::ValidateSqeFlags(v13, a8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v17 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v17);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)v17 = *a3;
        result = ioring_impl::um_io_ring::ValidateBufferRef((__int64)this, (__int64)v17, a4);
        if ( (int)result >= 0 )
        {
          if ( (a6 & 0xFFFFFFFE) != 0 )
            return 2147942487LL;
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}
