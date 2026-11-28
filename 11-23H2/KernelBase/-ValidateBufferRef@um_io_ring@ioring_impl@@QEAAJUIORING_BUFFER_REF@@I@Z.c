/*
 * XREFs of ?ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z @ 0x180134AFC
 * Callers:
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::ValidateBufferRef(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 56) )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      v4 = *(_QWORD *)(a2 + 8);
      v5 = *(_QWORD *)(a1 + 64);
      if ( (unsigned int)v4 >= (unsigned __int64)((*(_QWORD *)(a1 + 72) - v5) >> 2)
        || (unsigned int)(a3 + HIDWORD(v4)) > *(_DWORD *)(v5 + 4LL * (unsigned int)v4) )
      {
        return 2147942874LL;
      }
    }
    else if ( !*(_QWORD *)(a2 + 8) )
    {
      return 2147500035LL;
    }
  }
  return 0LL;
}
