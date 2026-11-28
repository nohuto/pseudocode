/*
 * XREFs of BuildIoRingWriteFileGather @ 0x180133250
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x1801030EC (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180110728 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x18011168C (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125148 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x1801260E8 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 *     ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z @ 0x1801329AC (-ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z.c)
 */

__int64 __fastcall BuildIoRingWriteFileGather(
        ioring_impl::um_io_ring *this,
        __int128 *a2,
        unsigned int a3,
        union _FILE_SEGMENT_ELEMENT *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9)
{
  __int64 result; // rax
  __int64 v14; // rcx
  ioring_impl::um_io_ring *v15; // rcx
  struct _NT_IORING_SQE *v16; // rcx
  __int128 v17; // xmm0
  char *v18; // rbx
  struct _NT_IORING_SQE *v19[2]; // [rsp+20h] [rbp-28h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
    {
LABEL_10:
      v19[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v19);
      if ( (int)result >= 0 )
      {
        v16 = v19[0];
        v17 = *a2;
        *(_DWORD *)v19[0] = 8;
        v18 = (char *)v16 + 16;
        *((_QWORD *)v16 + 1) = a8;
        *((_DWORD *)v16 + 1) = a9;
        *(_OWORD *)v19 = v17;
        anonymous_namespace_::SetEntryFile(v19, (_DWORD *)v16 + 6, (_DWORD *)v16 + 4);
        *((_QWORD *)v18 + 4) = a6;
        result = 0LL;
        *((_DWORD *)v18 + 4) = a3;
        *((_QWORD *)v18 + 3) = a4;
        *((_DWORD *)v18 + 10) = a5;
        *((_DWORD *)v18 + 1) = a7;
      }
      return result;
    }
    if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 8u) )
      return 2147500065LL;
    result = ioring_impl::um_io_ring::ValidateSqeFlags(v14, a9);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v19 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v19);
      if ( (int)result >= 0 )
      {
        result = ioring_impl::um_io_ring::ValidateSegmentArray(v15, a3, a4, a5);
        if ( (int)result >= 0 )
        {
          if ( (a7 & 0xFFFFFFFE) != 0 )
            return 2147942487LL;
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}
