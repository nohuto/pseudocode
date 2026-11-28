/*
 * XREFs of BuildIoRingRegisterBuffers @ 0x180132F70
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125148 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x180132618 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 */

__int64 __fastcall BuildIoRingRegisterBuffers(ioring_impl::um_io_ring *this, unsigned int a2, __int64 a3, __int64 a4)
{
  __int128 v5; // rdi
  __int64 result; // rax
  struct _NT_IORING_SQE *v8; // rax
  struct _NT_IORING_SQE *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)&v5 + 1) = a2;
  *(_QWORD *)&v5 = a3;
  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 || ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 3u) )
    {
      v9 = 0LL;
      v10 = v5;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, (__int64)&v10, &v9);
      if ( (int)result >= 0 )
      {
        v8 = v9;
        *((_DWORD *)v9 + 1) = 0;
        *(_DWORD *)v8 = 3;
        *((_QWORD *)v8 + 1) = a4;
        *((_QWORD *)v8 + 4) = v5;
        *((_DWORD *)v8 + 7) = DWORD2(v5);
        return 0LL;
      }
    }
    else
    {
      return 2147500065LL;
    }
  }
  return result;
}
