/*
 * XREFs of _anonymous_namespace_::ValidateFileRef @ 0x180102818
 * Callers:
 *     BuildIoRingCancelRequest @ 0x1801028F0 (BuildIoRingCancelRequest.c)
 *     BuildIoRingReadFile @ 0x1801029E0 (BuildIoRingReadFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ValidateFileRef(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 != 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (int)"mincore\\ioringlib\\src\\ioring.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else if ( *(_QWORD *)(a1 + 8) == -1LL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  return 0LL;
}
