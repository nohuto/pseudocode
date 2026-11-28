/*
 * XREFs of _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884
 * Callers:
 *     SetIoRingCompletionEvent @ 0x1800BE530 (SetIoRingCompletionEvent.c)
 *     BuildIoRingCancelRequest @ 0x1801028F0 (BuildIoRingCancelRequest.c)
 *     BuildIoRingReadFile @ 0x1801029E0 (BuildIoRingReadFile.c)
 *     BuildIoRingRegisterBuffers @ 0x180102B80 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x180102C40 (BuildIoRingRegisterFileHandles.c)
 *     CloseIoRing @ 0x180102D00 (CloseIoRing.c)
 *     GetIoRingInfo @ 0x180102E80 (GetIoRingInfo.c)
 *     IsIoRingOpSupported @ 0x180102F10 (IsIoRingOpSupported.c)
 *     PopIoRingCompletion @ 0x180102F40 (PopIoRingCompletion.c)
 *     SubmitIoRing @ 0x1801030B0 (SubmitIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::VerifyValidIoRingHandle(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x33,
    (int)"mincore\\ioringlib\\src\\ioring.cpp",
    (const char *)0x80070006LL);
  return 2147942406LL;
}
