/*
 * XREFs of BuildIoRingFlushFile @ 0x180135090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180134164 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180134780 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180134B88 (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x180134BF0 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180134EE0 (_anonymous_namespace_--SetEntryFile.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180134F10 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall BuildIoRingFlushFile(ioring_impl::um_io_ring *this, _OWORD *a2, int a3, __int64 a4, int a5)
{
  int valid; // edi
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // ebx
  int v15; // edi
  struct _NT_IORING_SQE *v16; // rax
  __int128 v17; // xmm0
  _DWORD *v18; // rbx
  struct _NT_IORING_SQE *v19[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  valid = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( valid < 0 )
  {
    v10 = 359LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)(unsigned int)valid);
    return (unsigned int)valid;
  }
  if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 5u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80004021LL);
    return 2147500065LL;
  }
  valid = ioring_impl::um_io_ring::ValidateSqeFlags(v12, a5);
  if ( valid < 0 )
  {
    v10 = 363LL;
    goto LABEL_3;
  }
  *(_OWORD *)v19 = *a2;
  result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v19);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v13 = a3 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 )
            return 2147942487LL;
          v15 = 2;
        }
        else
        {
          v15 = 4;
        }
      }
      else
      {
        v15 = 1;
      }
    }
    else
    {
      v15 = 0;
    }
    v19[0] = 0LL;
    result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v19);
    if ( (int)result >= 0 )
    {
      v16 = v19[0];
      v17 = *a2;
      v18 = (_DWORD *)((char *)v19[0] + 16);
      *(_DWORD *)v19[0] = 6;
      *((_QWORD *)v16 + 1) = a4;
      *((_DWORD *)v16 + 1) = a5;
      *(_OWORD *)v19 = v17;
      anonymous_namespace_::SetEntryFile(v19, v18 + 2, v18);
      result = 0LL;
      v18[1] = v15;
    }
  }
  return result;
}
