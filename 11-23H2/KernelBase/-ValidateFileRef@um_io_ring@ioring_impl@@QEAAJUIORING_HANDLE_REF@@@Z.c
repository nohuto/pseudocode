/*
 * XREFs of ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180134B88
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180134F80 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x180135090 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x1801351F0 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x180135560 (BuildIoRingWriteFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::ValidateFileRef(__int64 a1, _DWORD *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 56) )
  {
    if ( *a2 )
    {
      if ( *a2 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35,
          (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      if ( a2[2] >= *(_DWORD *)(a1 + 88) )
        return 2147942874LL;
    }
    else if ( *((_QWORD *)a2 + 1) == -1LL )
    {
      return 2147942406LL;
    }
  }
  return 0LL;
}
